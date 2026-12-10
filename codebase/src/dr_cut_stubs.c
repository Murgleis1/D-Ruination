// Dreamstone Ruination: stand-ins for base Emerald and expansion material left out of the build (dr_cut.mk). The
// special table and a few kept callers still name these; each does nothing, or hands straight back to the map, so a
// stray call can't hang the game. No map Dreamstone Ruination reaches calls any of them.
#include "global.h"
#include "main.h"
#include "overworld.h"

// slot_machine.c kept 0x68 bytes in IWRAM. Holding that room here keeps everything after it where it was:
// gSaveBlock1Ptr stays at 0x03006a08, which the playtest tools rely on.
static u8 sSlotMachineIwramRoom[0x68] ALIGNED(4) __attribute__((used));

// Game Corner minigames (pinball.c, pachinko.c, game_corner_blackjack.c, derby.c, game_corner_gacha.c,
// slot_machine.c, roulette.c, flappybird.c, rogue_voltorbflip.c, block_stacker.c)
void StartGacha(void) {}
void StartFlappyBird(void) {}
void StartDerby(void) {}
void StartBlockStacker(void) {}
void StartBlackJack(void) {}
void PlayRoulette(void) {}
void PlayPachinko(void) {}
void PlaySeelPinballGame(void) {}
void PlayMeowthPinballGame(void) {}
void PlayGengarPinballGame(void) {}
void PlayDiglettPinballGame(void) {}
// new_game.c called this to seed the derby's racers. Its racer variables shared VAR_UNUSED_0x4083 (the starter
// choice, 1-3) and could leave it at 1, 2 or 3 on a new game; now nothing writes it before the lab.
void GetNewDerby(void) {}
void PlaySlotMachine(u8 machineId, void (*callback)(void))
{
    SetMainCallback2(callback);
}
void CB2_ShowVoltorbFlip(void)
{
    SetMainCallback2(CB2_ReturnToFieldContinueScriptPlayMapMusic);
}
