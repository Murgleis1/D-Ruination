// DR: the PokéLog's route notes (user 2026-12-02; bible/18, the PokéLog region-map page).
//
// The PokéLog opens on the region map, "the latest map of the region, right before the index" (Cadmus). Move the
// cursor and press A on a place: its notes, what others have seen there. Land / Water / Rod tabs (L and R), every
// Pokémon with its icon, name, how common it is and its levels; the Pokémon under the cursor shows its exact chance
// at the foot of the page. A land table's two 1% slots read "???" until the player meets that Pokémon wild on that
// map (strict, per route: FLAG_DR_ROUTE_NOTES_START, set from wild_encounter.c). A place with several maps that have
// wild Pokémon (Pelluca City and its harbour) pages through them with SELECT. B on the notes goes back to the map;
// B on the map goes on to the index.

#include "global.h"
#include "bg.h"
#include "event_data.h"
#include "gpu_regs.h"
#include "international_string_util.h"
#include "main.h"
#include "malloc.h"
#include "menu.h"
#include "overworld.h"
#include "palette.h"
#include "pokedex.h"
#include "pokemon_icon.h"
#include "region_map.h"
#include "scanline_effect.h"
#include "sound.h"
#include "sprite.h"
#include "string_util.h"
#include "strings.h"
#include "task.h"
#include "text.h"
#include "text_window.h"
#include "wild_encounter.h"
#include "window.h"
#include "constants/flags.h"
#include "constants/maps.h"
#include "constants/region_map_sections.h"
#include "constants/rgb.h"
#include "constants/songs.h"

void CB2_OpenPokedexPlusHGSS(void);
void DrRegionMapSetCursor(u16 x, u16 y);

#define DR_NOTES_MAP_GROUP  MAP_GROUP(ROUTE11)     // every DR map lives in this group
#define MAX_PLACE_MAPS      4
#define MAX_ENTRIES         12
#define ROWS                6
#define ROW_H               21

enum { TAB_LAND, TAB_WATER, TAB_ROD, TAB_COUNT };

struct NoteEntry
{
    u16 species;          // SPECIES_NONE: an unmet 1% slot
    u8 minLv, maxLv;
    u8 pct;               // land/water: the chance; rod: the best rod's chance
    u8 rodPct[3];
};

struct RouteNotes
{
    struct RegionMap regionMap;
    u16 cursorX, cursorY;
    bool8 haveCursor;
    u16 mapSecId;
    u8 mapSecName[24];
    u8 numMaps;
    u8 mapGroup[MAX_PLACE_MAPS], mapNum[MAX_PLACE_MAPS];
    u8 page;              // which of the place's maps
    u8 tab;
    u8 numEntries;
    u8 sel;
    struct NoteEntry entries[MAX_ENTRIES];
    u8 iconSpriteIds[MAX_ENTRIES];
    u8 state;
};

static EWRAM_DATA struct RouteNotes *sNotes = NULL;

static void CB2_MapPage(void);
static void CB2_NotesPage(void);
static void VBlankCB(void);

// ---------------------------------------------------------------------------------------------------------------
// The record of 1% slots met wild

void DrRouteNotes_RecordWildSlot(u32 area, u32 slot)
{
    u8 mapNum = gSaveBlock1Ptr->location.mapNum;
    if (area != DR_WILD_LAND || slot < 10 || slot > 11)
        return;
    if (gSaveBlock1Ptr->location.mapGroup != DR_NOTES_MAP_GROUP || mapNum >= DR_ROUTE_NOTES_MAX_MAPS)
        return;
    FlagSet(FLAG_DR_ROUTE_NOTES_START + mapNum * 2 + (slot - 10));
}

bool32 DrRouteNotes_SlotKnown(u8 mapGroup, u8 mapNum, u32 slot)
{
    if (slot < 10 || slot > 11)
        return TRUE;
    if (mapGroup != DR_NOTES_MAP_GROUP || mapNum >= DR_ROUTE_NOTES_MAX_MAPS)
        return FALSE;
    return FlagGet(FLAG_DR_ROUTE_NOTES_START + mapNum * 2 + (slot - 10));
}

// ---------------------------------------------------------------------------------------------------------------
// Gathering a place's notes

// Interior sections that aren't drawn on the region map file under the place that is.
static const u16 sMapSecAliases[][2] =
{
    {MAPSEC_MT_MIRROH_INTERIOR, MAPSEC_MT_MIRROH},
    {MAPSEC_MT_MIRROH_INTERIOR_B1F, MAPSEC_MT_MIRROH},
    {MAPSEC_MT_MIRROH_INTERIOR_B2F, MAPSEC_MT_MIRROH},
};

// Names for the parts of a place with more than one map of wild Pokémon.
static const u8 sText_Slopes[] = _("Slopes");
static const u8 sText_Caves[] = _("Caves");
static const u8 sText_City[] = _("Town");
static const u8 sText_Harbour[] = _("Harbour");
static const struct { u16 map; const u8 *name; } sPartNames[] =
{
    {MAP_MT_MIRROH_EXTERIOR, sText_Slopes},
    {MAP_MIRROH_INTERIOR_1F, sText_Caves},
    {MAP_PELLUCA_CITY, sText_City},
    {MAP_PELLUCA_HARBOUR, sText_Harbour},
};

static u16 PlaceOfMapSec(u16 mapSecId)
{
    u32 i;
    for (i = 0; i < ARRAY_COUNT(sMapSecAliases); i++)
        if (sMapSecAliases[i][0] == mapSecId)
            return sMapSecAliases[i][1];
    return mapSecId;
}

static void FindPlaceMaps(void)
{
    u32 i;
    sNotes->numMaps = 0;
    for (i = 0; gWildMonHeaders[i].mapGroup != MAP_GROUP(UNDEFINED); i++)
    {
        const struct WildPokemonHeader *h = &gWildMonHeaders[i];
        const struct MapHeader *mh = Overworld_GetMapHeaderByGroupAndId(h->mapGroup, h->mapNum);
        if (PlaceOfMapSec(mh->regionMapSectionId) != sNotes->mapSecId)
            continue;
        if (h->landMonsInfo == NULL && h->waterMonsInfo == NULL && h->fishingMonsInfo == NULL)
            continue;
        if (sNotes->numMaps < MAX_PLACE_MAPS)
        {
            sNotes->mapGroup[sNotes->numMaps] = h->mapGroup;
            sNotes->mapNum[sNotes->numMaps] = h->mapNum;
            sNotes->numMaps++;
        }
    }
}

static const struct WildPokemonHeader *PageHeader(void)
{
    u32 i;
    if (sNotes->numMaps == 0)
        return NULL;
    for (i = 0; gWildMonHeaders[i].mapGroup != MAP_GROUP(UNDEFINED); i++)
        if (gWildMonHeaders[i].mapGroup == sNotes->mapGroup[sNotes->page]
         && gWildMonHeaders[i].mapNum == sNotes->mapNum[sNotes->page])
            return &gWildMonHeaders[i];
    return NULL;
}

static const struct WildPokemonInfo *TabInfo(const struct WildPokemonHeader *h, u32 tab, u32 *area, u32 *count)
{
    if (h == NULL)
        return NULL;
    switch (tab)
    {
    case TAB_LAND:  *area = DR_WILD_LAND;    *count = LAND_WILD_COUNT;  return h->landMonsInfo;
    case TAB_WATER: *area = DR_WILD_WATER;   *count = WATER_WILD_COUNT; return h->waterMonsInfo;
    default:        *area = DR_WILD_FISHING; *count = FISH_WILD_COUNT;  return h->fishingMonsInfo;
    }
}

static bool32 TabHasMons(u32 tab)
{
    u32 area, count;
    return TabInfo(PageHeader(), tab, &area, &count) != NULL;
}

static void BuildEntries(void)
{
    const struct WildPokemonHeader *h = PageHeader();
    u32 area, count, slot, i;
    const struct WildPokemonInfo *info = TabInfo(h, sNotes->tab, &area, &count);

    sNotes->numEntries = 0;
    if (info == NULL)
        return;
    for (slot = 0; slot < count; slot++)
    {
        const struct WildPokemon *mon = &info->wildPokemon[slot];
        u8 rod;
        u32 pct = DrWildSlotChance(area, slot, &rod);
        struct NoteEntry *e = NULL;

        if (area == DR_WILD_LAND && !DrRouteNotes_SlotKnown(h->mapGroup, h->mapNum, slot))
        {
            if (sNotes->numEntries < MAX_ENTRIES)
            {
                e = &sNotes->entries[sNotes->numEntries++];
                e->species = SPECIES_NONE;
                e->pct = pct;
                e->minLv = e->maxLv = 0;
            }
            continue;
        }
        for (i = 0; i < sNotes->numEntries; i++)
            if (sNotes->entries[i].species == mon->species)
                e = &sNotes->entries[i];
        if (e == NULL)
        {
            if (sNotes->numEntries >= MAX_ENTRIES)
                continue;
            e = &sNotes->entries[sNotes->numEntries++];
            e->species = mon->species;
            e->minLv = mon->minLevel;
            e->maxLv = mon->maxLevel;
            e->pct = 0;
            e->rodPct[0] = e->rodPct[1] = e->rodPct[2] = 0;
        }
        if (mon->minLevel < e->minLv)
            e->minLv = mon->minLevel;
        if (mon->maxLevel > e->maxLv)
            e->maxLv = mon->maxLevel;
        if (area == DR_WILD_FISHING)
        {
            e->rodPct[rod] += pct;
            if (e->rodPct[rod] > e->pct)
                e->pct = e->rodPct[rod];
        }
        else
        {
            e->pct += pct;
        }
    }
    // the unmet 1% slots go last, after everything known
    for (i = 0; i + 1 < sNotes->numEntries; i++)
    {
        if (sNotes->entries[i].species == SPECIES_NONE)
        {
            u32 j;
            for (j = i + 1; j < sNotes->numEntries; j++)
            {
                if (sNotes->entries[j].species != SPECIES_NONE)
                {
                    struct NoteEntry t = sNotes->entries[i];
                    sNotes->entries[i] = sNotes->entries[j];
                    sNotes->entries[j] = t;
                    break;
                }
            }
        }
    }
}

// ---------------------------------------------------------------------------------------------------------------
// The map page

enum { MWIN_NAME, MWIN_TITLE };

static const struct BgTemplate sMapBgTemplates[] =
{
    {.bg = 0, .charBaseIndex = 0, .mapBaseIndex = 31, .screenSize = 0, .paletteMode = 0, .priority = 0, .baseTile = 0},
    {.bg = 1, .charBaseIndex = 3, .mapBaseIndex = 30, .screenSize = 0, .paletteMode = 0, .priority = 0, .baseTile = 0},
    {.bg = 2, .charBaseIndex = 1, .mapBaseIndex = 28, .screenSize = 2, .paletteMode = 1, .priority = 2, .baseTile = 0},
};

static const struct WindowTemplate sMapWindowTemplates[] =
{
    [MWIN_NAME]  = {.bg = 0, .tilemapLeft = 17, .tilemapTop = 17, .width = 12, .height = 2, .paletteNum = 15, .baseBlock = 1},
    [MWIN_TITLE] = {.bg = 0, .tilemapLeft = 17, .tilemapTop = 1, .width = 12, .height = 2, .paletteNum = 15, .baseBlock = 25},
    DUMMY_WIN_TEMPLATE
};

static const u8 sText_MapTitle[] = _("{A_BUTTON} Notes  {B_BUTTON} Index");

static void ResetScreen(void)
{
    SetVBlankCallback(NULL);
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

static void VBlankCB(void)
{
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

static void PrintMapName(void)
{
    FillWindowPixelBuffer(MWIN_NAME, PIXEL_FILL(1));
    if (sNotes->regionMap.mapSecType != MAPSECTYPE_NONE)
        AddTextPrinterParameterized(MWIN_NAME, FONT_NORMAL, sNotes->regionMap.mapSecName, 0, 1, 0, NULL);
    CopyWindowToVram(MWIN_NAME, COPYWIN_FULL);
}

void CB2_DrOpenPokeLog(void)
{
    sNotes = AllocZeroed(sizeof(*sNotes));
    sNotes->state = 0;
    SetMainCallback2(CB2_MapPage);
}

static void CB2_MapPage(void)
{
    switch (sNotes->state)
    {
    case 0:
        ResetScreen();
        ResetBgsAndClearDma3BusyFlags(0);
        InitBgsFromTemplates(0, sMapBgTemplates, ARRAY_COUNT(sMapBgTemplates));
        InitWindows(sMapWindowTemplates);
        DeactivateAllTextPrinters();
        LoadUserWindowBorderGfx(0, 0x27, BG_PLTT_ID(13));
        LoadPalette(GetOverworldTextboxPalettePtr(), BG_PLTT_ID(15), PLTT_SIZE_4BPP);
        ClearScheduledBgCopiesToVram();
        SetVBlankCallback(VBlankCB);
        sNotes->state++;
        break;
    case 1:
        InitRegionMap(&sNotes->regionMap, FALSE);
        if (sNotes->haveCursor)
            DrRegionMapSetCursor(sNotes->cursorX, sNotes->cursorY);
        CreateRegionMapPlayerIcon(0, 0);
        CreateRegionMapCursor(1, 1);
        sNotes->state++;
        break;
    case 2:
        DrawStdFrameWithCustomTileAndPalette(MWIN_TITLE, FALSE, 0x27, 0xd);
        FillWindowPixelBuffer(MWIN_TITLE, PIXEL_FILL(1));
        AddTextPrinterParameterized(MWIN_TITLE, FONT_NORMAL, sText_MapTitle,
                                    GetStringCenterAlignXOffset(FONT_NORMAL, sText_MapTitle, 12 * 8), 1, 0, NULL);
        CopyWindowToVram(MWIN_TITLE, COPYWIN_FULL);
        DrawStdFrameWithCustomTileAndPalette(MWIN_NAME, FALSE, 0x27, 0xd);
        PrintMapName();
        ScheduleBgCopyTilemapToVram(0);
        BeginNormalPaletteFade(PALETTES_ALL, 0, 16, 0, RGB_BLACK);
        SetGpuRegBits(REG_OFFSET_DISPCNT, DISPCNT_OBJ_1D_MAP | DISPCNT_OBJ_ON);
        ShowBg(0);
        ShowBg(2);
        sNotes->state++;
        break;
    case 3:
        if (!gPaletteFade.active)
            sNotes->state++;
        break;
    case 4:
        switch (DoRegionMapInputCallback())
        {
        case MAP_INPUT_MOVE_END:
            PrintMapName();
            break;
        case MAP_INPUT_A_BUTTON:
            if (sNotes->regionMap.mapSecType != MAPSECTYPE_NONE)
            {
                PlaySE(SE_SELECT);
                sNotes->cursorX = sNotes->regionMap.cursorPosX;
                sNotes->cursorY = sNotes->regionMap.cursorPosY;
                sNotes->haveCursor = TRUE;
                sNotes->mapSecId = sNotes->regionMap.mapSecId;
                StringCopy(sNotes->mapSecName, sNotes->regionMap.mapSecName);
                BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, RGB_BLACK);
                sNotes->state = 10;
            }
            break;
        case MAP_INPUT_B_BUTTON:
            PlaySE(SE_DEX_PAGE);
            BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, RGB_BLACK);
            sNotes->state = 20;
            break;
        }
        break;
    case 10:    // on to the place's notes
        if (!gPaletteFade.active)
        {
            FreeRegionMapIconResources();
            FreeAllWindowBuffers();
            sNotes->state = 0;
            SetMainCallback2(CB2_NotesPage);
        }
        break;
    case 20:    // on to the index
        if (!gPaletteFade.active)
        {
            FreeRegionMapIconResources();
            FreeAllWindowBuffers();
            TRY_FREE_AND_SET_NULL(sNotes);
            gMain.state = 0;
            SetMainCallback2(CB2_OpenPokedexPlusHGSS);
        }
        break;
    }
    MainLoopCommon();
}

// ---------------------------------------------------------------------------------------------------------------
// The notes page

enum { NWIN_HEADER, NWIN_FOOTER, NWIN_LEFT, NWIN_RIGHT };

// the PokéLog's vellum and leather (tools/art/pokelog/retint.py), in BG palette 15
enum { C_NONE, C_VELLUM, C_INK, C_SHADOW, C_RED, C_LEATHER, C_LEATHER_DARK, C_PANEL, C_GREY };
static const u16 sNotesPal[16] =
{
    RGB(31, 29, 26), RGB(31, 29, 26), RGB(6, 3, 2), RGB(26, 23, 17), RGB(19, 5, 4), RGB(20, 13, 8), RGB(12, 7, 4),
    RGB(28, 25, 19), RGB(22, 19, 15),
};

static const struct BgTemplate sNotesBgTemplates[] =
{
    {.bg = 0, .charBaseIndex = 0, .mapBaseIndex = 31, .screenSize = 0, .paletteMode = 0, .priority = 1, .baseTile = 0},
    {.bg = 1, .charBaseIndex = 1, .mapBaseIndex = 30, .screenSize = 0, .paletteMode = 0, .priority = 1, .baseTile = 0},
};

static const struct WindowTemplate sNotesWindowTemplates[] =
{
    [NWIN_HEADER] = {.bg = 0, .tilemapLeft = 0, .tilemapTop = 0, .width = 30, .height = 2, .paletteNum = 15, .baseBlock = 1},
    [NWIN_FOOTER] = {.bg = 0, .tilemapLeft = 0, .tilemapTop = 18, .width = 30, .height = 2, .paletteNum = 15, .baseBlock = 61},
    [NWIN_LEFT]   = {.bg = 1, .tilemapLeft = 0, .tilemapTop = 2, .width = 15, .height = 16, .paletteNum = 15, .baseBlock = 1},
    [NWIN_RIGHT]  = {.bg = 1, .tilemapLeft = 15, .tilemapTop = 2, .width = 15, .height = 16, .paletteNum = 15, .baseBlock = 241},
    DUMMY_WIN_TEMPLATE
};

static const u8 sText_Land[] = _("Land");
static const u8 sText_Water[] = _("Water");
static const u8 sText_Rod[] = _("Rod");
static const u8 *const sTabNames[TAB_COUNT] = {sText_Land, sText_Water, sText_Rod};
static const u8 sText_Unknown[] = _("???");
static const u8 sText_Common[] = _("Common");
static const u8 sText_Frequent[] = _("Frequent");
static const u8 sText_Scarce[] = _("Scarce");
static const u8 sText_Rare[] = _("Rare");
static const u8 sText_RareUnknown[] = _("Rare  ?");
static const u8 sText_Lv[] = _("  Lv ");
static const u8 sText_Dash[] = _("-");
static const u8 sText_Nothing[] = _("Nothing wild is noted\nhere.");
static const u8 sText_OnLand[] = _("% of encounters on land");
static const u8 sText_OnWater[] = _("% of encounters on water");
static const u8 sText_Old[] = _("Old ");
static const u8 sText_Good[] = _("Good ");
static const u8 sText_Super[] = _("Super ");
static const u8 sText_Pct[] = _("%");
static const u8 sText_Gap[] = _(", ");
static const u8 sText_Colon[] = _(": ");
static const u8 sText_LBtn[] = _("{L_BUTTON}");
static const u8 sText_RBtn[] = _("{R_BUTTON}");
static const u8 sText_Select[] = _("{SELECT_BUTTON}");

static const u8 *RarityText(u32 pct)
{
    if (pct >= 20)
        return sText_Common;
    if (pct >= 10)
        return sText_Frequent;
    if (pct >= 2)
        return sText_Scarce;
    return sText_Rare;
}

static const u8 *PartName(void)
{
    u32 i;
    u16 map = (sNotes->mapGroup[sNotes->page] << 8) | sNotes->mapNum[sNotes->page];
    for (i = 0; i < ARRAY_COUNT(sPartNames); i++)
        if (sPartNames[i].map == map)
            return sPartNames[i].name;
    return NULL;
}

static void DrawHeader(void)
{
    static const u8 colRed[] = {C_NONE, C_RED, C_NONE};
    static const u8 colInk[] = {C_NONE, C_INK, C_NONE};
    static const u8 colGrey[] = {C_NONE, C_GREY, C_NONE};
    s32 x, t;

    FillWindowPixelBuffer(NWIN_HEADER, PIXEL_FILL(C_PANEL));
    FillWindowPixelRect(NWIN_HEADER, PIXEL_FILL(C_LEATHER), 0, 14, 240, 1);
    FillWindowPixelRect(NWIN_HEADER, PIXEL_FILL(C_LEATHER_DARK), 0, 15, 240, 1);
    AddTextPrinterParameterized3(NWIN_HEADER, FONT_BLACKLETTER, 4, 0, colRed, TEXT_SKIP_DRAW, sNotes->mapSecName);

    // the tabs, right-aligned, between L and R
    x = 240 - 2 - GetStringWidth(FONT_NORMAL, sText_RBtn, 0);
    AddTextPrinterParameterized3(NWIN_HEADER, FONT_NORMAL, x, 0, colInk, TEXT_SKIP_DRAW, sText_RBtn);
    for (t = TAB_COUNT - 1; t >= 0; t--)
    {
        s32 w = GetStringWidth(FONT_BLACKLETTER, sTabNames[t], 0);
        x -= w + 6;
        if (t == sNotes->tab)
        {
            AddTextPrinterParameterized3(NWIN_HEADER, FONT_BLACKLETTER, x, 0, colRed, TEXT_SKIP_DRAW, sTabNames[t]);
            FillWindowPixelRect(NWIN_HEADER, PIXEL_FILL(C_RED), x, 12, w - 1, 1);
        }
        else
        {
            AddTextPrinterParameterized3(NWIN_HEADER, FONT_BLACKLETTER, x, 0, TabHasMons(t) ? colInk : colGrey,
                                         TEXT_SKIP_DRAW, sTabNames[t]);
        }
    }
    x -= 2 + GetStringWidth(FONT_NORMAL, sText_LBtn, 0);
    AddTextPrinterParameterized3(NWIN_HEADER, FONT_NORMAL, x, 0, colInk, TEXT_SKIP_DRAW, sText_LBtn);
    CopyWindowToVram(NWIN_HEADER, COPYWIN_FULL);
}

static void DrawFooter(void)
{
    static const u8 colInk[] = {C_NONE, C_INK, C_SHADOW};
    static const u8 colLeather[] = {C_NONE, C_LEATHER_DARK, C_NONE};
    u8 *s = gStringVar4;
    const u8 *part = PartName();

    FillWindowPixelBuffer(NWIN_FOOTER, PIXEL_FILL(C_PANEL));
    FillWindowPixelRect(NWIN_FOOTER, PIXEL_FILL(C_LEATHER_DARK), 0, 0, 240, 1);
    FillWindowPixelRect(NWIN_FOOTER, PIXEL_FILL(C_LEATHER), 0, 1, 240, 1);
    s[0] = EOS;
    if (sNotes->numEntries != 0)
    {
        const struct NoteEntry *e = &sNotes->entries[sNotes->sel];
        if (e->species == SPECIES_NONE)
            s = StringCopy(s, sText_Unknown);
        else
            s = StringCopy(s, GetSpeciesName(e->species));
        s = StringCopy(s, sText_Colon);
        if (sNotes->tab == TAB_ROD)
        {
            static const u8 *const rods[3] = {sText_Old, sText_Good, sText_Super};
            u32 r;
            bool32 first = TRUE;
            for (r = 0; r < 3; r++)
            {
                if (e->rodPct[r] == 0)
                    continue;
                if (!first)
                    s = StringCopy(s, sText_Gap);
                s = StringCopy(s, rods[r]);
                s = ConvertIntToDecimalStringN(s, e->rodPct[r], STR_CONV_MODE_LEFT_ALIGN, 3);
                s = StringCopy(s, sText_Pct);
                first = FALSE;
            }
        }
        else
        {
            s = ConvertIntToDecimalStringN(s, e->pct, STR_CONV_MODE_LEFT_ALIGN, 3);
            s = StringCopy(s, sNotes->tab == TAB_LAND ? sText_OnLand : sText_OnWater);
        }
    }
    AddTextPrinterParameterized3(NWIN_FOOTER, FONT_SMALL_NARROW, 4, 3, colInk, TEXT_SKIP_DRAW, gStringVar4);
    if (sNotes->numMaps > 1 && part != NULL)
    {
        s = StringCopy(gStringVar1, sText_Select);
        StringCopy(s, part);
        AddTextPrinterParameterized3(NWIN_FOOTER, FONT_SMALL_NARROW, 236 - GetStringWidth(FONT_SMALL_NARROW, gStringVar1, 0), 3,
                                     colLeather, TEXT_SKIP_DRAW, gStringVar1);
    }
    CopyWindowToVram(NWIN_FOOTER, COPYWIN_FULL);
}

static void DestroyIcons(void)
{
    u32 i;
    for (i = 0; i < MAX_ENTRIES; i++)
    {
        if (sNotes->iconSpriteIds[i] != SPRITE_NONE)
            FreeAndDestroyMonIconSprite(&gSprites[sNotes->iconSpriteIds[i]]);
        sNotes->iconSpriteIds[i] = SPRITE_NONE;
    }
}

static void DrawEntries(void)
{
    // background 0: the glyphs' empty pixels aren't drawn, so the two lines of an entry can overlap their cells
    static const u8 colName[] = {C_NONE, C_INK, C_SHADOW};
    static const u8 colNameSel[] = {C_NONE, C_INK, C_SHADOW};
    static const u8 colSub[] = {C_NONE, C_LEATHER_DARK, C_NONE};
    static const u8 colSubSel[] = {C_NONE, C_LEATHER_DARK, C_NONE};
    u32 i, w;

    DestroyIcons();
    FillWindowPixelBuffer(NWIN_LEFT, PIXEL_FILL(C_VELLUM));
    FillWindowPixelBuffer(NWIN_RIGHT, PIXEL_FILL(C_VELLUM));
    FillWindowPixelRect(NWIN_LEFT, PIXEL_FILL(C_PANEL), 119, 1, 1, 126);    // the fold between the columns

    if (sNotes->numEntries == 0)
    {
        AddTextPrinterParameterized3(NWIN_LEFT, FONT_NORMAL, 8, 8, colName, TEXT_SKIP_DRAW, sText_Nothing);
    }
    for (i = 0; i < sNotes->numEntries; i++)
    {
        const struct NoteEntry *e = &sNotes->entries[i];
        u32 col = i % 2, row = i / 2;
        u32 win = col ? NWIN_RIGHT : NWIN_LEFT;
        u32 y = row * ROW_H;
        bool32 sel = (i == sNotes->sel);
        u8 *s;

        if (sel)
        {
            FillWindowPixelRect(win, PIXEL_FILL(C_LEATHER), 1, y, 117, ROW_H);
            FillWindowPixelRect(win, PIXEL_FILL(C_PANEL), 2, y + 1, 115, ROW_H - 2);
        }
        AddTextPrinterParameterized3(win, FONT_NORMAL, 31, y, sel ? colNameSel : colName, TEXT_SKIP_DRAW,
                                     e->species == SPECIES_NONE ? sText_Unknown : GetSpeciesName(e->species));
        if (e->species == SPECIES_NONE)
        {
            StringCopy(gStringVar4, sText_RareUnknown);
        }
        else
        {
            s = StringCopy(gStringVar4, RarityText(e->pct));
            s = StringCopy(s, sText_Lv);
            s = ConvertIntToDecimalStringN(s, e->minLv, STR_CONV_MODE_LEFT_ALIGN, 3);
            if (e->maxLv != e->minLv)
            {
                s = StringCopy(s, sText_Dash);
                ConvertIntToDecimalStringN(s, e->maxLv, STR_CONV_MODE_LEFT_ALIGN, 3);
            }
        }
        AddTextPrinterParameterized3(win, FONT_SMALL, 31, y + 10, sel ? colSubSel : colSub, TEXT_SKIP_DRAW, gStringVar4);

        w = CreateMonIcon(e->species, sel ? SpriteCB_MonIcon : SpriteCallbackDummy,
                          col * 120 + 16, 16 + y + 9, 1, 0);
        if (w != MAX_SPRITES)
        {
            gSprites[w].oam.priority = 0;
            sNotes->iconSpriteIds[i] = w;
        }
    }
    CopyWindowToVram(NWIN_LEFT, COPYWIN_FULL);
    CopyWindowToVram(NWIN_RIGHT, COPYWIN_FULL);
}

static void RedrawPage(void)
{
    BuildEntries();
    if (sNotes->sel >= sNotes->numEntries)
        sNotes->sel = 0;
    DrawHeader();
    DrawEntries();
    DrawFooter();
}

static void FirstTabWithMons(void)
{
    u32 t;
    for (t = 0; t < TAB_COUNT; t++)
    {
        if (TabHasMons(t))
        {
            sNotes->tab = t;
            return;
        }
    }
    sNotes->tab = TAB_LAND;
}

static bool32 StepTab(s32 dir)
{
    s32 t = sNotes->tab;
    u32 n;
    for (n = 0; n < TAB_COUNT - 1; n++)
    {
        t = (t + dir + TAB_COUNT) % TAB_COUNT;
        if (TabHasMons(t))
        {
            sNotes->tab = t;
            sNotes->sel = 0;
            return TRUE;
        }
    }
    return FALSE;
}

static void CB2_NotesPage(void)
{
    u32 i;
    switch (sNotes->state)
    {
    case 0:
        ResetScreen();
        ResetBgsAndClearDma3BusyFlags(0);
        InitBgsFromTemplates(0, sNotesBgTemplates, ARRAY_COUNT(sNotesBgTemplates));
        InitWindows(sNotesWindowTemplates);
        DeactivateAllTextPrinters();
        LoadPalette(sNotesPal, BG_PLTT_ID(15), sizeof(sNotesPal));
        LoadPalette(sNotesPal, BG_PLTT_ID(0), PLTT_SIZEOF(2));      // the backdrop is vellum
        LoadMonIconPalettes();
        for (i = 0; i < MAX_ENTRIES; i++)
            sNotes->iconSpriteIds[i] = SPRITE_NONE;
        FindPlaceMaps();
        sNotes->page = 0;
        sNotes->sel = 0;
        FirstTabWithMons();
        sNotes->state++;
        break;
    case 1:
        RedrawPage();
        PutWindowTilemap(NWIN_HEADER);
        PutWindowTilemap(NWIN_FOOTER);
        PutWindowTilemap(NWIN_LEFT);
        PutWindowTilemap(NWIN_RIGHT);
        ScheduleBgCopyTilemapToVram(0);
        ScheduleBgCopyTilemapToVram(1);
        SetVBlankCallback(VBlankCB);
        SetGpuReg(REG_OFFSET_DISPCNT, DISPCNT_OBJ_1D_MAP | DISPCNT_OBJ_ON);
        ShowBg(0);
        ShowBg(1);
        BeginNormalPaletteFade(PALETTES_ALL, 0, 16, 0, RGB_BLACK);
        sNotes->state++;
        break;
    case 2:
        if (!gPaletteFade.active)
            sNotes->state++;
        break;
    case 3:
        if (JOY_NEW(B_BUTTON))
        {
            PlaySE(SE_SELECT);
            BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, RGB_BLACK);
            sNotes->state = 10;
        }
        else if (JOY_NEW(L_BUTTON) || JOY_NEW(R_BUTTON))
        {
            if (StepTab(JOY_NEW(R_BUTTON) ? 1 : -1))
            {
                PlaySE(SE_DEX_PAGE);
                RedrawPage();
            }
        }
        else if (JOY_NEW(SELECT_BUTTON) && sNotes->numMaps > 1)
        {
            PlaySE(SE_DEX_PAGE);
            sNotes->page = (sNotes->page + 1) % sNotes->numMaps;
            sNotes->sel = 0;
            FirstTabWithMons();
            RedrawPage();
        }
        else if (sNotes->numEntries != 0)
        {
            s32 sel = sNotes->sel;
            if (JOY_REPEAT(DPAD_RIGHT) && sel % 2 == 0 && sel + 1 < sNotes->numEntries)
                sel++;
            else if (JOY_REPEAT(DPAD_LEFT) && sel % 2 == 1)
                sel--;
            else if (JOY_REPEAT(DPAD_DOWN) && sel + 2 < sNotes->numEntries)
                sel += 2;
            else if (JOY_REPEAT(DPAD_UP) && sel >= 2)
                sel -= 2;
            if (sel != sNotes->sel)
            {
                PlaySE(SE_SELECT);
                sNotes->sel = sel;
                DrawEntries();
                DrawFooter();
            }
        }
        break;
    case 10:
        if (!gPaletteFade.active)
        {
            DestroyIcons();
            FreeMonIconPalettes();
            FreeAllWindowBuffers();
            sNotes->state = 0;
            SetMainCallback2(CB2_MapPage);
        }
        break;
    }
    MainLoopCommon();
}
