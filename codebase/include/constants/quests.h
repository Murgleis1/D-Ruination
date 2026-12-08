#ifndef GUARD_CONSTANTS_QUESTS_H
#define GUARD_CONSTANTS_QUESTS_H

//questmenu scripting command params
#define QUEST_MENU_OPEN                 0   //opens the quest menu (questId = 0)
#define QUEST_MENU_UNLOCK_QUEST         1   //questId = QUEST_X (0-indexed)
#define QUEST_MENU_SET_ACTIVE           2   //questId = QUEST_X (0-indexed)
#define QUEST_MENU_SET_REWARD           3   //questId = QUEST_X (0-indexed)
#define QUEST_MENU_COMPLETE_QUEST       4   //questId = QUEST_X (0-indexed)
#define QUEST_MENU_CHECK_UNLOCKED       5   //checks if questId has been unlocked. Returns result to gSpecialVar_Result
#define QUEST_MENU_CHECK_INACTIVE       6 //check if a questID is inactive. Returns result to gSpecialVar_Result
#define QUEST_MENU_CHECK_ACTIVE         7   //checks if questId has been unlocked. Returns result to gSpecialVar_Result
#define QUEST_MENU_CHECK_REWARD         8  //checks if questId is in Reward state. Returns result to gSpecialVar_Result
#define QUEST_MENU_CHECK_COMPLETE       9   //checks if questId has been completed. Returns result to gSpecialVar_Result
#define QUEST_MENU_BUFFER_QUEST_NAME    10   //buffers a quest name to gStringVar1

// Dreamstone Ruination's quest log (user 2026-12-06; replaces Dreamstone Mysteries' twenty quests). Two main
// questlines, never mixed: the Road of Trials (the nine Trials) and Cormor's Legacy (the nine Shards); then the side
// quests, chapter by chapter. Text: docs/quest_log_text_draft.md. Later chapters append to the end of each list.
#define QUEST_ROAD_OF_TRIALS        0   // main: nine steps, one per Trial
#define QUEST_CORMORS_LEGACY        1   // main: nine steps, one per Shard
#define QUEST_BURGLAR_IN_THE_VALLEY 2   // Chapter 1, Pelluca Harbour
#define QUEST_AN_UNEXPECTED_CATCH   3   // Chapter 1, Pelluca Valley
#define QUEST_RETRIEVING_THE_RUFFLET 4  // Chapter 1, Route 11
#define QUEST_THE_FROZEN_ALTAR      5   // Chapter 1, Pelluca Valley (the ice path under the church)
#define QUEST_THE_MIDNIGHT_CANDLE   6   // Chapter 1, Mirroh
#define QUEST_THE_CLAWS_OF_WINTER   7   // Chapter 1, Mirroh
#define QUEST_LOGAN_ORPHEL          8   // recurring: the Examinations of Logan Orphel
#define QUEST_THE_LOST_VERSE        9   // Pelluca: the organist's hymn, the Minstrel's second verse (user 2026-12-06)
#define QUEST_THE_LOST_SHEEP        10  // Chapter 1, Route 11: the farmer's two Mareep (the Red Bridle; user 2026-12-08)
#define QUEST_COUNT                 11
#define QUEST_MAIN_COUNT            2   // the first QUEST_MAIN_COUNT quests are the Main tab

// Steps: each step has a save-wide unique id (its bit in gSaveBlock2Ptr->subQuests); scripts name a step by its index
// within its quest (subquestmenu QUEST_MENU_COMPLETE_QUEST, quest, step).
#define ROAD_STEP_WRAITH            0   // QUEST_ROAD_OF_TRIALS step 0 (steps 1-8: Trials 2-9, later chapters)
#define LEGACY_STEP_FIRST_SHARD     0   // QUEST_CORMORS_LEGACY step 0 (steps 1-8: Shards 2-9)
#define BURGLAR_STEP_COINS          0
#define BURGLAR_STEP_CATCH          1
#define BURGLAR_STEP_RETURN         2
#define CATCH_STEP_FOUNTAIN         0
#define CATCH_STEP_FLOWERS             1
#define CATCH_STEP_POND             2
#define RUFFLET_STEP_CHASE          0
#define RUFFLET_STEP_RETURN         1
#define ALTAR_STEP_ICE              0
#define ALTAR_STEP_AWAKEN           1
#define ALTAR_STEP_OPAL             2
#define CANDLE_STEP_VIGIL           0
#define CANDLE_STEP_FLAME           1
#define CLAWS_STEP_BADGE            0
#define CLAWS_STEP_WATCH            1
#define LOGAN_STEP_FIRST            0   // steps 1-2: his second and third examinations, later chapters
#define VERSE_STEP_PLAY             0   // play the old hymn on H1's organ
#define VERSE_STEP_MINSTREL         1   // bring the verse to the Minstrel
#define SHEEP_STEP_TRACKS           0   // follow the tracks into Hollow Hill (into the den)
#define SHEEP_STEP_WIN              1   // win back the Mareep (the den pair beaten)
#define SHEEP_STEP_HOME             2   // bring them home (the farmer's thanks)

#define SUB_QUEST_COUNT             41  // 9 + 9 + 3 + 3 + 2 + 3 + 2 + 2 + 3 + 2 + 3

// Save space is reserved beyond what Chapter 1 uses, so that later chapters' quests don't move the save layout.
#define QUEST_SAVE_CAPACITY         64
#define SUB_QUEST_SAVE_CAPACITY     256


// Dreamstone Mysteries' quests, still named by its leftover scripts in maps outside Chapter 1 (Carabrue, Galecrest,
// Silversun, Rivetshore...). They name no quest: the script commands ignore QUEST_LEGACY_NONE.
#define QUEST_LEGACY_NONE           0xFF
#define QUEST_LAB_FIRST_DAY         QUEST_LEGACY_NONE
#define QUEST_DREAMSTONE_MYSTERIES  QUEST_LEGACY_NONE
#define QUEST_STOP_TEAM_SOMBER      QUEST_LEGACY_NONE
#define QUEST_ROUTE1_PECHA_BERRY    QUEST_LEGACY_NONE
#define QUEST_FENNILAHL_HIKER       QUEST_LEGACY_NONE
#define QUEST_GASTREE_SKITTY        QUEST_LEGACY_NONE
#define QUEST_ANCIENT_STATUES       QUEST_LEGACY_NONE
#define QUEST_GASTREE_TEA           QUEST_LEGACY_NONE
#define QUEST_CERAM_CYNDAQUIL       QUEST_LEGACY_NONE
#define QUEST_GALECREST_PEARLS      QUEST_LEGACY_NONE
#define QUEST_GALECREST_POORGUY     QUEST_LEGACY_NONE
#define QUEST_SILVERSUN_ARTIST      QUEST_LEGACY_NONE
#define QUEST_SILVERSUN_WIFE        QUEST_LEGACY_NONE
#define QUEST_ROUTE6_FISHERMAN      QUEST_LEGACY_NONE
#define QUEST_POKEMON_RANGER        QUEST_LEGACY_NONE
#define QUEST_PELLUCA_CITY          QUEST_LEGACY_NONE
#define QUEST_PELLUCA_RESTAURANT    QUEST_LEGACY_NONE
#define QUEST_MIRROH_NURSE_CHANSEY  QUEST_LEGACY_NONE
#define QUEST_RIVETSHORE_MIMIKYU    QUEST_LEGACY_NONE
#define QUEST_RIVETSHORE_POCKETBOY  QUEST_LEGACY_NONE
#define SUB_QUEST_1                 0
#define SUB_QUEST_2                 0
#define SUB_QUEST_3                 0
#define SUB_QUEST_4                 0
#define SUB_QUEST_5                 0
#define SUB_QUEST_6                 0
#define SUB_QUEST_7                 0
#define SUB_QUEST_8                 0
#define SUB_QUEST_9                 0
#define SUB_QUEST_10                0
#define SUB_QUEST_11                0
#define SUB_QUEST_12                0
#define SUB_QUEST_13                0
#define SUB_QUEST_14                0
#define SUB_QUEST_15                0
#define SUB_QUEST_16                0
#define SUB_QUEST_17                0
#define SUB_QUEST_18                0
#define SUB_QUEST_19                0
#define SUB_QUEST_20                0
#define SUB_QUEST_21                0
#define SUB_QUEST_22                0
#define SUB_QUEST_23                0
#define SUB_QUEST_24                0
#define SUB_QUEST_25                0
#define SUB_QUEST_26                0
#define SUB_QUEST_27                0
#define SUB_QUEST_28                0
#define SUB_QUEST_29                0
#define SUB_QUEST_30                0

#define QUEST_ARRAY_COUNT (SUB_QUEST_COUNT > QUEST_COUNT ? SUB_QUEST_COUNT : QUEST_COUNT)

#endif // GUARD_CONSTANTS_QUESTS_H
