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
	data/multiboot_berry_glitch_fix.s \
	data/mystery_gift.s \
	data/mystery_event_script_cmd_table.s \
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

# Emerald's other leftovers (user 2026-12-10: "get rid of the non-essential leftovers that don't conflict with our
# PokeLog and current chapter 1 material"). Checked: no map Dreamstone Ruination reaches and none of our code uses any
# of them. Mauville's old man (bard music, storyteller, hipster, trader, giddy); the PokeNav and Match Call (nothing
# gives the PokeNav); the union room, its chat and battles, the wireless status screen; the link minigames (Dodrio berry
# picking, Pokemon Jump, berry crush); secret bases (decorations stay: shops, scripts, the trader and the PC use them); Mystery Gift, Mystery Events and Wonder News
# (with the three data files above); Rayquaza's scenes, Mirage Tower, Faraway Island; record mixing, Lilycove's ladies,
# Dewford's trends, the braille puzzles (the braille font stays: the text engine has it); Birch's starter bag (our lab has its own); the Ruby/Sapphire berry fix (with
# multiboot_berry_glitch_fix.s above).
# Kept: the PokeLog (dr_route_notes.c) and region_map.c, the HGSS Pokedex, trade.c (in-game trades), Safari mode,
# mining, the cable car, mail's easy chat, the link cable club (its trade menu, which the union room held, now does
# nothing; no cable club exists in Dreamstone Ruination's maps), the clock, title, intro and credits; the bookshelf,
# trash-can, vase and shop-shelf scripts (check_furniture.inc).
DR_CUT_C += \
	src/bard_music.c \
	src/mauville_old_man.c \
	src/pokenav.c \
	src/pokenav_list.c \
	src/pokenav_main_menu.c \
	src/pokenav_match_call_data.c \
	src/pokenav_match_call_gfx.c \
	src/pokenav_match_call_list.c \
	src/pokenav_menu_handler.c \
	src/pokenav_menu_handler_gfx.c \
	src/pokenav_region_map.c \
	src/match_call.c \
	src/union_room.c \
	src/union_room_battle.c \
	src/union_room_chat.c \
	src/union_room_player_avatar.c \
	src/wireless_communication_status_screen.c \
	src/dodrio_berry_picking.c \
	src/pokemon_jump.c \
	src/berry_crush.c \
	src/secret_base.c \
	src/mystery_gift.c \
	src/mystery_gift_client.c \
	src/mystery_gift_link.c \
	src/mystery_gift_menu.c \
	src/mystery_gift_scripts.c \
	src/mystery_gift_server.c \
	src/mystery_gift_view.c \
	src/mystery_event_menu.c \
	src/mystery_event_msg.c \
	src/mystery_event_script.c \
	src/wonder_news.c \
	src/rayquaza_scene.c \
	src/mirage_tower.c \
	src/faraway_island.c \
	src/record_mixing.c \
	src/lilycove_lady.c \
	src/dewford_trend.c \
	src/braille_puzzles.c \
	src/starter_choose.c \
	src/berry_fix_program.c \
	src/berry_fix_graphics.c \
	src/multiboot.c
