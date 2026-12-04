// Dreamstone Ruination: the end of Chapter 1 (user 2026-12-03/04; bible 20, 8f; docs/chapel_finale_draft.md).
//   DrBraviaryFlyOff: outside Pelluca's Tavern, the player rides the Templar's Braviary up and away off screen while
//     the camera stays put (Cadmus is left standing alone). VAR_0x8004 = the Braviary's local id. Use with waitstate.
//   DrChapter1End: at the white screen, saves the game (FLAG_DR_CHAPTER1_DONE already set by the script) and shows
//     the Chapter 2 title card, then returns to the title screen.
//   CB2_DrChapterCard: the card itself, also shown when a save with FLAG_DR_CHAPTER1_DONE is continued (hooked in
//     CB2_ContinueSavedGame), until Chapter 2 is built.
#include "global.h"
#include "main.h"
#include "task.h"
#include "bg.h"
#include "window.h"
#include "text.h"
#include "palette.h"
#include "gpu_regs.h"
#include "scanline_effect.h"
#include "sound.h"
#include "m4a.h"
#include "sprite.h"
#include "menu.h"
#include "save.h"
#include "script.h"
#include "event_data.h"
#include "event_object_movement.h"
#include "field_player_avatar.h"
#include "fieldmap.h"
#include "overworld.h"
#include "constants/rgb.h"
#include "constants/characters.h"
#include "constants/songs.h"
#include "constants/event_objects.h"
#include "constants/event_object_movement.h"

void DrBraviaryFlyOff(void);
void DrChapter1End(void);
void CB2_DrChapterCard(void);

// ---------------------------------------------------------------- the fly-off
#define tState    data[0]
#define tTimer    data[1]
#define tBird     data[2]   // the Braviary's object event id
#define tX        data[3]   // its sprite position, in 1/16 px
#define tY        data[4]
#define tVX       data[5]
#define tVY       data[6]

static void Task_DrBraviaryFlyOff(u8 taskId)
{
    s16 *data = gTasks[taskId].data;
    struct ObjectEvent *bird = &gObjectEvents[tBird];
    struct ObjectEvent *player = &gObjectEvents[gPlayerAvatar.objectEventId];
    struct Sprite *bs = &gSprites[bird->spriteId];
    struct Sprite *ps = &gSprites[player->spriteId];

    switch (tState)
    {
    case 0:     // take both sprites off the map's coordinates; the camera stays where it is
        CameraObjectFreeze();
        bird->fixedPriority = TRUE;
        player->fixedPriority = TRUE;
        bs->coordOffsetEnabled = FALSE;
        ps->coordOffsetEnabled = FALSE;
        tX = (bs->x + bs->x2 + gSpriteCoordOffsetX) * 16;
        tY = (bs->y + bs->y2 + gSpriteCoordOffsetY) * 16;
        bs->x2 = 0; bs->y2 = 0; ps->x2 = 0; ps->y2 = 0;
        StartSpriteAnim(bs, GetMoveDirectionAnimNum(DIR_EAST));
        bs->animPaused = FALSE;
        tVX = 0; tVY = 0;
        ps->oam.priority = bs->oam.priority;
        ps->subpriority = bs->subpriority < 255 ? bs->subpriority + 1 : 255;   // the rider behind its body: seated on its back
        PlaySE(SE_M_FLY);
        tState++;
        // fallthrough
    case 1:     // he settles onto its back; a flapping lift; then up and away to the upper right, gathering speed
        tTimer++;
        if (tTimer < 36)
            tVY = (tTimer & 8) ? -6 : -2;
        else if (tVY > -40)
            tVY -= 1;
        if (tTimer > 24 && tVX < 24)
            tVX += 1;
        tX += tVX;
        tY += tVY;
        bs->x = tX / 16;
        bs->y = tY / 16;
        ps->x = bs->x;
        ps->y = bs->y - (tTimer < 16 ? tTimer : 16);
        if (tTimer == 36 || tTimer == 70)
            PlaySE(SE_M_FLY);
        if (bs->y < -48 || bs->x > DISPLAY_WIDTH + 48)
        {
            bird->invisible = TRUE;
            player->invisible = TRUE;
            tState++;
        }
        break;
    case 2:
        ScriptContext_Enable();
        DestroyTask(taskId);
        break;
    }
}

void DrBraviaryFlyOff(void)
{
    u8 taskId = CreateTask(Task_DrBraviaryFlyOff, 80);
    gTasks[taskId].tBird = GetObjectEventIdByLocalIdAndMap(gSpecialVar_0x8004, gSaveBlock1Ptr->location.mapNum,
                                                           gSaveBlock1Ptr->location.mapGroup);
}

#undef tState
#undef tTimer

// ---------------------------------------------------------------- the save, and the card
void DrChapter1End(void)
{
    TrySavingData(SAVE_NORMAL);
    SetMainCallback2(CB2_DrChapterCard);
}

static const u8 sCardText[] = _("Chapter 2\n\nA Thousand Fires");

// 0 = white (backdrop + window), 1 = dark-brown ink, 2 = a pale shadow
static const u16 sCardPalette[16] = { RGB_WHITE, RGB(6, 4, 2), RGB(24, 22, 20) };

#define WIN_CARD     0
#define CARD_W_PX    (28 * 8)
#define CARD_H_PX    (18 * 8)
#define CARD_LINE_H  16
#define CARD_HOLD    300

static const struct BgTemplate sCardBgTemplates[] = {
    { .bg = 0, .charBaseIndex = 0, .mapBaseIndex = 31, .screenSize = 0, .paletteMode = 0, .priority = 0, .baseTile = 0 },
};

static const struct WindowTemplate sCardWinTemplates[] = {
    { .bg = 0, .tilemapLeft = 1, .tilemapTop = 1, .width = 28, .height = 18, .paletteNum = 0, .baseBlock = 1 },
    DUMMY_WIN_TEMPLATE,
};

static void Card_VBlankCB(void)
{
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
}

void DrChapterCard_MainCB2(void);
void DrChapterCard_MainCB2(void)
{
    RunTasks();
    AnimateSprites();
    BuildOamBuffer();
    UpdatePaletteFade();
    RunTextPrinters();
}

static void Card_Print(void)
{
    u8 color[3] = { 0, 1, 2 };
    u8 line[48];
    const u8 *p = sCardText;
    u32 y, numLines = 1;

    FillWindowPixelBuffer(WIN_CARD, PIXEL_FILL(0));
    while (*p != EOS)
        if (*p++ == CHAR_NEWLINE)
            numLines++;
    y = (CARD_H_PX - numLines * CARD_LINE_H) / 2;
    p = sCardText;
    while (TRUE)    // each line centred on its own width
    {
        u8 *dst = line;
        while (*p != EOS && *p != CHAR_NEWLINE)
            *dst++ = *p++;
        *dst = EOS;
        if (line[0] != EOS)
        {
            u32 w = GetStringWidth(FONT_BLACKLETTER, line, 0);
            AddTextPrinterParameterized4(WIN_CARD, FONT_BLACKLETTER, (CARD_W_PX - w) / 2, y, 0, 0, color,
                                         TEXT_SKIP_DRAW, line);
        }
        y += CARD_LINE_H;
        if (*p == EOS)
            break;
        p++;
    }
    CopyWindowToVram(WIN_CARD, COPYWIN_FULL);
}

#define tState data[0]
#define tTimer data[1]
static void Task_DrChapterCard(u8 taskId)
{
    s16 *data = gTasks[taskId].data;

    switch (tState)
    {
    case 0:     // the words come up out of the white
        if (++tTimer > 40)
        {
            BeginNormalPaletteFade(PALETTES_ALL, 4, 16, 0, RGB_WHITE);
            tTimer = 0;
            tState++;
        }
        break;
    case 1:
        if (!gPaletteFade.active && (++tTimer > CARD_HOLD || JOY_NEW(A_BUTTON | START_BUTTON)))
        {
            BeginNormalPaletteFade(PALETTES_ALL, 4, 0, 16, RGB_BLACK);
            tState++;
        }
        break;
    case 2:
        if (!gPaletteFade.active)
        {
            FreeAllWindowBuffers();
            DoSoftReset();
        }
        break;
    }
}

void CB2_DrChapterCard(void)
{
    SetVBlankCallback(NULL);
    SetGpuReg(REG_OFFSET_DISPCNT, 0);
    SetGpuReg(REG_OFFSET_BG3CNT, 0);
    SetGpuReg(REG_OFFSET_BG2CNT, 0);
    SetGpuReg(REG_OFFSET_BG1CNT, 0);
    SetGpuReg(REG_OFFSET_BG0CNT, 0);
    SetGpuReg(REG_OFFSET_BG0HOFS, 0);
    SetGpuReg(REG_OFFSET_BG0VOFS, 0);
    DmaFill16(3, 0, VRAM, VRAM_SIZE);
    DmaFill32(3, 0, OAM, OAM_SIZE);
    DmaFill16(3, 0, PLTT, PLTT_SIZE);
    ScanlineEffect_Stop();
    ResetTasks();
    ResetSpriteData();
    ResetPaletteFade();
    FreeAllSpritePalettes();
    ResetBgsAndClearDma3BusyFlags(0);
    InitBgsFromTemplates(0, sCardBgTemplates, ARRAY_COUNT(sCardBgTemplates));
    SetGpuReg(REG_OFFSET_DISPCNT, DISPCNT_OBJ_ON | DISPCNT_OBJ_1D_MAP);
    ShowBg(0);
    SetGpuReg(REG_OFFSET_BLDCNT, 0);
    SetGpuReg(REG_OFFSET_BLDALPHA, 0);
    SetGpuReg(REG_OFFSET_BLDY, 0);
    InitWindows(sCardWinTemplates);
    DeactivateAllTextPrinters();
    LoadPalette(sCardPalette, BG_PLTT_ID(0), sizeof(sCardPalette));
    PutWindowTilemap(WIN_CARD);
    Card_Print();

    FadeOutBGM(4);
    BlendPalettes(PALETTES_ALL, 16, RGB_WHITE);
    EnableInterrupts(INTR_FLAG_VBLANK);
    SetVBlankCallback(Card_VBlankCB);
    SetMainCallback2(DrChapterCard_MainCB2);
    CreateTask(Task_DrChapterCard, 0);
}
