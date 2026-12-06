#include "global.h"
#include "test/battle.h"

// Dreamstone Ruination (user 2026-12-05): Twin Spark, Togedemaru's hidden ability (Scholar Logan's Squall), is Parental
// Bond under its own name. These check that the engine treats it the same way.

SINGLE_BATTLE_TEST("Twin Spark is Togedemaru's hidden ability")
{
    GIVEN {
        ASSUME(gSpeciesInfo[SPECIES_TOGEDEMARU].abilities[2] == ABILITY_TWIN_SPARK);
        PLAYER(SPECIES_TOGEDEMARU) { Ability(ABILITY_TWIN_SPARK); }
        OPPONENT(SPECIES_WOBBUFFET);
    } WHEN {
        TURN {}
    } THEN {
        EXPECT_EQ(player->ability, ABILITY_TWIN_SPARK);
    }
}

// The second strike's exact damage comes out of the engine's rounding (Zing Zap here: 144 then 34, not 36, and the same
// for Parental Bond itself), so the test holds Twin Spark to Parental Bond's own numbers.
SINGLE_BATTLE_TEST("Twin Spark converts Zing Zap into two strikes exactly as Parental Bond does", s16 first, s16 second)
{
    u32 ability;
    PARAMETRIZE { ability = ABILITY_PARENTAL_BOND; }
    PARAMETRIZE { ability = ABILITY_TWIN_SPARK; }
    GIVEN {
        ASSUME(GetMoveStrikeCount(MOVE_ZING_ZAP) < 2);
        PLAYER(SPECIES_TOGEDEMARU) { Ability(ability); }
        OPPONENT(SPECIES_WOBBUFFET);
    } WHEN {
        TURN { MOVE(player, MOVE_ZING_ZAP, WITH_RNG(RNG_SECONDARY_EFFECT, FALSE)); }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_ZING_ZAP, player);
        HP_BAR(opponent, captureDamage: &results[i].first);
        HP_BAR(opponent, captureDamage: &results[i].second);
        MESSAGE("The Pokémon was hit 2 time(s)!");
    } FINALLY {
        EXPECT_EQ(results[1].first, results[0].first);
        EXPECT_EQ(results[1].second, results[0].second);
        EXPECT_LT(results[1].second, results[1].first);
    }
}

SINGLE_BATTLE_TEST("Twin Spark does not add strikes to a multi-hit move")
{
    GIVEN {
        ASSUME(GetMoveStrikeCount(MOVE_TRIPLE_KICK) == 3);
        PLAYER(SPECIES_TOGEDEMARU) { Ability(ABILITY_TWIN_SPARK); }
        OPPONENT(SPECIES_WOBBUFFET);
    } WHEN {
        TURN { MOVE(player, MOVE_TRIPLE_KICK); }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_TRIPLE_KICK, player);
        HP_BAR(opponent);
        HP_BAR(opponent);
        HP_BAR(opponent);
        MESSAGE("The Pokémon was hit 3 time(s)!");
    }
}

SINGLE_BATTLE_TEST("Twin Spark does not double status moves")
{
    GIVEN {
        PLAYER(SPECIES_TOGEDEMARU) { Ability(ABILITY_TWIN_SPARK); }
        OPPONENT(SPECIES_WOBBUFFET);
    } WHEN {
        TURN { MOVE(player, MOVE_DEFENSE_CURL); }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_DEFENSE_CURL, player);
        NOT MESSAGE("The Pokémon was hit 2 time(s)!");
    } THEN {
        EXPECT_EQ(player->statStages[STAT_DEF], DEFAULT_STAT_STAGE + 1);
    }
}
