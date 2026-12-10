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
#include "apprentice.h"
#include "battle_arena.h"
#include "battle_dome.h"
#include "battle_factory.h"
#include "battle_factory_screen.h"
#include "battle_pike.h"
#include "battle_pyramid.h"
#include "battle_pyramid_bag.h"
#include "battle_tent.h"
#include "battle_tower.h"
#include "ereader_helpers.h"
#include "ereader_screen.h"
#include "frontier_pass.h"
#include "frontier_util.h"
#include "mystery_gift_menu.h"
#include "trainer_hill.h"
#include "event_data.h"
#include "string_util.h"
#include "constants/characters.h"
#include "constants/global.h"
#include "berry_crush.h"
#include "berry_fix_program.h"
#include "dewford_trend.h"
#include "dodrio_berry_picking.h"
#include "faraway_island.h"
#include "lilycove_lady.h"
#include "main_menu.h"
#include "match_call.h"
#include "mauville_old_man.h"
#include "mirage_tower.h"
#include "mystery_event_menu.h"
#include "mystery_event_script.h"
#include "mystery_gift.h"
#include "pokemon_jump.h"
#include "rayquaza_scene.h"
#include "record_mixing.h"
#include "secret_base.h"
#include "starter_choose.h"
#include "title_screen.h"
#include "union_room.h"
#include "union_room_chat.h"
#include "wonder_news.h"
#include "braille_puzzles.h"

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

// The Battle Frontier, Battle Tents, the Apprentice, Trainer Hill and the e-Reader, left out of the build: never in
// the Pyramid, the Pike, the Factory, a Tent or Trainer Hill; no Frontier, Hill or e-Reader trainer, name or picture;
// screens that would open (the Frontier Pass, the Pyramid bag) hand straight back. Kept code only reaches the rest
// behind those "never in" answers or a Frontier battle type.
static const u8 sDrEmptyString[] = _("");
void Apprentice_ScriptContext_Enable(void) {}
void BattleArena_AddMindPoints(u8 battler) {}
void BattleArena_AddSkillPoints(u8 battler) {}
void BattleArena_DeductSkillPoints(u8 battler, u16 stringId) {}
void BattleArena_InitPoints(void) {}
u8 BattleArena_ShowJudgmentWindow(u8 *state) { return 0; }
void CB2_PyramidBagMenuFromStartMenu(void) { SetMainCallback2(CB2_ReturnToFieldWithOpenMenu); }
void CB2_ReshowFrontierPass(void) { SetMainCallback2(CB2_ReturnToFieldWithOpenMenu); }
void CB2_ReturnToPyramidBagMenu(void) { SetMainCallback2(CB2_ReturnToField); }
void CalcEmeraldBattleTowerChecksum(struct EmeraldBattleTowerRecord *record) {}
void CallApprenticeFunction(void) {}
void CallBattleArenaFunction(void) {}
void CallBattleDomeFunction(void) {}
void CallBattleFactoryFunction(void) {}
void CallBattlePalaceFunction(void) {}
void CallBattlePikeFunction(void) {}
void CallBattlePyramidFunction(void) {}
void CallBattleTowerFunc(void) {}
void CallFallarborTentFunction(void) {}
void CallSlateportTentFunction(void) {}
void CallTrainerHillFunction(void) {}
void CallVerdanturfTentFunction(void) {}
void ChooseItemsToTossFromPyramidBag(void) {}
void ClearEReaderTrainer(struct BattleTowerEReaderTrainer *ereaderTrainer) {}
void ClearRankingHallRecords(void) {}
void CloseBattlePyramidBag(u8 taskId) {}
void CopyEReaderTrainerGreeting(void) {}
void CopyFrontierBrainTrainerName(u8 *dst) { dst[0] = EOS; }
void CopyFrontierTrainerText(u8 whichText, u16 trainerId) {}
void CopyPyramidTrainerSpeechBefore(u16 trainerId) {}
void CopyTrainerHillTrainerText(u8 which, u16 trainerId) {}
void CreateEReaderTask(void) { SetMainCallback2(CB2_InitMysteryGift); }   // back to the Mystery Gift menu
void DrawArenaRefereeTextBox(void) {}
bool32 EmeraldBattleTowerRecordToRuby(struct EmeraldBattleTowerRecord *src, struct RSBattleTowerRecord *dst) { return FALSE; }
void EraseArenaRefereeTextBox(void) {}
void FillFrontierTrainerParty(u8 monsCount) {}
void FillFrontierTrainersParties(u8 monsCount) {}
void FillHillTrainerParty(void) {}
void FillHillTrainersParties(void) {}
void FreeTrainerHillBattleStruct(void) {}
void GenerateBattlePyramidFloorLayout(u16 *backupMapData, bool8 setPlayerPosition) {}
void GenerateBattlePyramidWildMon(void) {}
void GenerateTrainerHillFloorLayout(u16 *mapArg) {}
u32 GetAiScriptsInBattleFactory(void) { return 0; }
const u8 *GetApprenticeNameInLanguage(u32 apprenticeId, s32 language) { return sDrEmptyString; }
u8 GetBattlePikeWildMonHeaderId(void) { return 0; }
u16 GetBattlePyramidPickupItemId(void) { return 0; }
bool8 GetBattlePyramidTrainerFlag(u8 eventId) { return FALSE; }
void GetBattleTowerTrainerLanguage(u8 *dst, u16 trainerId) { *dst = GAME_LANGUAGE; }
u8 GetCurrentTrainerHillMapId(void) { return 0; }
u8 GetEreaderTrainerClassId(void) { return 0; }
u8 GetEreaderTrainerFrontSpriteId(void) { return 0; }
void GetEreaderTrainerName(u8 *dst) { dst[0] = EOS; }
s32 GetFronterBrainSymbol(void) { return 0; }
u8 GetFrontierBrainTrainerClass(void) { return 0; }
u8 GetFrontierBrainTrainerPicIndex(void) { return 0; }
u8 GetFrontierEnemyMonLevel(u8 lvlMode) { return 0; }
u8 GetFrontierOpponentClass(u16 trainerId) { return 0; }
u8 GetFrontierTrainerFrontSpriteId(u16 trainerId) { return 0; }
void GetFrontierTrainerName(u8 *dst, u16 trainerId) { dst[0] = EOS; }
bool8 GetHillTrainerFlag(u8 objectEventId) { return FALSE; }
u8 GetNumBattlePyramidObjectEvents(void) { return 0; }
u8 GetNumFloorsInTrainerHillChallenge(void) { return 0; }
u8 GetPyramidRunMultiplier(void) { return 0; }
u8 GetTrainerEncounterMusicIdInBattlePyramid(u16 trainerId) { return 0; }
u8 GetTrainerEncounterMusicIdInTrainerHill(u16 trainerId) { return 0; }
u8 GetTrainerHillOpponentClass(u16 trainerId) { return 0; }
u8 GetTrainerHillTrainerFrontSpriteId(u16 trainerId) { return 0; }
void GetTrainerHillTrainerName(u8 *dst, u16 trainerId) { dst[0] = EOS; }
const u8 *GetTrainerHillTrainerScript(void) { return NULL; }
bool8 InBattleFactory(void) { return FALSE; }
bool8 InBattlePike(void) { return FALSE; }
u8 InBattlePyramid(void) { return 0; }
bool8 InBattlePyramid_(void) { return FALSE; }
bool8 InSlateportBattleTent(void) { return FALSE; }
bool32 InTrainerHill(void) { return FALSE; }
bool8 InTrainerHillChallenge(void) { return FALSE; }
void InitTrainerHillBattleStruct(void) {}
void LoadBattlePyramidFloorObjectEventScripts(void) {}
void LoadBattlePyramidObjectEventTemplates(void) {}
bool32 LoadTrainerHillFloorObjectEventScripts(void) { return FALSE; }
void LoadTrainerHillObjectEventTemplates(void) {}
u16 LocalIdToHillTrainerId(u8 localId) { return 0; }
u16 LocalIdToPyramidTrainerId(u8 localId) { return 0; }
void MarkApproachingPyramidTrainersAsBattled(void) {}
bool32 OnTrainerHillEReaderChallengeFloor(void) { return FALSE; }
void PausePyramidChallenge(void) {}
void PrintOnTrainerHillRecordsWindow(void) {}
void PutNewBattleTowerRecord(struct EmeraldBattleTowerRecord *newRecordEm) {}
void ResetAllApprenticeData(void) {}
void ResetTrainerHillResults(void) {}
void ResetWinStreaks(void) {}
bool32 RubyBattleTowerRecordToEmerald(struct RSBattleTowerRecord *src, struct EmeraldBattleTowerRecord *dst) { return FALSE; }
void ScrollRankingHallRecordsWindow(void) {}
void SetEReaderTrainerGfxId(void) {}
void SetHillTrainerFlag(void) {}
const struct WarpEvent* SetWarpDestinationTrainerHill4F(void) { return NULL; }
const struct WarpEvent* SetWarpDestinationTrainerHillFinalFloor(u8 warpEventId) { return NULL; }
void ShowRankingHallRecordsWindow(void) {}
void SoftResetInBattlePyramid(void) {}
void Task_CloseBattlePyramidBagMessage(u8 taskId) {}
bool32 TryGenerateBattlePikeWildMon(bool8 checkKeenEyeIntimidate) { return FALSE; }
void TryHideBattleTowerReporter(void) {}
void TryLoadTrainerHillEReaderPalette(void) {}
void TrySetLinkBattleTowerEnemyPartyLevel(void) {}
void TryStoreHeldItemsInPyramidBag(void) {}
void UpdatePyramidBagCursorPos(void) {}
void UpdatePyramidBagList(void) {}
void ValidateEReaderTrainer(void) { gSpecialVar_Result = TRUE; }   // TRUE: no valid e-Reader trainer
void ShowFrontierPass(void (*callback)(void)) { SetMainCallback2(callback); }
void GoToBattlePyramidBagMenu(u8 location, void (*exitCallback)(void)) { SetMainCallback2(exitCallback); }
void DisplayItemMessageInBattlePyramid(u8 taskId, const u8 *str, void (*callback)(u8 taskId)) {}

// Emerald's other leftovers, left out of the build: no secret base, no Match Call, no Mauville old man, no Mirage
// Tower or Faraway Island, no Mystery Gift or Wonder Card, no union room, no record mixing; checks asked every step or
// map load (Match Call, Faraway Island's counter, Mirage Tower's glow, secret base entrances) answer as they do
// anywhere outside those places. Screens that would open hand back: the PokeNav to the start menu, Mystery Gift and
// Mystery Events to the main menu, the berry fix to the title, Birch's bag to the map.
void BufferContestName(u8 *dest, u8 category) {}
void BufferFavorLadyItemName(void) {}
void BufferFavorLadyPlayerName(void) {}
void BufferFavorLadyRequest(void) {}
bool8 BufferQuizAuthorNameAndCheckIfLady(void) { return FALSE; }
void BufferQuizCorrectAnswer(void) {}
void BufferQuizPrizeItem(void) {}
void BufferQuizPrizeName(void) {}
void BufferTrendyPhraseString(void) {}
bool16 BufferUnionRoomPlayerName(void) { return FALSE; }
void CB2_ChooseStarter(void) { SetMainCallback2(CB2_ReturnToFieldContinueScriptPlayMapMusic); }
void CB2_InitBerryFixProgram(void) { SetMainCallback2(CB2_InitTitleScreen); }
void CB2_InitMysteryEventMenu(void) { SetMainCallback2(CB2_ReinitMainMenu); }
void CB2_InitMysteryGift(void) { SetMainCallback2(CB2_ReinitMainMenu); }
void CB2_InitPokeNav(void) { SetMainCallback2(CB2_ReturnToFieldWithOpenMenu); }
void CB2_MysteryGiftEReader(void) { SetMainCallback2(CB2_ReinitMainMenu); }
void CheckInteractedWithFriendsCushionDecor(void) {}
void CheckInteractedWithFriendsDollDecor(void) {}
void CheckInteractedWithFriendsFurnitureBottom(void) {}
void CheckInteractedWithFriendsFurnitureMiddle(void) {}
void CheckInteractedWithFriendsFurnitureTop(void) {}
void CheckInteractedWithFriendsPosterDecor(void) {}
void CheckInteractedWithFriendsSandOrnament(void) {}
void CheckLeftFriendsSecretBase(void) {}
void CheckPlayerHasSecretBase(void) {}
bool8 CheckRelicanthWailord(void) { return FALSE; }
void ClearAndLeaveSecretBase(void) {}
void ClearMirageTowerPulseBlend(void) {}
void ClearMirageTowerPulseBlendEffect(void) {}
void ClearMysteryGift(void) {}
void ClearQuizLadyPlayerAnswer(void) {}
void ClearQuizLadyQuestionAndAnswer(void) {}
void ClearSecretBases(void) {}
void CopyCurSecretBaseOwnerName_StrVar1(void) {}
u8 CreateTask_CreateTradeMenu(void) { return 0; }
bool8 CurMapIsSecretBase(void) { return FALSE; }
void DeclinedSecretBaseBattle(void) {}
void DestroyMewEmergingGrassSprite(void) {}
bool8 DidFavorLadyLikeItem(void) { return FALSE; }
void DoBrailleDigEffect(void) {}
void DoMirageTowerCeilingCrumble(void) {}
void DoRayquazaScene(u8 animId, bool8 endEarly, void (*callback)(void)) { SetMainCallback2(callback); }
void DoSealedChamberShakingEffect_Long(void) {}
void DoSealedChamberShakingEffect_Short(void) {}
void DrewSecretBaseBattle(void) {}
void EnterNewlyCreatedSecretBase(void) {}
void EnterSecretBase(void) {}
u16 FavorLadyGetPrize(void) { return 0; }
void FieldCallback_FavorLadyEnableScriptContexts(void) {}
void FieldCallback_QuizLadyEnableScriptContexts(void) {}
bool8 FldEff_UsePuzzleEffect(void) { return FALSE; }
void GenerateGiddyLine(void) {}
u8 GetContestLadyCategory(void) { return 0; }
void GetContestLadyMonSpecies(void) {}
void GetCurSecretBaseRegistrationValidity(void) {}
u8 GetCurrentMauvilleOldMan(void) { return 0; }
void GetDewfordHallPaintingNameIndex(void) {}
u8 GetFavorLadyState(void) { return 0; }
u32 GetMewMoveDirection(void) { return 0; }
u16 *GetQuestionnaireWordsPtr(void) { return NULL; }
u8 GetQuizAuthor(void) { return 0; }
u8 GetQuizLadyState(void) { return 0; }
s32 GetRematchIdxByTrainerIdx(s32 trainerIdx) { return 0; }
u8 *GetSecretBaseMapName(u8 *dest) { return NULL; }
void GetSecretBaseOwnerAndState(void) {}
const u8 *GetSecretBaseTrainerLoseText(void) { return NULL; }
void GetSecretBaseTypeInFrontOfPlayer(void) {}
u16 GetStarterPokemon(u16 chosenStarterId) { return 0; }
void GiddyShouldTellAnotherTale(void) {}
bool8 HasAnotherPlayerGivenFavorLadyItem(void) { return FALSE; }
void HasBardSongBeenChanged(void) {}
void HasHipsterTaughtWord(void) {}
bool8 HasPlayerGivenContestLadyPokeblock(void) { return FALSE; }
bool8 HasStorytellerAlreadyRecorded(void) { return FALSE; }
void HideSecretBaseDecorationSprites(void) {}
void HipsterTryTeachWord(void) {}
bool32 InUnionRoom(void) { return FALSE; }
void InitDewfordTrend(void) {}
void InitLilycoveLady(void) {}
void InitMatchCallCounters(void) {}
void InitSecretBaseAppearance(bool8 hidePC) {}
void InitSecretBaseDecorationSprites(void) {}
void InitSecretBaseVars(void) {}
void InitUnionRoom(void) {}
void InitUnionRoomChatRegisteredTexts(void) {}
void IsCurSecretBaseOwnedByAnotherPlayer(void) {}
void IsDodrioInParty(void) {}
bool8 IsFavorLadyThresholdMet(void) { return FALSE; }
bool32 IsMatchCallTaskActive(void) { return FALSE; }
bool8 IsMewPlayingHideAndSeek(void) { return FALSE; }
void IsPokemonJumpSpeciesInParty(void) {}
bool8 IsQuizAnswerCorrect(void) { return FALSE; }
bool8 IsQuizLadyWaitingForChallenger(void) { return FALSE; }
bool32 IsSpeciesAllowedInPokemonJump(u16 species) { return FALSE; }
void IsTrendyPhraseBoring(void) {}
void LostSecretBaseBattle(void) {}
void MoveOutOfSecretBase(void) {}
void MoveOutOfSecretBaseFromOutside(void) {}
u16 MysteryGift_GetCardStat(u32 stat) { return 0; }
void MysteryGift_TryIncrementStat(u32 stat, u32 trainerId) {}
bool8 ObjectEventIsFarawayIslandMew(struct ObjectEvent *objectEvent) { return FALSE; }
void OpenPokeblockCaseForContestLady(void) {}
void OpenPokenavForTutorial(void) {}
void PlayBardSong(void) {}
void PrepSecretBaseBattleFlags(void) {}
void QuizLadyGetPlayerAnswer(void) {}
void QuizLadyPickNewQuestion(void) {}
void QuizLadyRecordCustomQuizData(void) {}
void QuizLadySetCustomQuestion(void) {}
void QuizLadySetWaitingForChallenger(void) {}
void QuizLadyTakePrizeForCustomQuiz(void) {}
void RecordMixingPlayerSpotTriggered(void) {}
void ResetPokemonJumpRecords(void) {}
void RunUnionRoom(void) {}
void SaveBardSongLyrics(void) {}
void Script_BufferContestLadyCategoryAndMonName(void) {}
bool8 Script_DoesFavorLadyLikeItem(void) { return FALSE; }
void Script_FavorLadyOpenBagMenu(void) {}
void Script_GetCurrentMauvilleMan(void) {}
void Script_GetLilycoveLadyId(void) {}
void Script_QuizLadyOpenBagMenu(void) {}
void Script_ResetUnionRoomTrade(void) {}
void Script_StorytellerDisplayStory(void) {}
bool8 Script_StorytellerInitializeRandomStat(void) { return FALSE; }
bool8 SecretBaseMapPopupEnabled(void) { return FALSE; }
void SecretBasePerStepCallback(u8 taskId) {}
void SetBattledOwnerFromResult(void) {}
void SetContestLadyGivenPokeblock(void) {}
void SetCurSecretBaseIdFromPosition(const struct MapPosition *position, const struct MapEvents *events) {}
void SetFavorLadyState_Complete(void) {}
void SetHipsterTaughtWord(void) {}
void SetLilycoveLadyGfx(void) {}
void SetMatchCallRegisteredFlag(void) {}
void SetMauvilleOldMan(void) {}
void SetMauvilleOldManObjEventGfx(void) {}
void SetMewAboveGrass(void) {}
void SetMirageTowerVisibility(void) {}
void SetMysteryEventScriptStatus(u32 status) {}
void SetOccupiedSecretBaseEntranceMetatiles(struct MapEvents const *events) {}
void SetPlayerSecretBase(void) {}
void SetQuizLadyState_Complete(void) {}
void SetQuizLadyState_GivePrize(void) {}
void SetSecretBaseOwnerGfxId(void) {}
void SetUpPuzzleEffectRegirock(void) {}
void SetUpPuzzleEffectRegisteel(void) {}
void SetUsingUnionRoomStartMenu(void) {}
bool8 ShouldContestLadyShowGoOnAir(void) { return FALSE; }
bool8 ShouldDoBrailleDigEffect(void) { return FALSE; }
bool8 ShouldDoBrailleRegicePuzzle(void) { return FALSE; }
bool8 ShouldDoBrailleRegirockEffect(void) { return FALSE; }
void ShouldDoBrailleRegirockEffectOld(void) {}
bool8 ShouldDoBrailleRegisteelEffect(void) { return FALSE; }
bool8 ShouldMewShakeGrass(struct ObjectEvent *objectEvent) { return FALSE; }
void ShowBerryCrushRankings(void) {}
void ShowDodrioBerryPickingRecords(void) {}
void ShowPokemonJumpRecords(void) {}
void ShowSecretBaseDecorationMenu(void) {}
void ShowSecretBaseRegistryMenu(void) {}
void ShowWirelessCommunicationScreen(void) {}
void StartMatchCallFromScript(const u8 *message) {}
void StartMirageTowerDisintegration(void) {}
void StartMirageTowerFossilFallAndSink(void) {}
void StartMirageTowerShake(void) {}
void StartPlayerDescendMirageTower(void) {}
u8 StorytellerGetFreeStorySlot(void) { return 0; }
void StorytellerStoryListMenu(void) {}
bool8 StorytellerUpdateStat(void) { return FALSE; }
void ToggleCurSecretBaseRegistry(void) {}
void ToggleSecretBaseEntranceMetatile(void) {}
void TryBecomeLinkLeader(void) {}
void TryJoinLinkGroup(void) {}
bool8 TrySetCurSecretBase(void) { return FALSE; }
void TrySetCurSecretBaseIndex(void) {}
bool8 TrySetTrendyPhrase(u16 *phrase) { return FALSE; }
bool32 TryStartMatchCall(void) { return FALSE; }
void TryStartMirageTowerPulseBlendEffect(void) {}
void UpdateDewfordTrendPerDay(u16 days) {}
void UpdateFarawayIslandStepCounter(void) {}
bool32 ValidateSavedWonderCard(void) { return FALSE; }
void WarpIntoSecretBase(const struct MapPosition *position, const struct MapEvents *events) {}
void WonSecretBaseBattle(void) {}
u16 WonderNews_GetRewardInfo(void) { return 0; }
