// DR: the Quest Log (user 2026-12-06; mock v2, assets/quest_log/mock_v2.png; text: docs/quest_log_text_draft.md).
//
// Osrid's own record, "a reflection of his own mind": its own entry on the start menu, always there, never handed
// to him. The PokéLog's vellum and leather: a red blackletter header with Main / Side / Done tabs (L and R), the
// quests as rows (the quest-giver's head, an item, or the Empire's banner for the Road of Trials; the place; the
// steps done, a gold seal when a reward waits, a red wax seal when done), and the selected quest's lines in the
// overworld's parchment box at the foot. A on a quest opens its steps: ticked, the current one, then "??????" for
// steps not reached. B goes back, then out.
//
// The quest data and save bits are Dreamstone Mysteries' engine (src/quests.c); this file only draws them.

#include "global.h"
#include "bg.h"
#include "decompress.h"
#include "event_object_movement.h"
#include "gpu_regs.h"
#include "graphics.h"
#include "item_icon.h"
#include "main.h"
#include "malloc.h"
#include "menu.h"
#include "overworld.h"
#include "palette.h"
#include "quests.h"
#include "scanline_effect.h"
#include "sound.h"
#include "sprite.h"
#include "string_util.h"
#include "task.h"
#include "text.h"
#include "window.h"
#include "constants/rgb.h"
#include "constants/songs.h"

#define LIST_ROWS       4
#define ROW_H           24
#define STEP_ROWS       4
#define STEP_H          18
#define STEP_TOP        12
#define STEP_ROW_W      202     // the step rows stop short of the icon's column

#define FRAME_BASE_TILE 200     // the parchment box's tiles on BG0, after the windows' tiles
#define PAL_FRAME       14
#define PAL_LOG         15

#define TAG_EMBLEM      0x5E40
#define TAG_ITEM_ICON   0x5E41  // + the row (and LIST_ROWS for the steps page)

enum { TAB_MAIN, TAB_SIDE, TAB_DONE, TAB_COUNT };
enum { PAGE_LIST, PAGE_STEPS };
enum { WIN_HEADER, WIN_DESC, WIN_LIST, WIN_HILITE };
enum { GLYPH_DONE, GLYPH_REWARD, GLYPH_TICK, GLYPH_CURRENT, GLYPH_EMPTY };

// the PokéLog's vellum and leather (as the route notes), plus gold and white: graphics/quest_log/log.pal
enum { C_NONE, C_VELLUM, C_INK, C_SHADOW, C_RED, C_LEATHER, C_LEATHER_DARK, C_PANEL, C_GREY, C_GOLD, C_WHITE };

struct QuestLog
{
    MainCallback exitCallback;
    u8 state;
    u8 page;
    u8 tab;
    u8 numQuests;
    u8 quests[QUEST_COUNT];
    u8 sel, scroll;
    u8 stepSel, stepScroll;
    u16 iconSprite;     // the steps page's icon, made again only when it changes
    u8 iconType;
    u8 hiliteY;         // how far down the selected row's frame is scrolled (BG2)
};

static EWRAM_DATA struct QuestLog *sLog = NULL;

static const u16 sLogPal[] = INCBIN_U16("graphics/quest_log/log.gbapal");
static const u32 sGlyphs_Gfx[] = INCBIN_U32("graphics/quest_log/glyphs.4bpp");
static const u32 sEmblem_Gfx[] = INCBIN_U32("graphics/quest_log/emblem.4bpp");
static const u16 sEmblem_Pal[] = INCBIN_U16("graphics/quest_log/emblem.gbapal");

static const struct BgTemplate sBgTemplates[] =
{
    {.bg = 0, .charBaseIndex = 0, .mapBaseIndex = 31, .screenSize = 0, .paletteMode = 0, .priority = 1, .baseTile = 0},
    {.bg = 1, .charBaseIndex = 1, .mapBaseIndex = 30, .screenSize = 0, .paletteMode = 0, .priority = 2, .baseTile = 0},
    {.bg = 2, .charBaseIndex = 2, .mapBaseIndex = 29, .screenSize = 0, .paletteMode = 0, .priority = 3, .baseTile = 0},
};

static const struct WindowTemplate sWindowTemplates[] =
{
    [WIN_HEADER] = {.bg = 0, .tilemapLeft = 0, .tilemapTop = 0, .width = 30, .height = 2, .paletteNum = PAL_LOG, .baseBlock = 1},
    [WIN_DESC]   = {.bg = 0, .tilemapLeft = 2, .tilemapTop = 15, .width = 27, .height = 4, .paletteNum = PAL_FRAME, .baseBlock = 61},
    [WIN_LIST]   = {.bg = 1, .tilemapLeft = 0, .tilemapTop = 2, .width = 30, .height = 12, .paletteNum = PAL_LOG, .baseBlock = 1},
    // the selected row's frame, under the rows' text (moving the cursor redraws only this and the box at the foot)
    [WIN_HILITE] = {.bg = 2, .tilemapLeft = 0, .tilemapTop = 2, .width = 30, .height = 12, .paletteNum = PAL_LOG, .baseBlock = 1},
    DUMMY_WIN_TEMPLATE
};

static const u8 sText_Quests[] = _("Quests");
static const u8 sText_Main[] = _("Main");
static const u8 sText_Side[] = _("Side");
static const u8 sText_DoneTab[] = _("Done");
static const u8 *const sTabNames[TAB_COUNT] = {sText_Main, sText_Side, sText_DoneTab};
static const u8 sText_Done[] = _("Done");
static const u8 sText_Reward[] = _("Reward!");
static const u8 sText_Unknown[] = _("??????");
static const u8 sText_Slash[] = _("/");
static const u8 sText_EmptyOpen[] = _("Nothing calls on me yet.");
static const u8 sText_EmptyDone[] = _("Nothing is finished yet.");
static const u8 sText_LBtn[] = _("{L_BUTTON}");
static const u8 sText_RBtn[] = _("{R_BUTTON}");

static const u8 sCol_Ink[] = {C_NONE, C_INK, C_SHADOW};
static const u8 sCol_Red[] = {C_NONE, C_RED, C_NONE};
static const u8 sCol_Plain[] = {C_NONE, C_INK, C_NONE};
static const u8 sCol_Grey[] = {C_NONE, C_GREY, C_NONE};
static const u8 sCol_Leather[] = {C_NONE, C_LEATHER_DARK, C_NONE};
static const u8 sCol_Desc[] = {TEXT_COLOR_WHITE, TEXT_COLOR_DARK_GRAY, TEXT_COLOR_LIGHT_GRAY};

// A head and shoulders from an overworld sprite's 16x32 frame: its top 16x24, as two hardware sprites.
static const struct Subsprite sSubsprites_Bust[] =
{
    {.x = -8, .y = -12, .shape = SPRITE_SHAPE(16x16), .size = SPRITE_SIZE(16x16), .tileOffset = 0, .priority = 0},
    {.x = -8, .y =   4, .shape = SPRITE_SHAPE(16x8),  .size = SPRITE_SIZE(16x8),  .tileOffset = 4, .priority = 0},
};
static const struct SubspriteTable sSubspriteTable_Bust[] = {{ARRAY_COUNT(sSubsprites_Bust), sSubsprites_Bust}};

static const struct OamData sOam_Emblem = {.shape = SPRITE_SHAPE(32x32), .size = SPRITE_SIZE(32x32), .priority = 0};
static const struct SpriteSheet sSpriteSheet_Emblem = {sEmblem_Gfx, 32 * 32 / 2, TAG_EMBLEM};
static const struct SpritePalette sSpritePal_Emblem = {sEmblem_Pal, TAG_EMBLEM};
static const struct SpriteTemplate sSpriteTemplate_Emblem =
{
    .tileTag = TAG_EMBLEM, .paletteTag = TAG_EMBLEM, .oam = &sOam_Emblem, .anims = gDummySpriteAnimTable,
    .images = NULL, .affineAnims = gDummySpriteAffineAnimTable, .callback = SpriteCallbackDummy,
};

static void CB2_QuestLog(void);

// ---------------------------------------------------------------------------------------------------------------
// The quests and their state

static bool32 IsDone(u32 q)
{
    return QuestMenu_GetSetQuestState(q, FLAG_GET_COMPLETED) != 0;
}

static bool32 IsRewardReady(u32 q)
{
    return QuestMenu_GetSetQuestState(q, FLAG_GET_REWARD) != 0;
}

static bool32 InTab(u32 q, u32 tab)
{
    if (!QuestMenu_GetSetQuestState(q, FLAG_GET_UNLOCKED))
        return FALSE;
    switch (tab)
    {
    case TAB_MAIN: return q < QUEST_MAIN_COUNT && !IsDone(q);
    case TAB_SIDE: return q >= QUEST_MAIN_COUNT && !IsDone(q);
    default:       return IsDone(q);
    }
}

static u32 CountInTab(u32 tab)
{
    u32 q, n = 0;
    for (q = 0; q < QUEST_COUNT; q++)
        if (InTab(q, tab))
            n++;
    return n;
}

static void BuildList(void)
{
    u32 q;
    sLog->numQuests = 0;
    for (q = 0; q < QUEST_COUNT; q++)
        if (InTab(q, sLog->tab))
            sLog->quests[sLog->numQuests++] = q;
}

static bool32 StepDone(u32 q, u32 step)
{
    return QuestMenu_GetSetSubquestState(q, FLAG_GET_COMPLETED, step) != 0;
}

static u32 StepsDone(u32 q)
{
    const struct SideQuest *quest = QuestLog_GetQuest(q);
    u32 i, n = 0;
    if (IsDone(q))
        return quest->numSubquests;
    for (i = 0; i < quest->numSubquests; i++)
        if (StepDone(q, i))
            n++;
    return n;
}

// The step being worked on: the first not done (steps run in order). numSubquests when all are done.
static u32 CurrentStep(u32 q)
{
    const struct SideQuest *quest = QuestLog_GetQuest(q);
    u32 i;
    if (IsDone(q))
        return quest->numSubquests;
    for (i = 0; i < quest->numSubquests; i++)
        if (!StepDone(q, i))
            return i;
    return quest->numSubquests;
}

// A step is written in the log once reached, and only if this chapter has written it (a NULL name: a later one).
static bool32 StepKnown(u32 q, u32 step)
{
    return step <= CurrentStep(q) && QuestLog_GetQuest(q)->subquests[step].name != NULL;
}

static u32 SelectedQuest(void)
{
    return sLog->quests[sLog->sel];
}

// ---------------------------------------------------------------------------------------------------------------
// Icons

static u8 CreateIcon(u16 sprite, u8 type, s16 x, s16 y, bool32 bust, u32 slot)
{
    u8 spriteId = MAX_SPRITES;
    switch (type)
    {
    case QUEST_ICON_EMBLEM:
        LoadSpriteSheet(&sSpriteSheet_Emblem);
        LoadSpritePalette(&sSpritePal_Emblem);
        spriteId = CreateSprite(&sSpriteTemplate_Emblem, x, y, 0);
        break;
    case ITEM:
        spriteId = AddItemIconSprite(TAG_ITEM_ICON + slot, TAG_ITEM_ICON + slot, sprite);
        if (spriteId != MAX_SPRITES)
        {
            gSprites[spriteId].x = x;
            gSprites[spriteId].y = y;
        }
        break;
    case OBJECT:
        spriteId = CreateObjectGraphicsSprite(sprite, SpriteCallbackDummy, x, y, 0);
        if (spriteId != MAX_SPRITES && bust && GetObjectEventGraphicsInfo(sprite)->height == 32)
        {
            SetSubspriteTables(&gSprites[spriteId], sSubspriteTable_Bust);
            gSprites[spriteId].subspriteMode = SUBSPRITES_IGNORE_PRIORITY;
        }
        break;
    }
    if (spriteId != MAX_SPRITES)
        gSprites[spriteId].oam.priority = 0;
    return spriteId;
}

// Every redraw starts the sprites afresh: at most five icons, and the tiles and palettes go with them.
static void ClearIcons(void)
{
    ResetSpriteData();
    FreeAllSpritePalettes();
}

// ---------------------------------------------------------------------------------------------------------------
// Drawing

static void BlitGlyph(u32 win, u32 glyph, u32 x, u32 y)
{
    BlitBitmapRectToWindow(win, (const u8 *)sGlyphs_Gfx, glyph * 16, 0, 80, 16, x, y, 16, 16);
}

static void DrawHeader(void)
{
    s32 x, t;
    FillWindowPixelBuffer(WIN_HEADER, PIXEL_FILL(C_PANEL));
    FillWindowPixelRect(WIN_HEADER, PIXEL_FILL(C_LEATHER), 0, 14, 240, 1);
    FillWindowPixelRect(WIN_HEADER, PIXEL_FILL(C_LEATHER_DARK), 0, 15, 240, 1);

    if (sLog->page == PAGE_STEPS)
    {
        u32 q = SelectedQuest();
        u8 *s = ConvertIntToDecimalStringN(gStringVar1, StepsDone(q), STR_CONV_MODE_LEFT_ALIGN, 2);
        s = StringCopy(s, sText_Slash);
        ConvertIntToDecimalStringN(s, QuestLog_GetQuest(q)->numSubquests, STR_CONV_MODE_LEFT_ALIGN, 2);
        AddTextPrinterParameterized3(WIN_HEADER, FONT_BLACKLETTER, 4, 0, sCol_Red, TEXT_SKIP_DRAW, QuestLog_GetQuest(q)->name);
        AddTextPrinterParameterized3(WIN_HEADER, FONT_NORMAL, 236 - GetStringWidth(FONT_NORMAL, gStringVar1, 0), 0,
                                     sCol_Plain, TEXT_SKIP_DRAW, gStringVar1);
        CopyWindowToVram(WIN_HEADER, COPYWIN_FULL);
        return;
    }

    AddTextPrinterParameterized3(WIN_HEADER, FONT_BLACKLETTER, 4, 0, sCol_Red, TEXT_SKIP_DRAW, sText_Quests);
    // the tabs, right-aligned, between L and R (as the route notes)
    x = 240 - 2 - GetStringWidth(FONT_NORMAL, sText_RBtn, 0);
    AddTextPrinterParameterized3(WIN_HEADER, FONT_NORMAL, x, 0, sCol_Plain, TEXT_SKIP_DRAW, sText_RBtn);
    for (t = TAB_COUNT - 1; t >= 0; t--)
    {
        s32 w = GetStringWidth(FONT_BLACKLETTER, sTabNames[t], 0);
        x -= w + 6;
        if (t == sLog->tab)
        {
            AddTextPrinterParameterized3(WIN_HEADER, FONT_BLACKLETTER, x, 0, sCol_Red, TEXT_SKIP_DRAW, sTabNames[t]);
            FillWindowPixelRect(WIN_HEADER, PIXEL_FILL(C_RED), x, 12, w - 1, 1);
        }
        else
        {
            AddTextPrinterParameterized3(WIN_HEADER, FONT_BLACKLETTER, x, 0, CountInTab(t) ? sCol_Plain : sCol_Grey,
                                         TEXT_SKIP_DRAW, sTabNames[t]);
        }
    }
    x -= 2 + GetStringWidth(FONT_NORMAL, sText_LBtn, 0);
    AddTextPrinterParameterized3(WIN_HEADER, FONT_NORMAL, x, 0, sCol_Plain, TEXT_SKIP_DRAW, sText_LBtn);
    CopyWindowToVram(WIN_HEADER, COPYWIN_FULL);
}

static void DrawDesc(void)
{
    const u8 *text = NULL;
    FillWindowPixelBuffer(WIN_DESC, PIXEL_FILL(TEXT_COLOR_WHITE));
    if (sLog->numQuests != 0)
    {
        u32 q = SelectedQuest();
        const struct SideQuest *quest = QuestLog_GetQuest(q);
        if (sLog->page == PAGE_LIST)
            text = IsDone(q) ? quest->donedesc : quest->desc;
        else if (StepKnown(q, sLog->stepSel))
            text = quest->subquests[sLog->stepSel].desc;
    }
    if (text != NULL)
        AddTextPrinterParameterized4(WIN_DESC, FONT_NORMAL, 0, 1, 0, 0, sCol_Desc, TEXT_SKIP_DRAW, text);
    CopyWindowToVram(WIN_DESC, COPYWIN_FULL);
}

// The selected row's frame is drawn once per page, on the first row, and moved by scrolling its layer (BG2): a frame
// filled pixel by pixel on every move took several frames. Rows the frame scrolls through from off the window are
// empty tiles, so only the vellum backdrop shows there.
static void DrawHiliteFrame(u32 y, u32 w, u32 h)
{
    FillWindowPixelBuffer(WIN_HILITE, PIXEL_FILL(C_NONE));
    if (w != 0)
    {
        FillWindowPixelRect(WIN_HILITE, PIXEL_FILL(C_LEATHER), 1, y, w, h);
        FillWindowPixelRect(WIN_HILITE, PIXEL_FILL(C_PANEL), 2, y + 1, w - 2, h - 2);
    }
    CopyWindowToVram(WIN_HILITE, COPYWIN_GFX);
}

static void DrawListHilite(void)
{
    sLog->hiliteY = (sLog->sel - sLog->scroll) * ROW_H;
}

static void DrawStepsHilite(void)
{
    sLog->hiliteY = (sLog->stepSel - sLog->stepScroll) * STEP_H;
}

static void DrawScrollArrows(bool32 up, bool32 down, u32 cx, u32 topY, u32 bottomY)
{
    u32 i;
    for (i = 0; i < 3; i++)
    {
        if (up)
            FillWindowPixelRect(WIN_LIST, PIXEL_FILL(C_LEATHER), cx - i, topY + i, 1 + i * 2, 1);
        if (down)
            FillWindowPixelRect(WIN_LIST, PIXEL_FILL(C_LEATHER), cx - i, bottomY - i, 1 + i * 2, 1);
    }
}

// The rows (text, seals, icons) are drawn again only when they change (a tab, a scroll); a cursor move only moves the
// frame under them (DrawListHilite): printing every row on each move took nine frames and dropped quick presses.
static void DrawList(void)
{
    u32 r;
    ClearIcons();
    FillWindowPixelBuffer(WIN_LIST, PIXEL_FILL(C_NONE));
    if (sLog->numQuests == 0)
    {
        AddTextPrinterParameterized3(WIN_LIST, FONT_NORMAL, 8, 8, sCol_Ink, TEXT_SKIP_DRAW,
                                     sLog->tab == TAB_DONE ? sText_EmptyDone : sText_EmptyOpen);
    }
    for (r = 0; r < LIST_ROWS && sLog->scroll + r < sLog->numQuests; r++)
    {
        u32 i = sLog->scroll + r, q = sLog->quests[i], y = r * ROW_H, w;
        const struct SideQuest *quest = QuestLog_GetQuest(q);

        FillWindowPixelRect(WIN_LIST, PIXEL_FILL(C_PANEL), 28, y + ROW_H - 1, 208, 1);
        AddTextPrinterParameterized3(WIN_LIST, FONT_NORMAL, 30, y, sCol_Ink, TEXT_SKIP_DRAW, quest->name);
        AddTextPrinterParameterized3(WIN_LIST, FONT_SMALL, 30, y + 11, sCol_Leather, TEXT_SKIP_DRAW, quest->map);

        if (IsDone(q))
        {
            BlitGlyph(WIN_LIST, GLYPH_DONE, 221, y + 5);
            w = GetStringWidth(FONT_SMALL, sText_Done, 0);
            AddTextPrinterParameterized3(WIN_LIST, FONT_SMALL, 220 - w, y + 11, sCol_Leather, TEXT_SKIP_DRAW, sText_Done);
        }
        else if (IsRewardReady(q))
        {
            BlitGlyph(WIN_LIST, GLYPH_REWARD, 221, y + 5);
            w = GetStringWidth(FONT_SMALL, sText_Reward, 0);
            AddTextPrinterParameterized3(WIN_LIST, FONT_SMALL, 220 - w, y + 11, sCol_Red, TEXT_SKIP_DRAW, sText_Reward);
        }
        else
        {
            u8 *s = ConvertIntToDecimalStringN(gStringVar1, StepsDone(q), STR_CONV_MODE_LEFT_ALIGN, 2);
            s = StringCopy(s, sText_Slash);
            ConvertIntToDecimalStringN(s, quest->numSubquests, STR_CONV_MODE_LEFT_ALIGN, 2);
            w = GetStringWidth(FONT_SMALL, gStringVar1, 0);
            AddTextPrinterParameterized3(WIN_LIST, FONT_SMALL, 234 - w, y + 11, sCol_Leather, TEXT_SKIP_DRAW, gStringVar1);
        }
        CreateIcon(quest->sprite, quest->spritetype, 16, 16 + y + ROW_H / 2, TRUE, r);
    }
    // the up arrow sits in the header's gap between "Quests" and the tabs (on the list it would cross the top name)
    DrawScrollArrows(FALSE, sLog->scroll + LIST_ROWS < sLog->numQuests, 120, 0, 95);
    FillWindowPixelRect(WIN_HEADER, PIXEL_FILL(C_PANEL), 68, 9, 9, 3);
    if (sLog->scroll > 0)
    {
        u32 i;
        for (i = 0; i < 3; i++)
            FillWindowPixelRect(WIN_HEADER, PIXEL_FILL(C_LEATHER), 72 - i, 9 + i, 1 + i * 2, 1);
    }
    CopyWindowToVram(WIN_HEADER, COPYWIN_GFX);
    CopyWindowToVram(WIN_LIST, COPYWIN_GFX);
    DrawHiliteFrame(0, sLog->numQuests != 0 ? 238 : 0, ROW_H);
    DrawListHilite();
}

// The steps page's icon: the step under the cursor if it is written, else the quest's own; made again only when it
// changes.
static void DrawStepIcon(bool32 force)
{
    u32 q = SelectedQuest();
    const struct SideQuest *quest = QuestLog_GetQuest(q);
    u16 sprite = quest->sprite;
    u8 type = quest->spritetype;
    if (StepKnown(q, sLog->stepSel))
    {
        sprite = quest->subquests[sLog->stepSel].sprite;
        type = quest->subquests[sLog->stepSel].spritetype;
    }
    if (!force && sprite == sLog->iconSprite && type == sLog->iconType)
        return;
    ClearIcons();
    sLog->iconSprite = sprite;
    sLog->iconType = type;
    CreateIcon(sprite, type, 222, 16 + 36, FALSE, LIST_ROWS);
}

static void DrawSteps(void)
{
    u32 q = SelectedQuest(), cur = CurrentStep(q), r, w;
    const struct SideQuest *quest = QuestLog_GetQuest(q);

    FillWindowPixelBuffer(WIN_LIST, PIXEL_FILL(C_NONE));
    w = GetStringWidth(FONT_SMALL, quest->map, 0);
    AddTextPrinterParameterized3(WIN_LIST, FONT_SMALL, 236 - w, 0, sCol_Leather, TEXT_SKIP_DRAW, quest->map);

    for (r = 0; r < STEP_ROWS && sLog->stepScroll + r < quest->numSubquests; r++)
    {
        u32 i = sLog->stepScroll + r, y = STEP_TOP + r * STEP_H, glyph;
        bool32 known = StepKnown(q, i);
        if (i < cur)
            glyph = GLYPH_TICK;
        else if (i == cur)
            glyph = GLYPH_CURRENT;
        else
            glyph = GLYPH_EMPTY;
        BlitGlyph(WIN_LIST, glyph, 3, y + 1);
        AddTextPrinterParameterized3(WIN_LIST, FONT_NORMAL, 21, y + 1, known ? sCol_Ink : sCol_Grey, TEXT_SKIP_DRAW,
                                     known ? quest->subquests[i].name : sText_Unknown);
    }
    DrawScrollArrows(sLog->stepScroll > 0, sLog->stepScroll + STEP_ROWS < quest->numSubquests, 100,
                     STEP_TOP - 6, STEP_TOP + STEP_ROWS * STEP_H + 4);
    CopyWindowToVram(WIN_LIST, COPYWIN_GFX);
    DrawHiliteFrame(STEP_TOP, STEP_ROW_W, STEP_H);
    DrawStepsHilite();
}

static void RedrawPage(void)
{
    DrawHeader();
    if (sLog->page == PAGE_LIST)
    {
        DrawList();
    }
    else
    {
        DrawSteps();
        DrawStepIcon(TRUE);
    }
    DrawDesc();
}

// ---------------------------------------------------------------------------------------------------------------
// Opening, input, closing

static void VBlankCB(void)
{
    SetGpuReg(REG_OFFSET_BG2VOFS, (u16)(-(s32)sLog->hiliteY) & 0x1FF);
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
}

static void MainLoopCommon(void)
{
    RunTasks();
    AnimateSprites();
    BuildOamBuffer();
    UpdatePaletteFade();
    DoScheduledBgTilemapCopiesToVram();
}

static void ResetScreen(void)
{
    SetVBlankCallback(NULL);
    SetHBlankCallback(NULL);
    SetGpuReg(REG_OFFSET_DISPCNT, 0);
    SetGpuReg(REG_OFFSET_BG0HOFS, 0);
    SetGpuReg(REG_OFFSET_BG0VOFS, 0);
    SetGpuReg(REG_OFFSET_BG1HOFS, 0);
    SetGpuReg(REG_OFFSET_BG1VOFS, 0);
    SetGpuReg(REG_OFFSET_BG2HOFS, 0);
    SetGpuReg(REG_OFFSET_BG2VOFS, 0);
    SetGpuReg(REG_OFFSET_BG3HOFS, 0);
    SetGpuReg(REG_OFFSET_BG3VOFS, 0);
    SetGpuReg(REG_OFFSET_BLDCNT, 0);
    ScanlineEffect_Stop();
    ResetTasks();
    ResetSpriteData();
    ResetPaletteFade();
    FreeAllSpritePalettes();
    DmaFillLarge16(3, 0, (u8 *)VRAM, VRAM_SIZE, 0x1000);
    DmaClear32(3, OAM, OAM_SIZE);
    DmaClear16(3, PLTT, PLTT_SIZE);
}

void QuestLog_Open(MainCallback exitCallback)
{
    sLog = AllocZeroed(sizeof(*sLog));
    sLog->exitCallback = exitCallback;
    SetMainCallback2(CB2_QuestLog);
}

void CB2_OpenDrQuestLog(void)
{
    QuestLog_Open(CB2_ReturnToFieldWithOpenMenu);
}

static void FirstTab(void)
{
    if (CountInTab(TAB_MAIN))
        sLog->tab = TAB_MAIN;
    else if (CountInTab(TAB_SIDE))
        sLog->tab = TAB_SIDE;
    else
        sLog->tab = TAB_MAIN;
}

static bool32 StepTab(s32 dir)
{
    s32 t = sLog->tab;
    u32 n;
    for (n = 0; n < TAB_COUNT - 1; n++)
    {
        t = (t + dir + TAB_COUNT) % TAB_COUNT;
        if (CountInTab(t))
        {
            sLog->tab = t;
            sLog->sel = 0;
            sLog->scroll = 0;
            BuildList();
            return TRUE;
        }
    }
    return FALSE;
}

static void OpenSteps(void)
{
    u32 q = SelectedQuest(), n = QuestLog_GetQuest(q)->numSubquests;
    sLog->page = PAGE_STEPS;
    sLog->stepSel = CurrentStep(q);
    if (sLog->stepSel >= n)
        sLog->stepSel = n - 1;
    sLog->stepScroll = 0;
    if (sLog->stepSel >= STEP_ROWS)
        sLog->stepScroll = sLog->stepSel - STEP_ROWS + 1;
}

static bool32 MoveCursor(u8 *sel, u8 *scroll, u32 count, u32 rows)
{
    s32 s = *sel;
    if (JOY_REPEAT(DPAD_DOWN) && s + 1 < (s32)count)
        s++;
    else if (JOY_REPEAT(DPAD_UP) && s > 0)
        s--;
    if (s == *sel)
        return FALSE;
    *sel = s;
    if (s < *scroll)
        *scroll = s;
    else if (s >= *scroll + (s32)rows)
        *scroll = s - rows + 1;
    return TRUE;
}

static void CB2_QuestLog(void)
{
    u8 oldScroll = sLog->scroll, oldStepScroll = sLog->stepScroll;
    switch (sLog->state)
    {
    case 0:
        ResetScreen();
        ResetBgsAndClearDma3BusyFlags(0);
        InitBgsFromTemplates(0, sBgTemplates, ARRAY_COUNT(sBgTemplates));
        InitWindows(sWindowTemplates);
        DeactivateAllTextPrinters();
        LoadPalette(sLogPal, BG_PLTT_ID(PAL_LOG), PLTT_SIZE_4BPP);
        LoadPalette(sLogPal, BG_PLTT_ID(0), PLTT_SIZEOF(2));       // the backdrop is vellum
        sLog->page = PAGE_LIST;
        FirstTab();
        BuildList();
        sLog->state++;
        break;
    case 1:
        DrawParchmentBoxFrame(0, FRAME_BASE_TILE, PAL_FRAME);   // the overworld's box, rows 14-19
        RedrawPage();
        PutWindowTilemap(WIN_HEADER);
        PutWindowTilemap(WIN_DESC);
        PutWindowTilemap(WIN_LIST);
        PutWindowTilemap(WIN_HILITE);
        ScheduleBgCopyTilemapToVram(0);
        ScheduleBgCopyTilemapToVram(1);
        ScheduleBgCopyTilemapToVram(2);
        SetVBlankCallback(VBlankCB);
        SetGpuReg(REG_OFFSET_DISPCNT, DISPCNT_OBJ_1D_MAP | DISPCNT_OBJ_ON);
        ShowBg(0);
        ShowBg(1);
        ShowBg(2);
        BeginNormalPaletteFade(PALETTES_ALL, 0, 16, 0, RGB_BLACK);
        sLog->state++;
        break;
    case 2:
        if (!gPaletteFade.active)
            sLog->state++;
        break;
    case 3:
        if (sLog->page == PAGE_LIST)
        {
            if (JOY_NEW(B_BUTTON))
            {
                PlaySE(SE_SELECT);
                BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, RGB_BLACK);
                sLog->state = 10;
            }
            else if (JOY_NEW(A_BUTTON) && sLog->numQuests != 0)
            {
                PlaySE(SE_SELECT);
                OpenSteps();
                RedrawPage();
            }
            else if (JOY_NEW(L_BUTTON) || JOY_NEW(R_BUTTON))
            {
                if (StepTab(JOY_NEW(R_BUTTON) ? 1 : -1))
                {
                    PlaySE(SE_DEX_PAGE);
                    RedrawPage();
                }
            }
            else if (MoveCursor(&sLog->sel, &sLog->scroll, sLog->numQuests, LIST_ROWS))
            {
                PlaySE(SE_SELECT);
                if (sLog->scroll != oldScroll)
                    DrawList();
                else
                    DrawListHilite();
                DrawDesc();
            }
        }
        else
        {
            if (JOY_NEW(B_BUTTON))
            {
                PlaySE(SE_SELECT);
                sLog->page = PAGE_LIST;
                RedrawPage();
            }
            else if (MoveCursor(&sLog->stepSel, &sLog->stepScroll, QuestLog_GetQuest(SelectedQuest())->numSubquests, STEP_ROWS))
            {
                PlaySE(SE_SELECT);
                if (sLog->stepScroll != oldStepScroll)
                    DrawSteps();
                else
                    DrawStepsHilite();
                DrawStepIcon(FALSE);
                DrawDesc();
            }
        }
        break;
    case 10:
        if (!gPaletteFade.active)
        {
            MainCallback exit = sLog->exitCallback;
            SetVBlankCallback(NULL);        // it reads sLog
            ClearIcons();
            FreeAllWindowBuffers();
            TRY_FREE_AND_SET_NULL(sLog);
            SetMainCallback2(exit);
        }
        break;
    }
    MainLoopCommon();
}
