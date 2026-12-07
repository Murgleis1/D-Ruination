// DR: the in-game trade among the stars (user 2026-12-07: "change the background into something more beautifully
// abstract like a sea of stars (looking out into space) and the pokeballs pass each other like little comets in the
// night"; mock v2, assets/trade_scene/mock_v2.gif, approved: "I think the animation seems like it could be really
// great. Lets proceed").
//
// Replaces the stock in-game trade's Game Boys and link cable (src/trade.c, DoTradeAnim_Wireless):
//   launch    the ball, gone white, gathers a pale blue glow and rises off the top as a comet
//   crossing  two comets in the open sky, one climbing, one falling; as they pass, a starburst, and the two Pokémon
//             glimmer for a moment as constellations (their outlines in stars, drawn from their own pictures)
//   arrive    the gold comet falls, slows and settles into a ball at (120, 84), where the stock scene opens it
//
// The sky is BG2 (graphics/trade_scene/sky.png; stars twinkle by palette, the sky drifts by scrolling). The
// constellations are drawn at run time on a BG1 canvas. Comets, glows, sparks and the starburst are sprites. BG1 and
// the sprites blend additively (BLDALPHA 16,16) over the sky, so their dark colours add little light.
#include "global.h"
#include "dr_trade_stars.h"
#include "decompress.h"
#include "gpu_regs.h"
#include "malloc.h"
#include "palette.h"
#include "random.h"
#include "sound.h"
#include "sprite.h"
#include "trig.h"
#include "constants/rgb.h"
#include "constants/songs.h"

u16 ArcTan2Neg(s16 x, s16 y);

#define TAG_STREAK 0x5A50
#define TAG_GLOW   0x5A51
#define TAG_SPARK  0x5A52
#define TAG_BURST  0x5A53
#define TAG_BLUE   0x5A50
#define TAG_GOLD   0x5A51
#define TAG_WHITE  0x5A52

#define SKY_PAL    1     // BG palette of the sky
#define CANVAS_PAL 2     // BG palette of the constellations

// the constellation canvas: BG1, charbase 0, screenbase 5; a window of 24x12 tiles at tile (4, 3)
#define CANVAS_TX 4
#define CANVAS_TY 3
#define CANVAS_W 24
#define CANVAS_H 12
#define CANVAS_SIZE (CANVAS_W * CANVAS_H * TILE_SIZE_4BPP)

static const u16 sSky_Pal[] = INCBIN_U16("graphics/trade_scene/sky.gbapal");
static const u32 sSky_Gfx[] = INCBIN_U32("graphics/trade_scene/sky.4bpp");
static const u16 sSky_Map[] = INCBIN_U16("graphics/trade_scene/sky_map.bin");
static const u32 sStreak_Gfx[] = INCBIN_U32("graphics/trade_scene/streak.4bpp");
static const u32 sGlow_Gfx[] = INCBIN_U32("graphics/trade_scene/glow.4bpp");
static const u32 sSpark_Gfx[] = INCBIN_U32("graphics/trade_scene/spark.4bpp");
static const u32 sBurst_Gfx[] = INCBIN_U32("graphics/trade_scene/burst.4bpp");
static const u16 sBlue_Pal[] = INCBIN_U16("graphics/trade_scene/blue.gbapal");
static const u16 sGold_Pal[] = INCBIN_U16("graphics/trade_scene/gold.gbapal");
static const u16 sWhite_Pal[] = INCBIN_U16("graphics/trade_scene/white.gbapal");

static const struct SpriteSheet sSheets[] =
{
    {sStreak_Gfx, sizeof(sStreak_Gfx), TAG_STREAK},
    {sGlow_Gfx,   sizeof(sGlow_Gfx),   TAG_GLOW},
    {sSpark_Gfx,  sizeof(sSpark_Gfx),  TAG_SPARK},
    {sBurst_Gfx,  sizeof(sBurst_Gfx),  TAG_BURST},
};

static const struct SpritePalette sPalettes[] =
{
    {sBlue_Pal,  TAG_BLUE},
    {sGold_Pal,  TAG_GOLD},
    {sWhite_Pal, TAG_WHITE},
};

static const struct OamData sOam_Streak = {.affineMode = ST_OAM_AFFINE_DOUBLE, .objMode = ST_OAM_OBJ_BLEND,
    .shape = SPRITE_SHAPE(64x64), .size = SPRITE_SIZE(64x64), .priority = 1};
static const struct OamData sOam_Glow = {.affineMode = ST_OAM_AFFINE_DOUBLE, .objMode = ST_OAM_OBJ_BLEND,
    .shape = SPRITE_SHAPE(32x32), .size = SPRITE_SIZE(32x32), .priority = 1};
static const struct OamData sOam_Spark = {.affineMode = ST_OAM_AFFINE_OFF, .objMode = ST_OAM_OBJ_BLEND,
    .shape = SPRITE_SHAPE(8x8), .size = SPRITE_SIZE(8x8), .priority = 1};
static const struct OamData sOam_Burst = {.affineMode = ST_OAM_AFFINE_DOUBLE, .objMode = ST_OAM_OBJ_BLEND,
    .shape = SPRITE_SHAPE(64x64), .size = SPRITE_SIZE(64x64), .priority = 1};

static const union AnimCmd sAnim_Spark[] =
{
    ANIMCMD_FRAME(0, 5),
    ANIMCMD_FRAME(1, 5),
    ANIMCMD_FRAME(2, 5),
    ANIMCMD_FRAME(3, 5),
    ANIMCMD_END
};
static const union AnimCmd *const sAnims_Spark[] = {sAnim_Spark};

static void SpriteCB_Spark(struct Sprite *sprite);
static void SpriteCB_Fx(struct Sprite *sprite);

static const struct SpriteTemplate sTemplate_Streak = {TAG_STREAK, TAG_BLUE, &sOam_Streak, gDummySpriteAnimTable, NULL,
    gDummySpriteAffineAnimTable, SpriteCallbackDummy};
static const struct SpriteTemplate sTemplate_Glow = {TAG_GLOW, TAG_BLUE, &sOam_Glow, gDummySpriteAnimTable, NULL,
    gDummySpriteAffineAnimTable, SpriteCallbackDummy};
static const struct SpriteTemplate sTemplate_Spark = {TAG_SPARK, TAG_BLUE, &sOam_Spark, sAnims_Spark, NULL,
    gDummySpriteAffineAnimTable, SpriteCB_Spark};
static const struct SpriteTemplate sTemplate_Burst = {TAG_BURST, TAG_WHITE, &sOam_Burst, gDummySpriteAnimTable, NULL,
    gDummySpriteAffineAnimTable, SpriteCallbackDummy};

// the twinkle groups (sky palette 10-15): speed (sine steps per 2 frames) and phase
static const u8 sTwinkleRate[6] = {3, 5, 2, 4, 3, 6};
static const u8 sTwinklePhase[6] = {0, 40, 90, 140, 180, 220};

// the constellations' colours at full strength (canvas palette 1-5)
#define CON_BLUE_LINE 1
#define CON_BLUE_HALO 2
#define CON_GOLD_LINE 3
#define CON_GOLD_HALO 4
#define CON_CORE      5
static const u16 sConstellation_Pal[6] =
{
    RGB(0, 0, 0), RGB(6, 9, 12), RGB(11, 15, 19), RGB(12, 9, 6), RGB(19, 15, 11), RGB(31, 31, 31)
};
static const u8 sConPrio[6] = {0, 1, 2, 1, 2, 3};

struct Comet
{
    u8 ball, streak, glow;
    u8 pal;            // sprite palette slot of its light
    s32 x, y;          // in 1/256 px
    s32 px, py;        // last frame's
    u8 sparkTimer;
};

struct DrStars
{
    u16 frame;
    u32 driftX, driftY;          // in 1/256 px
    u16 driftSpeed, driftTarget; // in 1/256 px a frame
    u16 timer;
    struct Comet comet[2];
    u8 burst;
    u8 arrivedBall;
    u16 conAlpha;                // 0-256
    u8 *canvas;
};

static EWRAM_DATA struct DrStars *sStars = NULL;

// ---- small helpers ----------------------------------------------------------------------------------------------
static u16 ScaleColor(u16 c, u16 a)     // a: 0-256
{
    u16 r = ((c & 0x1F) * a) >> 8, g = (((c >> 5) & 0x1F) * a) >> 8, b = (((c >> 10) & 0x1F) * a) >> 8;
    return RGB(r, g, b);
}

static u16 MixColor(u16 from, u16 to, u16 w)  // w: 0-256
{
    s32 r0 = from & 0x1F, g0 = (from >> 5) & 0x1F, b0 = (from >> 10) & 0x1F;
    s32 r1 = to & 0x1F, g1 = (to >> 5) & 0x1F, b1 = (to >> 10) & 0x1F;
    return RGB(r0 + (((r1 - r0) * w) >> 8), g0 + (((g1 - g0) * w) >> 8), b0 + (((b1 - b0) * w) >> 8));
}

// Writes a colour so it shows now, and survives any fade that isn't touching this palette.
static void SetColor(u16 index, u16 color)
{
    u16 pal = index / 16;
    gPlttBufferUnfaded[index] = color;
    if (!gPaletteFade.active || !(gPaletteFade.multipurpose1 & (1 << pal)))
        gPlttBufferFaded[index] = color;
}

static u8 NewFx(const struct SpriteTemplate *template, s16 x, s16 y, u8 subpriority, u16 palTag)
{
    u8 id = CreateSprite(template, x, y, subpriority);
    if (id == MAX_SPRITES)
        return MAX_SPRITES;
    gSprites[id].oam.paletteNum = IndexOfSpritePaletteTag(palTag);
    if (gSprites[id].oam.affineMode & ST_OAM_AFFINE_ON_MASK)
    {
        gSprites[id].affineAnimPaused = TRUE;
        SetOamMatrixRotationScaling(gSprites[id].oam.matrixNum, 0x100, 0x100, 0);
    }
    return id;
}

static void KillFx(u8 *id)
{
    if (*id == MAX_SPRITES)
        return;
    FreeSpriteOamMatrix(&gSprites[*id]);
    DestroySprite(&gSprites[*id]);
    *id = MAX_SPRITES;
}

static void SetFxScale(u8 id, s16 xScale, s16 yScale, u16 rotation)
{
    if (id == MAX_SPRITES)
        return;
    if (xScale < 0x10 || yScale < 0x10)
    {
        gSprites[id].invisible = TRUE;
        return;
    }
    gSprites[id].invisible = FALSE;
    SetOamMatrixRotationScaling(gSprites[id].oam.matrixNum, xScale, yScale, rotation);
}

// ---- the sky ----------------------------------------------------------------------------------------------------
void DrStars_Init(void)
{
    u32 i;
    vu16 *map;

    sStars = AllocZeroed(sizeof(*sStars));
    sStars->driftSpeed = sStars->driftTarget = 0x30;
    sStars->burst = sStars->arrivedBall = MAX_SPRITES;
    for (i = 0; i < 2; i++)
        sStars->comet[i].ball = sStars->comet[i].streak = sStars->comet[i].glow = MAX_SPRITES;

    // BG2: the sky
    LoadPalette(sSky_Pal, BG_PLTT_ID(SKY_PAL), PLTT_SIZE_4BPP);
    DmaCopy16(3, sSky_Gfx, (void *)BG_CHAR_ADDR(1), sizeof(sSky_Gfx));
    DmaCopy16(3, sSky_Map, (void *)BG_SCREEN_ADDR(18), sizeof(sSky_Map));
    SetGpuReg(REG_OFFSET_BG2CNT, BGCNT_PRIORITY(3) | BGCNT_CHARBASE(1) | BGCNT_16COLOR | BGCNT_SCREENBASE(18) | BGCNT_TXT256x256);

    // BG1: the constellation canvas, blank for now (tile 0 blank; the window's tiles 1-288)
    LoadPalette(sConstellation_Pal, BG_PLTT_ID(CANVAS_PAL), sizeof(sConstellation_Pal));
    for (i = 1; i < 6; i++)
        SetColor(BG_PLTT_ID(CANVAS_PAL) + i, 0);
    CpuFill16(0, (void *)BG_CHAR_ADDR(0), TILE_SIZE_4BPP * (1 + CANVAS_W * CANVAS_H));
    map = (vu16 *)BG_SCREEN_ADDR(5);
    for (i = 0; i < 32 * 32; i++)
    {
        u32 tx = i % 32, ty = i / 32;
        if (tx >= CANVAS_TX && tx < CANVAS_TX + CANVAS_W && ty >= CANVAS_TY && ty < CANVAS_TY + CANVAS_H)
            map[i] = (1 + (ty - CANVAS_TY) * CANVAS_W + (tx - CANVAS_TX)) | (CANVAS_PAL << 12);
        else
            map[i] = 0;
    }
    SetGpuReg(REG_OFFSET_BG1CNT, BGCNT_PRIORITY(2) | BGCNT_CHARBASE(0) | BGCNT_16COLOR | BGCNT_SCREENBASE(5) | BGCNT_TXT256x256);

    for (i = 0; i < ARRAY_COUNT(sSheets); i++)
        LoadSpriteSheet(&sSheets[i]);
    for (i = 0; i < ARRAY_COUNT(sPalettes); i++)
        LoadSpritePalette(&sPalettes[i]);

    SetGpuReg(REG_OFFSET_BLDCNT, BLDCNT_TGT1_BG1 | BLDCNT_EFFECT_BLEND | BLDCNT_TGT2_BG2 | BLDCNT_TGT2_BD);
    SetGpuReg(REG_OFFSET_BLDALPHA, BLDALPHA_BLEND(16, 16));
    SetGpuReg(REG_OFFSET_DISPCNT, DISPCNT_MODE_0 | DISPCNT_OBJ_1D_MAP | DISPCNT_BG0_ON | DISPCNT_BG1_ON | DISPCNT_BG2_ON | DISPCNT_OBJ_ON);
}

void DrStars_Tick(void)
{
    u32 g;

    if (sStars == NULL)
        return;
    sStars->frame++;
    // the stars twinkle: each group swells and fades between its own colour and the sky's
    for (g = 0; g < 6; g++)
    {
        u16 w = 148 + Sin((u8)(((sStars->frame * sTwinkleRate[g]) >> 1) + sTwinklePhase[g]), 108);
        SetColor(BG_PLTT_ID(SKY_PAL) + 10 + g, MixColor(sSky_Pal[2], sSky_Pal[10 + g], w));
    }
    // the sky drifts, quicker while the comets cross
    if (sStars->driftSpeed < sStars->driftTarget)
        sStars->driftSpeed += 4;
    else if (sStars->driftSpeed > sStars->driftTarget)
        sStars->driftSpeed -= 2;
    sStars->driftX += sStars->driftSpeed;
    sStars->driftY += (sStars->driftSpeed * 3) / 8;
}

s16 DrStars_SkyX(void)
{
    return sStars ? (s16)(sStars->driftX >> 8) : 0;
}

s16 DrStars_SkyY(void)
{
    return sStars ? (s16)(sStars->driftY >> 8) : 0;
}

// ---- comets -----------------------------------------------------------------------------------------------------
static void Comet_Create(struct Comet *c, const struct SpriteTemplate *ballTemplate, u16 palTag, s32 x, s32 y)
{
    c->pal = IndexOfSpritePaletteTag(palTag);
    c->x = c->px = x;
    c->y = c->py = y;
    c->sparkTimer = 0;
    c->glow = NewFx(&sTemplate_Glow, x >> 8, y >> 8, 4, palTag);
    c->streak = NewFx(&sTemplate_Streak, x >> 8, y >> 8, 3, palTag);
    if (c->streak != MAX_SPRITES)
        gSprites[c->streak].invisible = TRUE;
    if (ballTemplate != NULL)
    {
        c->ball = CreateSprite(ballTemplate, x >> 8, y >> 8, 0);
        if (c->ball != MAX_SPRITES)
            gSprites[c->ball].callback = SpriteCallbackDummy;
    }
}

static void Comet_Destroy(struct Comet *c, bool8 keepBall)
{
    KillFx(&c->streak);
    KillFx(&c->glow);
    if (!keepBall)
        KillFx(&c->ball);
}

static void Comet_Spark(struct Comet *c, s32 dx, s32 dy, u32 speed)
{
    s32 back = (8 + (Random() % 26)) << 8, off = ((s32)(Random() % 13) - 6) << 8;   // in 1/256 px
    s32 sx = c->x - (dx * back) / (s32)speed + (-dy * off) / (s32)speed;   // dx/speed, dy/speed: the unit vector
    s32 sy = c->y - (dy * back) / (s32)speed + (dx * off) / (s32)speed;
    u8 id = CreateSprite(&sTemplate_Spark, sx >> 8, sy >> 8, 1);
    if (id == MAX_SPRITES)
        return;
    gSprites[id].oam.paletteNum = c->pal;
    gSprites[id].data[0] = (s16)(Random() % 9) - 4;      // drift, in 1/16 px a frame
    gSprites[id].data[1] = (s16)(Random() % 9) - 2;
}

// Moves a comet to (x, y); its tail points back the way it came, as long as `length` (0x100 = full) allows.
static void Comet_Place(struct Comet *c, s32 x, s32 y, s16 length)
{
    s32 dx, dy;
    u32 speed;

    c->px = c->x; c->py = c->y;
    c->x = x; c->y = y;
    dx = c->x - c->px; dy = c->y - c->py;
    speed = Sqrt(dx * dx + dy * dy);

    if (c->ball != MAX_SPRITES)
    {
        gSprites[c->ball].x = x >> 8; gSprites[c->ball].y = y >> 8;
        gSprites[c->ball].x2 = gSprites[c->ball].y2 = 0;
    }
    if (c->glow != MAX_SPRITES)
    {
        gSprites[c->glow].x = x >> 8; gSprites[c->glow].y = y >> 8;
    }
    if (c->streak != MAX_SPRITES)
    {
        if (speed < 16 || length < 0x10)
        {
            gSprites[c->streak].invisible = TRUE;
        }
        else
        {
            // the streak's head sits 26 px right of its centre (graphics/trade_scene/streak.png)
            s32 back = 26 * length;   // in 1/256 px
            gSprites[c->streak].x = (x - (dx * back) / (s32)speed) >> 8;
            gSprites[c->streak].y = (y - (dy * back) / (s32)speed) >> 8;
            SetFxScale(c->streak, length, 0x100, ArcTan2Neg(dx, dy));
        }
    }
    if (speed > 0x60 && ++c->sparkTimer >= 3)
    {
        c->sparkTimer = 0;
        Comet_Spark(c, dx, dy, speed);
    }
}

static void Comet_Glow(struct Comet *c, s16 scale)
{
    s16 pulse = Sin((u8)(sStars->frame * 6), 16);
    SetFxScale(c->glow, scale + (scale * pulse) / 256, scale + (scale * pulse) / 256, 0);
}

static void SpriteCB_Spark(struct Sprite *sprite)
{
    sprite->data[2] += sprite->data[0];
    sprite->data[3] += sprite->data[1];
    sprite->x2 = sprite->data[2] / 16;
    sprite->y2 = sprite->data[3] / 16;
    if (sprite->animEnded)
        DestroySprite(sprite);
}

// a one-shot glow or burst that shrinks away: data 0 timer, 1 duration, 2 starting scale
static void SpriteCB_Fx(struct Sprite *sprite)
{
    s32 left = sprite->data[1] - (++sprite->data[0]);
    if (left <= 0)
    {
        FreeSpriteOamMatrix(sprite);
        DestroySprite(sprite);
        return;
    }
    SetFxScale(sprite - gSprites, (sprite->data[2] * left) / sprite->data[1], (sprite->data[2] * left) / sprite->data[1], 0);
}

// ---- 1. launch --------------------------------------------------------------------------------------------------
void DrStars_StartLaunch(u8 ballSpriteId)
{
    struct Comet *c = &sStars->comet[0];
    struct Sprite *ball = &gSprites[ballSpriteId];

    ball->x += ball->x2; ball->y += ball->y2;
    ball->x2 = ball->y2 = 0;
    Comet_Create(c, NULL, TAG_BLUE, ball->x << 8, ball->y << 8);
    c->ball = ballSpriteId;
    SetFxScale(c->glow, 0, 0, 0);
    sStars->timer = 0;
}

bool8 DrStars_Launch(void)
{
    struct Comet *c = &sStars->comet[0];
    u16 t = ++sStars->timer;

    if (t <= 24)
    {
        // the ball gathers its light
        Comet_Glow(c, (t * 0x100) / 24);
        return FALSE;
    }
    else
    {
        // it rises, quicker and quicker, and leaves as a comet
        s32 f = t - 24;
        s32 vy = -(f * 16), vx = 90;
        s32 speed = Sqrt(vx * vx + vy * vy);
        Comet_Place(c, c->x + vx, c->y + vy, speed >= 0x300 ? 0x100 : (speed * 0x100) / 0x300);
        Comet_Glow(c, 0x100);
        if (c->y < -(64 << 8))
        {
            Comet_Destroy(c, FALSE);
            return TRUE;
        }
    }
    return FALSE;
}

// ---- 2. crossing ------------------------------------------------------------------------------------------------
static void Canvas_Put(s32 x, s32 y, u8 c)
{
    u8 *p;
    u32 lx, ly, tile, shift;

    x -= CANVAS_TX * 8; y -= CANVAS_TY * 8;
    if (x < 0 || y < 0 || x >= CANVAS_W * 8 || y >= CANVAS_H * 8)
        return;
    lx = x; ly = y;
    tile = (ly / 8) * CANVAS_W + lx / 8;
    p = &sStars->canvas[tile * TILE_SIZE_4BPP + (ly % 8) * 4 + (lx % 8) / 2];
    shift = (lx & 1) ? 4 : 0;
    if (sConPrio[c] >= sConPrio[(*p >> shift) & 0xF])
        *p = (*p & ~(0xF << shift)) | (c << shift);
}

static void Canvas_Line(s32 x0, s32 y0, s32 x1, s32 y1, u8 c)
{
    s32 dx = x1 > x0 ? x1 - x0 : x0 - x1, sx = x0 < x1 ? 1 : -1;
    s32 dy = y1 > y0 ? -(y1 - y0) : -(y0 - y1), sy = y0 < y1 ? 1 : -1;
    s32 err = dx + dy, e2;
    while (TRUE)
    {
        Canvas_Put(x0, y0, c);
        if (x0 == x1 && y0 == y1)
            break;
        e2 = 2 * err;
        if (e2 >= dy) { err += dy; x0 += sx; }
        if (e2 <= dx) { err += dx; y0 += sy; }
    }
}

static bool8 PicOpaque(const u8 *gfx, s32 x, s32 y)
{
    if (x < 0 || y < 0 || x >= 64 || y >= 64)
        return FALSE;
    return (gfx[((y / 8) * 8 + x / 8) * TILE_SIZE_4BPP + (y % 8) * 4 + (x % 8) / 2] >> ((x & 1) * 4)) & 0xF;
}

#define CON_POINTS 18

// The Pokémon's outline as a ring of stars: from the middle of its picture, the farthest of it along each of 18
// rays, joined by faint lines, 1.25x size, centred on (cx, cy).
static void DrawConstellation(const u8 *gfx, s32 cx, s32 cy, u8 line, u8 halo)
{
    s32 sumX = 0, sumY = 0, n = 0, x, y, k, r;
    s16 ptX[CON_POINTS], ptY[CON_POINTS];
    s32 count = 0;

    for (y = 0; y < 64; y++)
        for (x = 0; x < 64; x++)
            if (PicOpaque(gfx, x, y))
                sumX += x, sumY += y, n++;
    if (n == 0)
        return;
    sumX /= n; sumY /= n;
    for (k = 0; k < CON_POINTS; k++)
    {
        u8 angle = (k * 256) / CON_POINTS;
        s32 best = -1;
        for (r = 1; r < 46; r++)
        {
            x = sumX + Cos(angle, r);
            y = sumY + Sin(angle, r);
            if (PicOpaque(gfx, x, y))
                best = r;
        }
        if (best > 0)
        {
            ptX[count] = cx + (Cos(angle, best) * 5) / 4;
            ptY[count] = cy + (Sin(angle, best) * 5) / 4;
            count++;
        }
    }
    for (k = 0; k < count; k++)
        Canvas_Line(ptX[k], ptY[k], ptX[(k + 1) % count], ptY[(k + 1) % count], line);
    for (k = 0; k < count; k++)
    {
        Canvas_Put(ptX[k] + 1, ptY[k], halo);
        Canvas_Put(ptX[k], ptY[k] + 1, halo);
        Canvas_Put(ptX[k] - 1, ptY[k], halo);
        Canvas_Put(ptX[k], ptY[k] - 1, halo);
        Canvas_Put(ptX[k], ptY[k], CON_CORE);
    }
}

#define CROSS_FRAMES 168

void DrStars_StartCrossing(const u8 *sendGfx, const u8 *recvGfx, const struct SpriteTemplate *ballTemplate)
{
    sStars->canvas = AllocZeroed(CANVAS_SIZE);
    if (sStars->canvas != NULL)
    {
        DrawConstellation(sendGfx, 72, 70, CON_BLUE_LINE, CON_BLUE_HALO);
        DrawConstellation(recvGfx, 168, 80, CON_GOLD_LINE, CON_GOLD_HALO);
        DmaCopy16(3, sStars->canvas, (void *)(BG_CHAR_ADDR(0) + TILE_SIZE_4BPP), CANVAS_SIZE);
        FREE_AND_SET_NULL(sStars->canvas);
    }
    Comet_Create(&sStars->comet[0], ballTemplate, TAG_BLUE, -20 << 8, 178 << 8);
    Comet_Create(&sStars->comet[1], ballTemplate, TAG_GOLD, 260 << 8, -18 << 8);
    sStars->burst = NewFx(&sTemplate_Burst, 120, 80, 2, TAG_WHITE);
    SetFxScale(sStars->burst, 0, 0, 0);
    sStars->driftTarget = 0xC0;
    sStars->timer = 0;
}

static void SetConstellationAlpha(u16 a)
{
    u32 i;
    for (i = 1; i < 6; i++)
        SetColor(BG_PLTT_ID(CANVAS_PAL) + i, ScaleColor(sConstellation_Pal[i], a));
}

bool8 DrStars_Crossing(void)
{
    s32 f = sStars->timer++;
    s32 p = -51 + (358 * f) / (CROSS_FRAMES - 1);   // in 1/256: -0.2 .. 1.2, centre-screen at 0.5
    s32 near, k;

    // the climbing comet (sent) from the lower left, the falling one (received) from the upper right
    Comet_Place(&sStars->comet[0], (20 << 8) + 200 * p, (150 << 8) - 140 * p, 0x100);
    Comet_Place(&sStars->comet[1], (220 << 8) - 200 * p, (10 << 8) + 140 * p, 0x100);
    Comet_Glow(&sStars->comet[0], 0x100);
    Comet_Glow(&sStars->comet[1], 0x100);

    // as they near each other, the constellations
    near = 256 - (p > 128 ? p - 128 : 128 - p) * 4;
    SetConstellationAlpha(near > 0 ? near : 0);

    // as they pass, the starburst
    k = 256 - ((p > 131 ? p - 131 : 131 - p) * 256) / 30;
    if (k > 0)
        SetFxScale(sStars->burst, 0x40 + ((k * k * 0x140) >> 16), 0x40 + ((k * k * 0x140) >> 16), sStars->frame * 0x180);
    else
        SetFxScale(sStars->burst, 0, 0, 0);
    if (f > 0 && -51 + (358 * (f - 1)) / (CROSS_FRAMES - 1) < 128 && p >= 128)
        PlaySE(SE_SHINY);

    if (f >= CROSS_FRAMES - 1)
    {
        Comet_Destroy(&sStars->comet[0], FALSE);
        Comet_Destroy(&sStars->comet[1], FALSE);
        KillFx(&sStars->burst);
        SetConstellationAlpha(0);
        sStars->driftTarget = 0x30;
        return TRUE;
    }
    return FALSE;
}

// ---- 3. arrive --------------------------------------------------------------------------------------------------
#define ARRIVE_FRAMES 72

static s32 ArriveP(s32 f)  // in 1/256, easing out: quick at first, settling at the end
{
    s32 left = ARRIVE_FRAMES - 1 - f;
    return 256 - (left * left * 256) / ((ARRIVE_FRAMES - 1) * (ARRIVE_FRAMES - 1));
}

void DrStars_StartArrive(const struct SpriteTemplate *ballTemplate)
{
    struct Comet *c = &sStars->comet[1];
    s32 p = ArriveP(-1);
    Comet_Create(c, ballTemplate, TAG_GOLD, (200 << 8) - 80 * p, (-24 << 8) + 108 * p);
    sStars->timer = 0;
}

bool8 DrStars_Arrive(void)
{
    struct Comet *c = &sStars->comet[1];
    s32 f = sStars->timer++;

    if (f < ARRIVE_FRAMES)
    {
        s32 p = ArriveP(f), speed, dx, dy;
        s32 x = (200 << 8) - 80 * p, y = (-24 << 8) + 108 * p;
        dx = x - c->x; dy = y - c->y;
        speed = Sqrt(dx * dx + dy * dy);
        Comet_Place(c, x, y, speed >= 0x300 ? 0x100 : (speed * 0x100) / 0x300);
        Comet_Glow(c, 0x100);
        if (f == 40 && c->ball != MAX_SPRITES)   // the ball's own colours come back as it slows
            BeginNormalPaletteFade(1 << (16 + gSprites[c->ball].oam.paletteNum), 2, 16, 0, RGB_WHITEALPHA);
        if (f == ARRIVE_FRAMES - 1)
        {
            if (c->ball != MAX_SPRITES)
                gSprites[c->ball].x = 120, gSprites[c->ball].y = 84;
            if (c->glow != MAX_SPRITES)
                gSprites[c->glow].x = 120, gSprites[c->glow].y = 84;
            if (c->streak != MAX_SPRITES)
                gSprites[c->streak].invisible = TRUE;
            PlaySE(SE_BALL_BOUNCE_1);
        }
        return FALSE;
    }
    if (f < ARRIVE_FRAMES + 20)
    {
        Comet_Glow(c, ((ARRIVE_FRAMES + 20 - f) * 0x100) / 20);
        return FALSE;
    }
    sStars->arrivedBall = c->ball;
    c->ball = MAX_SPRITES;
    Comet_Destroy(c, TRUE);
    return TRUE;
}

u8 DrStars_ArrivedBall(void)
{
    return sStars->arrivedBall;
}

// ---- the ball opens ---------------------------------------------------------------------------------------------
static void StartFx(u8 id, s16 duration, s16 scale)
{
    if (id == MAX_SPRITES)
        return;
    gSprites[id].data[0] = 0;
    gSprites[id].data[1] = duration;
    gSprites[id].data[2] = scale;
    gSprites[id].callback = SpriteCB_Fx;
    SetFxScale(id, scale, scale, 0);
}

void DrStars_Reveal(void)
{
    StartFx(NewFx(&sTemplate_Glow, 120, 72, 4, TAG_GOLD), 40, 0x240);
    StartFx(NewFx(&sTemplate_Burst, 120, 84, 2, TAG_WHITE), 14, 0xA0);
}

void DrStars_Free(void)
{
    if (sStars == NULL)
        return;
    if (sStars->canvas != NULL)
        Free(sStars->canvas);
    FREE_AND_SET_NULL(sStars);
    SetGpuReg(REG_OFFSET_BLDCNT, 0);
    SetGpuReg(REG_OFFSET_BLDALPHA, 0);
}
