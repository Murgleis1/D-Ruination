#ifndef GUARD_DR_TRADE_STARS_H
#define GUARD_DR_TRADE_STARS_H

// DR: the in-game trade among the stars (user 2026-12-07; mock v2, assets/trade_scene/mock_v2.gif).
// src/trade.c drives it from DoTradeAnim_Wireless when the trade is an in-game one.

void DrStars_Init(void);                 // the sky on BG2, the constellation canvas on BG1, the sprite sheets
void DrStars_Tick(void);                 // every frame: the stars twinkle, the sky drifts
s16 DrStars_SkyX(void);
s16 DrStars_SkyY(void);
void DrStars_StartLaunch(u8 ballSpriteId);
bool8 DrStars_Launch(void);              // TRUE once the comet has left the top of the screen
void DrStars_StartCrossing(const u8 *sendGfx, const u8 *recvGfx, const struct SpriteTemplate *ballTemplate);
bool8 DrStars_Crossing(void);            // TRUE once both comets have gone
void DrStars_StartArrive(const struct SpriteTemplate *ballTemplate);
bool8 DrStars_Arrive(void);              // TRUE once the ball has settled at (120, 84)
u8 DrStars_ArrivedBall(void);
void DrStars_Reveal(void);               // the gold glow and a small starburst as the ball opens
void DrStars_Free(void);

#endif // GUARD_DR_TRADE_STARS_H
