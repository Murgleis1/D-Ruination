# Dreamstone Ruination: base Emerald and expansion material the game doesn't use, left out of the build (the files stay,
# so any of it comes back by deleting its line). User 2026-12-09: "Start getting rid of the stuff you mentioned in your
# plan to clear up more space as well, you have my permission"; 2026-12-10: "lets cut the leftover emerald content".
# Rule (claude/rom_budget.md): list each with its bytes, check nothing kept points at it, show the list, then cut.
# Functions that kept code or the special table still name are stubbed in src/dr_cut_stubs.c.
# The mining minigame stays: Winterlily Hollow (linked from Mt. Mirroh's peak) calls it. The fishing minigame stays.

# Game Corner minigames. No map Dreamstone Ruination reaches calls them (only Dreamstone Mysteries' Galecrest Game
# Corner calls StartGacha, and its Rivetshore houses StartFlappyBird).
DR_CUT_C := \
	src/pinball.c \
	src/pachinko.c \
	src/game_corner_blackjack.c \
	src/derby.c \
	src/game_corner_gacha.c \
	src/slot_machine.c \
	src/roulette.c \
	src/flappybird.c \
	src/rogue_voltorbflip.c \
	src/block_stacker.c

# Pokemon Colosseum's program, sent to a GameCube on the link cable at the copyright screen (intro.c: DR_GAMECUBE_LINK).
DR_CUT_DATA_ASM := \
	data/contest_ai_scripts.s \
	data/multiboot_ereader.s \
	data/multiboot_pokemon_colosseum.s

# TV (user 2026-12-10: "we don't need battle frontier, contests or TV at all"): the shows, Gabby and Ty, interviews,
# Pokemon News, and battle_tv.c, which watched battles for TV's battle seminar.
DR_CUT_C += \
	src/tv.c \
	src/battle_tv.c

# Contests and what only they use (user 2026-12-10: "we don't need battle frontier, contests or TV at all"; asked:
# Pokeblocks, the berry blender, the condition screens and contest ribbons go too; berries stay): the contest engine,
# its AI, effects, link play and painting; the berry blender; the Pokeblock case, feeding and use; the PokeNav's
# condition and ribbon screens.
DR_CUT_C += \
	src/contest.c \
	src/contest_ai.c \
	src/contest_effect.c \
	src/contest_link.c \
	src/contest_link_util.c \
	src/contest_painting.c \
	src/contest_util.c \
	src/berry_blender.c \
	src/pokeblock.c \
	src/pokeblock_feed.c \
	src/use_pokeblock.c \
	src/pokenav_conditions.c \
	src/pokenav_conditions_gfx.c \
	src/pokenav_conditions_search_results.c \
	src/pokenav_ribbons_list.c \
	src/pokenav_ribbons_summary.c

# The Battle Frontier and its neighbours (user 2026-12-10: "we don't need battle frontier, contests or TV at all";
# asked, Trainer Hill, the Apprentice and the e-Reader go too): the Battle Tower, Dome, Factory, Pike, Pyramid, Arena,
# Palace, the Battle Tents, the Frontier's shared code and the Frontier Pass, the Apprentice, Trainer Hill, the
# e-Reader (with data/multiboot_ereader.s above). battle_transition_frontier.c stays: its battle intros sit in the
# shared transition table.
DR_CUT_C += \
	src/battle_tower.c \
	src/battle_dome.c \
	src/battle_factory.c \
	src/battle_factory_screen.c \
	src/battle_pike.c \
	src/battle_pyramid.c \
	src/battle_pyramid_bag.c \
	src/battle_arena.c \
	src/battle_palace.c \
	src/battle_tent.c \
	src/frontier_util.c \
	src/frontier_pass.c \
	src/apprentice.c \
	src/trainer_hill.c \
	src/ereader_helpers.c \
	src/ereader_screen.c
