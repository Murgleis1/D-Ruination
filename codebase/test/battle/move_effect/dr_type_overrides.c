#include "global.h"
#include "test/battle.h"

// Dreamstone Ruination: the three Cormorian type overrides (bible §13; Mountain Gale in §05). Each is the engine's
// EFFECT_SUPER_EFFECTIVE_ON_ARG: super-effective on its argument type whatever the move's resolved type.

ASSUMPTIONS
{
    ASSUME(GetMoveEffect(MOVE_BEHEMOTH_BLADE) == EFFECT_SUPER_EFFECTIVE_ON_ARG);
    ASSUME(GetMoveEffect(MOVE_BEHEMOTH_BASH) == EFFECT_SUPER_EFFECTIVE_ON_ARG);
    ASSUME(GetMoveEffect(MOVE_MOUNTAIN_GALE) == EFFECT_SUPER_EFFECTIVE_ON_ARG);
    ASSUME(GetMoveArgType(MOVE_BEHEMOTH_BLADE) == TYPE_FAIRY);
    ASSUME(GetMoveArgType(MOVE_BEHEMOTH_BASH) == TYPE_STEEL);
    ASSUME(GetMoveArgType(MOVE_MOUNTAIN_GALE) == TYPE_WATER);
}

SINGLE_BATTLE_TEST("Behemoth Blade is super effective on Fairy types, which are otherwise immune to Dragon")
{
    GIVEN {
        ASSUME(gSpeciesInfo[SPECIES_SYLVEON].types[0] == TYPE_FAIRY && gSpeciesInfo[SPECIES_SYLVEON].types[1] == TYPE_FAIRY);
        PLAYER(SPECIES_WOBBUFFET);
        OPPONENT(SPECIES_SYLVEON);
    } WHEN {
        TURN { MOVE(player, MOVE_BEHEMOTH_BLADE); }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_BEHEMOTH_BLADE, player);
        HP_BAR(opponent);
        MESSAGE("It's super effective!");
    }
}

SINGLE_BATTLE_TEST("Behemoth Bash is super effective on Steel types, which otherwise resist Normal")
{
    GIVEN {
        ASSUME(gSpeciesInfo[SPECIES_REGISTEEL].types[0] == TYPE_STEEL && gSpeciesInfo[SPECIES_REGISTEEL].types[1] == TYPE_STEEL);
        PLAYER(SPECIES_WOBBUFFET);
        OPPONENT(SPECIES_REGISTEEL);
    } WHEN {
        TURN { MOVE(player, MOVE_BEHEMOTH_BASH); }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_BEHEMOTH_BASH, player);
        HP_BAR(opponent);
        MESSAGE("It's super effective!");
    }
}

SINGLE_BATTLE_TEST("Behemoth Bash stays super effective on Steel types when Pixilate makes it Fairy")
{
    GIVEN {
        PLAYER(SPECIES_SYLVEON) { Ability(ABILITY_PIXILATE); }
        OPPONENT(SPECIES_REGISTEEL);
    } WHEN {
        TURN { MOVE(player, MOVE_BEHEMOTH_BASH); }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_BEHEMOTH_BASH, player);
        HP_BAR(opponent);
        MESSAGE("It's super effective!");
    }
}

SINGLE_BATTLE_TEST("Mountain Gale is super effective on Water types, which otherwise resist Ice")
{
    GIVEN {
        ASSUME(gSpeciesInfo[SPECIES_SHELLDER].types[0] == TYPE_WATER && gSpeciesInfo[SPECIES_SHELLDER].types[1] == TYPE_WATER);
        PLAYER(SPECIES_WOBBUFFET);
        OPPONENT(SPECIES_SHELLDER);
    } WHEN {
        TURN { MOVE(player, MOVE_MOUNTAIN_GALE); }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_MOUNTAIN_GALE, player);
        HP_BAR(opponent);
        MESSAGE("It's super effective!");
    }
}
