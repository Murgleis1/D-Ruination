#include "global.h"
#include "test/battle.h"

// Dreamstone Ruination: Mega Eelektross's Eelevate = Levitate + Beast Boost.

SINGLE_BATTLE_TEST("Eelevate makes the user immune to Ground-type moves")
{
    GIVEN {
        PLAYER(SPECIES_WOBBUFFET);
        OPPONENT(SPECIES_EELEKTROSS) { Ability(ABILITY_EELEVATE); }
    } WHEN {
        TURN { MOVE(player, MOVE_MUD_SHOT); }
    } SCENE {
        NOT ANIMATION(ANIM_TYPE_MOVE, MOVE_MUD_SHOT, player);
        ABILITY_POPUP(opponent, ABILITY_EELEVATE);
    }
}

SINGLE_BATTLE_TEST("Eelevate boosts the user's highest stat when it knocks out a target")
{
    GIVEN {
        PLAYER(SPECIES_EELEKTROSS) { Ability(ABILITY_EELEVATE); Attack(255); Defense(1); SpAttack(1); SpDefense(1); Speed(1); }
        OPPONENT(SPECIES_WOBBUFFET) { HP(1); Speed(1); }
        OPPONENT(SPECIES_WOBBUFFET) { Speed(1); }
    } WHEN {
        TURN { MOVE(player, MOVE_TACKLE); SEND_OUT(opponent, 1); }
    } SCENE {
        ABILITY_POPUP(player, ABILITY_EELEVATE);
        MESSAGE("Eelektross's Eelevate raised its Attack!");
    }
}

SINGLE_BATTLE_TEST("Eelektross Mega Evolves with the Eelektrossite into Eelevate")
{
    GIVEN {
        PLAYER(SPECIES_EELEKTROSS) { Item(ITEM_EELEKTROSSITE); }
        OPPONENT(SPECIES_WOBBUFFET);
    } WHEN {
        TURN { MOVE(player, MOVE_CELEBRATE, gimmick: GIMMICK_MEGA); }
    } THEN {
        EXPECT_EQ(player->species, SPECIES_EELEKTROSS_MEGA);
        EXPECT_EQ(player->ability, ABILITY_EELEVATE);
    }
}
