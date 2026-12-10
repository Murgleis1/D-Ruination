// Dreamstone Ruination: stand-ins for base Emerald and expansion material left out of the build (dr_cut.mk). The
// special table and a few kept callers still name these; each does nothing, or hands straight back to the map, so a
// stray call can't hang the game. No map Dreamstone Ruination reaches calls any of them.
#include "global.h"
#include "main.h"
#include "overworld.h"
#include "battle.h"
#include "battle_tv.h"
#include "tv.h"
#include "berry_blender.h"
#include "contest.h"
#include "contest_painting.h"
#include "contest_util.h"
#include "pokeblock.h"
#include "pokenav.h"
#include "reshow_battle_screen.h"
#include "battle_controllers.h"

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

// TV (tv.c, battle_tv.c), left out of the build: nothing goes on air, no news is running, the battle seminar
// watches nothing. Functions that answer a question say "no show", "no news" (IsTVShowAlreadyInQueue says yes, so
// nothing tries to add one).
void BattleTv_ClearExplosionFaintCause(void) {}
void BattleTv_SetDataBasedOnAnimation(u8 animationId) {}
void BattleTv_SetDataBasedOnMove(u16 move, u16 weatherFlags, struct DisableStruct *disableStructPtr) {}
void BattleTv_SetDataBasedOnString(u16 stringId) {}
void BravoTrainerPokemonProfile_BeforeInterview1(u16 move) {}
void BravoTrainerPokemonProfile_BeforeInterview2(u8 contestStandingPlace) {}
u8 CheckForPlayersHouseNews(void) { return 0; }
void ClearTVShowData(void) {}
void ContestLiveUpdates_Init(u8 round1Placing) {}
void ContestLiveUpdates_SetLoserData(u8 flag, u8 loser) {}
void ContestLiveUpdates_SetRound2Placing(u8 round2Placing) {}
void ContestLiveUpdates_SetWinnerAppealFlag(u8 flag) {}
void ContestLiveUpdates_SetWinnerMoveUsed(u16 move) {}
void DeactivateAllNormalTVShows(void) {}
void DoPokeNews(void) {}
void DoTVShow(void) {}
void DoTVShowInSearchOfTrainers(void) {}
void GabbyAndTyAfterInterview(void) {}
void GabbyAndTyBeforeInterview(void) {}
u8 GabbyAndTyGetBattleNum(void) { return 0; }
u8 GabbyAndTyGetLastBattleTrivia(void) { return 0; }
bool8 GabbyAndTyGetLastQuote(void) { return FALSE; }
void GetGabbyAndTyLocalIds(void) {}
void GetMomOrDadStringForTVMessage(void) {}
u8 GetNextActiveShowIfMassOutbreak(void) { return 0; }
u8 GetRandomActiveShowIdx(void) { return 0; }
u8 GetSelectedTVShow(void) { return 0; }
void HideBattleTowerReporter(void) {}
void IncrementDailyBattlePoints(u16 delta) {}
void IncrementDailyBerryBlender(void) {}
void IncrementDailyPickedBerries(void) {}
void IncrementDailyPlantedBerries(void) {}
void IncrementDailyWildBattles(void) {}
void InterviewAfter(void) {}
void InterviewBefore(void) {}
bool8 IsGabbyAndTyShowOnTheAir(void) { return FALSE; }
bool8 IsPokeNewsActive(u8 newsKind) { return FALSE; }
bool8 IsTVShowAlreadyInQueue(void) { return TRUE; }
bool8 Put3CheersForPokeblocksOnTheAir(const u8 *partnersName, u8 flavor, u8 color, u8 sheen, u8 language) { return FALSE; }
void PutFanClubSpecialOnTheAir(void) {}
void PutLilycoveContestLadyShowOnTheAir(void) {}
void ReceivePokeNewsData(void *src, u32 size, u8 playersLinkId) {}
void ReceiveTvShowsData(void *src, u32 size, u8 playersLinkId) {}
void RecordFishingAttemptForTV(bool8 caughtFish) {}
void ResetGabbyAndTy(void) {}
void ResetTVShowState(void) {}
void SanitizeTVShowLocationsForRuby(TVShow *shows) {}
void SanitizeTVShowsForRuby(TVShow *shows) {}
void SetContestCategoryStringVarForInterview(void) {}
void SetPokemonAnglerSpecies(u16 species) {}
bool8 ShouldAirFrontierTVShow(void) { return FALSE; }
bool8 ShouldHideFanClubInterviewer(void) { return TRUE; }
void TryPutBreakingNewsOnAir(void) {}
void TryPutFrontierTVShowOnAir(u16 winStreak, u8 facilityAndMode) {}
void TryPutLinkBattleTvShowOnAir(void) {}
void TryPutLotteryWinnerReportOnAir(void) {}
bool8 TryPutNameRaterShowOnTheAir(void) { return FALSE; }
void TryPutPokemonTodayOnAir(void) {}
void TryPutSafariFanClubOnAir(u8 monsCaught, u8 pokeblocksUsed) {}
void TryPutSecretBaseSecretsOnAir(void) {}
void TryPutSecretBaseVisitOnAir(void) {}
void TryPutSmartShopperOnAir(void) {}
void TryPutSpotTheCutiesOnAir(struct Pokemon *pokemon, u8 ribbonMonDataIdx) {}
void TryPutTodaysRivalTrainerOnAir(void) {}
void TryPutTrainerFanClubOnAir(void) {}
void TryPutTreasureInvestigatorsOnAir(void) {}
void TryPutTrendWatcherOnAir(const u16 *words) {}
void TurnOffTVScreen(void) {}
void TurnOnTVScreen(void) {}
void UpdateTVScreensOnMap(int width, int height) {}
void UpdateTVShowsPerDay(u16 days) {}

// Contests, the berry blender, Pokeblocks and the PokeNav condition and ribbon screens, left out of the build: no
// contest to enter, no painting, no Pokeblock, no free Pokeblock slot; the PokeNav screens open nothing (the PokeNav
// itself never appears: nothing sets FLAG_SYS_POKENAV_GET). A Pokeblock case opens and closes at once.
void BufferContestTrainerAndMonNames(void) {}
void BufferContestWinnerMonName(void) {}
void BufferContestWinnerTrainerName(void) {}
void ClearContestWinnerPicsInContestHall(void) {}
void ClearLinkContestFlags(void) {}
void ClearPokeblocks(void) {}
void ContestLinkTransfer(u8 category) {}
bool8 CopyMonFavoritePokeblockName(u8 nature, u8 *dest) { return FALSE; }
u8 CountPlayerMuseumPaintings(void) { return 0; }
void CreateConditionGraphMenuLoopedTask(s32 id) {}
void CreateRibbonsMonListLoopedTask(s32 idx) {}
void CreateRibbonsSummaryLoopedTask(s32 id) {}
void CreateSearchResultsLoopedTask(s32 idx) {}
void DoBerryBlending(void) {}
void DoesContestCategoryHaveMuseumPainting(void) {}
void FreeConditionGraphMenuSubstruct1(void) {}
void FreeConditionGraphMenuSubstruct2(void) {}
void FreeRibbonsMonList(void) {}
void FreeRibbonsMonMenu(void) {}
void FreeRibbonsSummaryScreen1(void) {}
void FreeRibbonsSummaryScreen2(void) {}
void FreeSearchResultSubstruct1(void) {}
void FreeSearchResultSubstruct2(void) {}
void GenerateContestRand(void) {}
u16 GetBlenderArrowPosition(void) { return 0; }
u32 GetConditionGraphMenuCallback(void) { return 0; }
u32 GetConditionSearchResultsCallback(void) { return 0; }
u8 GetContestEntryEligibility(struct Pokemon *pkmn) { return 0; }
void GetContestMonCondition(void) {}
void GetContestMonConditionRanking(void) {}
void GetContestMultiplayerId(void) {}
void GetContestPlayerId(void) {}
void GetContestWinnerId(void) {}
void GetContestantNamesAtRank(void) {}
s8 GetFirstFreePokeblockSlot(void) { return -1; }
void GetNpcContestantLocalId(void) {}
u32 GetRibbonsMonListCallback(void) { return 0; }
u32 GetRibbonsSummaryMenuCallback(void) { return 0; }
bool8 GiveMonArtistRibbon(void) { return FALSE; }
void GiveMonContestRibbon(void) {}
u16 HasMonWonThisContestBefore(void) { return 0; }
void HideContestEntryMonPic(void) {}
u32 IsConditionGraphMenuLoopedTaskActive(void) { return 0; }
bool8 IsContestDebugActive(void) { return FALSE; }
bool8 IsContestWithRSPlayer(void) { return FALSE; }
bool32 IsRibbonsMonListLoopedTaskActive(void) { return FALSE; }
u32 IsRibbonsSummaryLoopedTaskActive(void) { return 0; }
bool32 IsSearchResultLoopedTaskActive(void) { return FALSE; }
bool8 IsWirelessContest(void) { return FALSE; }
void LinkContestTryHideWirelessIndicator(void) {}
void LinkContestTryShowWirelessIndicator(void) {}
bool8 LinkContestWaitForConnection(void) { return FALSE; }
void LoadContestBgAfterMoveAnim(void) {}
void LoadLinkContestPlayerPalettes(void) {}
bool32 OpenConditionGraphMenu(void) { return FALSE; }
bool32 OpenConditionSearchListFromGraph(void) { return FALSE; }
bool32 OpenConditionSearchResults(void) { return FALSE; }
void OpenPokeblockCaseInBattle(void) { SetMainCallback2(CB2_SetUpReshowBattleScreenAfterMenu2); }
void OpenPokeblockCaseOnFeeder(void) { SetMainCallback2(CB2_ReturnToField); }
bool32 OpenRibbonsMonList(void) { return FALSE; }
bool32 OpenRibbonsMonListFromRibbonsSummary(void) { return FALSE; }
bool32 OpenRibbonsSummaryMenu(void) { return FALSE; }
s16 PokeblockGetGain(u8 nature, const struct Pokeblock *pokeblock) { return 0; }
bool32 PokenavCallback_Init_ConditionGraph_Party(void) { return FALSE; }
bool32 PokenavCallback_Init_ConditionGraph_Search(void) { return FALSE; }
bool32 PokenavCallback_Init_ConditionSearch(void) { return FALSE; }
bool32 PokenavCallback_Init_MonRibbonList(void) { return FALSE; }
bool32 PokenavCallback_Init_ReturnToMonSearchList(void) { return FALSE; }
bool32 PokenavCallback_Init_RibbonsMonListFromSummary(void) { return FALSE; }
bool32 PokenavCallback_Init_RibbonsSummaryMenu(void) { return FALSE; }
void ResetContestLinkResults(void) {}
void ResetLinkContestBoolean(void) {}
void ResetPokeblockScrollPositions(void) {}
void SaveMuseumContestPainting(void) {}
void SetContestTrainerGfxIds(void) {}
void SetContestWinnerForPainting(int contestWinnerId) {}
void SetLinkContestPlayerGfx(void) {}
void ShouldReadyContestArtist(void) {}
void ShowBerryBlenderRecordWindow(void) {}
void ShowContestEntryMonPic(void) {}
void ShowContestPainting(void) {}
void ShowContestResults(void) {}
void StartContest(void) {}
void TryEnterContestMon(void) {}
void OpenPokeblockCase(u8 caseId, void (*callback)(void)) { SetMainCallback2(callback); }
