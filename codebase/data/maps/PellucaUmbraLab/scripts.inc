# 1 "data/maps/PellucaUmbraLab/scripts.pory"

# 2 "data/maps/PellucaUmbraLab/scripts.pory"
    .set LOCALID_DRL_CADMUS,     1
# 3 "data/maps/PellucaUmbraLab/scripts.pory"
    .set LOCALID_DRL_BALL_FRIG,  2
# 4 "data/maps/PellucaUmbraLab/scripts.pory"
    .set LOCALID_DRL_BALL_TEDD,  3
# 5 "data/maps/PellucaUmbraLab/scripts.pory"
    .set LOCALID_DRL_BALL_TINK,  4
# 6 "data/maps/PellucaUmbraLab/scripts.pory"
    .set LOCALID_DRL_EDEN,       5
# 7 "data/maps/PellucaUmbraLab/scripts.pory"
    .set LOCALID_DRL_NEPTUNE,    6
# 8 "data/maps/PellucaUmbraLab/scripts.pory"
    .set LOCALID_DRL_PILFER,     7

PellucaUmbraLab_MapScripts::
# 24 "data/maps/PellucaUmbraLab/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, PellucaUmbraLab_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 47 "data/maps/PellucaUmbraLab/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, PellucaUmbraLab_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

PellucaUmbraLab_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 25 "data/maps/PellucaUmbraLab/scripts.pory"
	setflag FLAG_UNUSED_0x886
# 26 "data/maps/PellucaUmbraLab/scripts.pory"
	setflag FLAG_UNUSED_0x887
# 27 "data/maps/PellucaUmbraLab/scripts.pory"
	setflag FLAG_UNUSED_0x88E
# 30 "data/maps/PellucaUmbraLab/scripts.pory"
	compare VAR_UNUSED_0x40A1, 1
	goto_if_le PellucaUmbraLab_MapScripts_MAP_SCRIPT_ON_TRANSITION_2
# 33 "data/maps/PellucaUmbraLab/scripts.pory"
	setflag FLAG_UNUSED_0x885
PellucaUmbraLab_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 35 "data/maps/PellucaUmbraLab/scripts.pory"
	compare VAR_UNUSED_0x40A1, 1
	goto_if_eq PellucaUmbraLab_MapScripts_MAP_SCRIPT_ON_TRANSITION_6
PellucaUmbraLab_MapScripts_MAP_SCRIPT_ON_TRANSITION_5:
# 40 "data/maps/PellucaUmbraLab/scripts.pory"
	goto_if_set FLAG_DR_CHURCH_BLASTED, PellucaUmbraLab_MapScripts_MAP_SCRIPT_ON_TRANSITION_11
PellucaUmbraLab_MapScripts_MAP_SCRIPT_ON_TRANSITION_10:
# 43 "data/maps/PellucaUmbraLab/scripts.pory"
	clearflag FLAG_DR_HIDE_LAB_CADMUS
PellucaUmbraLab_MapScripts_MAP_SCRIPT_ON_TRANSITION_8:
	return

PellucaUmbraLab_MapScripts_MAP_SCRIPT_ON_TRANSITION_2:
# 31 "data/maps/PellucaUmbraLab/scripts.pory"
	clearflag FLAG_UNUSED_0x885
	goto PellucaUmbraLab_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

PellucaUmbraLab_MapScripts_MAP_SCRIPT_ON_TRANSITION_6:
# 36 "data/maps/PellucaUmbraLab/scripts.pory"
	setobjectxyperm LOCALID_DRL_CADMUS, 5, 8
# 37 "data/maps/PellucaUmbraLab/scripts.pory"
	setobjectmovementtype LOCALID_DRL_CADMUS, MOVEMENT_TYPE_FACE_UP
	goto PellucaUmbraLab_MapScripts_MAP_SCRIPT_ON_TRANSITION_5

PellucaUmbraLab_MapScripts_MAP_SCRIPT_ON_TRANSITION_9:
# 41 "data/maps/PellucaUmbraLab/scripts.pory"
	setflag FLAG_DR_HIDE_LAB_CADMUS
	goto PellucaUmbraLab_MapScripts_MAP_SCRIPT_ON_TRANSITION_8

PellucaUmbraLab_MapScripts_MAP_SCRIPT_ON_TRANSITION_11:
# 40 "data/maps/PellucaUmbraLab/scripts.pory"
	goto_if_unset FLAG_DR_OPAL_SHOWN, PellucaUmbraLab_MapScripts_MAP_SCRIPT_ON_TRANSITION_9
	goto PellucaUmbraLab_MapScripts_MAP_SCRIPT_ON_TRANSITION_10

PellucaUmbraLab_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 48 "data/maps/PellucaUmbraLab/scripts.pory"
	map_script_2 VAR_UNUSED_0x40A1, 0, DR_Lab_Briefing
# 49 "data/maps/PellucaUmbraLab/scripts.pory"
	map_script_2 VAR_UNUSED_0x40A1, 3, DR_Lab_ShardBriefing
	.2byte 0


DR_Lab_Briefing::
# 54 "data/maps/PellucaUmbraLab/scripts.pory"
	lockall
# 55 "data/maps/PellucaUmbraLab/scripts.pory"
	setvar VAR_UNUSED_0x40A1, 1
# 56 "data/maps/PellucaUmbraLab/scripts.pory"
	delay 20
# 59 "data/maps/PellucaUmbraLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Lab_Briefing_Movement_0
# 60 "data/maps/PellucaUmbraLab/scripts.pory"
	waitmovement 0
# 61 "data/maps/PellucaUmbraLab/scripts.pory"
	applymovement LOCALID_DRL_CADMUS, DR_Lab_Briefing_Movement_1
# 62 "data/maps/PellucaUmbraLab/scripts.pory"
	waitmovement 0
# 63 "data/maps/PellucaUmbraLab/scripts.pory"
	delay 20
# 64 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 65 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Briefing_Text_0
# 66 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 67 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Briefing_Text_1
# 68 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 69 "data/maps/PellucaUmbraLab/scripts.pory"
	special DrSetPrinceNameplate
# 70 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Briefing_Text_2
# 71 "data/maps/PellucaUmbraLab/scripts.pory"
	closemessage
# 72 "data/maps/PellucaUmbraLab/scripts.pory"
	delay 40
# 73 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 74 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Briefing_Text_3
# 75 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 76 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Briefing_Text_4
# 77 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 78 "data/maps/PellucaUmbraLab/scripts.pory"
	special DrSetPrinceNameplate
# 79 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Briefing_Text_5
# 80 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 81 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Briefing_Text_6
# 82 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 83 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Briefing_Text_7
# 84 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Briefing_Text_8
# 85 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 86 "data/maps/PellucaUmbraLab/scripts.pory"
	special DrSetPrinceNameplate
# 87 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Briefing_Text_9
# 88 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 89 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Briefing_Text_10
# 90 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 91 "data/maps/PellucaUmbraLab/scripts.pory"
	special DrSetPrinceNameplate
# 92 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Briefing_Text_11
# 93 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 94 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Briefing_Text_12
# 95 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 96 "data/maps/PellucaUmbraLab/scripts.pory"
	special DrSetPrinceNameplate
# 97 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Briefing_Text_13
# 98 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 99 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Briefing_Text_14
# 100 "data/maps/PellucaUmbraLab/scripts.pory"
	hideportrait
# 101 "data/maps/PellucaUmbraLab/scripts.pory"
	closemessage
# 102 "data/maps/PellucaUmbraLab/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 103 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Briefing_Text_15
# 104 "data/maps/PellucaUmbraLab/scripts.pory"
	waitfanfare
# 105 "data/maps/PellucaUmbraLab/scripts.pory"
	setflag FLAG_SYS_POKEDEX_GET
# 106 "data/maps/PellucaUmbraLab/scripts.pory"
	closemessage
# 107 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 108 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Briefing_Text_16
# 109 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 110 "data/maps/PellucaUmbraLab/scripts.pory"
	special DrSetPrinceNameplate
# 111 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Briefing_Text_17
# 112 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 113 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Briefing_Text_18
# 114 "data/maps/PellucaUmbraLab/scripts.pory"
	hideportrait
# 115 "data/maps/PellucaUmbraLab/scripts.pory"
	closemessage
# 117 "data/maps/PellucaUmbraLab/scripts.pory"
	applymovement LOCALID_DRL_CADMUS, DR_Lab_Briefing_Movement_2
# 118 "data/maps/PellucaUmbraLab/scripts.pory"
	waitmovement 0
# 119 "data/maps/PellucaUmbraLab/scripts.pory"
	releaseall
	end


DR_Lab_BallFrigibax::
# 124 "data/maps/PellucaUmbraLab/scripts.pory"
	lock
# 125 "data/maps/PellucaUmbraLab/scripts.pory"
	faceplayer
# 126 "data/maps/PellucaUmbraLab/scripts.pory"
	showmonpicshiny SPECIES_FRIGIBAX, 10, 3
# 127 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_BallFrigibax_Text_0
# 128 "data/maps/PellucaUmbraLab/scripts.pory"
	hidemonpic
# 129 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_BallFrigibax_Text_1, MSGBOX_YESNO
# 130 "data/maps/PellucaUmbraLab/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq DR_Lab_BallFrigibax_2
DR_Lab_BallFrigibax_1:
# 137 "data/maps/PellucaUmbraLab/scripts.pory"
	release
	end

DR_Lab_BallFrigibax_2:
# 131 "data/maps/PellucaUmbraLab/scripts.pory"
	setvar VAR_UNUSED_0x4083, 1
# 132 "data/maps/PellucaUmbraLab/scripts.pory"
	givemon SPECIES_FRIGIBAX, 5, item = ITEM_SITRUS_BERRY, isShiny = TRUE
# 133 "data/maps/PellucaUmbraLab/scripts.pory"
	removeobject LOCALID_DRL_BALL_FRIG
# 134 "data/maps/PellucaUmbraLab/scripts.pory"
	closemessage
# 135 "data/maps/PellucaUmbraLab/scripts.pory"
	goto DR_Lab_AfterChoice
	goto DR_Lab_BallFrigibax_1


DR_Lab_BallTeddiursa::
# 142 "data/maps/PellucaUmbraLab/scripts.pory"
	lock
# 143 "data/maps/PellucaUmbraLab/scripts.pory"
	faceplayer
# 144 "data/maps/PellucaUmbraLab/scripts.pory"
	showmonpic SPECIES_TEDDIURSA, 10, 3
# 145 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_BallTeddiursa_Text_0
# 146 "data/maps/PellucaUmbraLab/scripts.pory"
	hidemonpic
# 147 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_BallTeddiursa_Text_1, MSGBOX_YESNO
# 148 "data/maps/PellucaUmbraLab/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq DR_Lab_BallTeddiursa_2
DR_Lab_BallTeddiursa_1:
# 155 "data/maps/PellucaUmbraLab/scripts.pory"
	release
	end

DR_Lab_BallTeddiursa_2:
# 149 "data/maps/PellucaUmbraLab/scripts.pory"
	setvar VAR_UNUSED_0x4083, 2
# 150 "data/maps/PellucaUmbraLab/scripts.pory"
	givemon SPECIES_TEDDIURSA, 5, item = ITEM_SITRUS_BERRY
# 151 "data/maps/PellucaUmbraLab/scripts.pory"
	removeobject LOCALID_DRL_BALL_TEDD
# 152 "data/maps/PellucaUmbraLab/scripts.pory"
	closemessage
# 153 "data/maps/PellucaUmbraLab/scripts.pory"
	goto DR_Lab_AfterChoice
	goto DR_Lab_BallTeddiursa_1


DR_Lab_BallTinkatink::
# 160 "data/maps/PellucaUmbraLab/scripts.pory"
	lock
# 161 "data/maps/PellucaUmbraLab/scripts.pory"
	faceplayer
# 162 "data/maps/PellucaUmbraLab/scripts.pory"
	showmonpic SPECIES_TINKATINK, 10, 3
# 163 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_BallTinkatink_Text_0
# 164 "data/maps/PellucaUmbraLab/scripts.pory"
	hidemonpic
# 165 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_BallTinkatink_Text_1, MSGBOX_YESNO
# 166 "data/maps/PellucaUmbraLab/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq DR_Lab_BallTinkatink_2
DR_Lab_BallTinkatink_1:
# 173 "data/maps/PellucaUmbraLab/scripts.pory"
	release
	end

DR_Lab_BallTinkatink_2:
# 167 "data/maps/PellucaUmbraLab/scripts.pory"
	setvar VAR_UNUSED_0x4083, 3
# 168 "data/maps/PellucaUmbraLab/scripts.pory"
	givemon SPECIES_TINKATINK, 5, item = ITEM_SITRUS_BERRY
# 169 "data/maps/PellucaUmbraLab/scripts.pory"
	removeobject LOCALID_DRL_BALL_TINK
# 170 "data/maps/PellucaUmbraLab/scripts.pory"
	closemessage
# 171 "data/maps/PellucaUmbraLab/scripts.pory"
	goto DR_Lab_AfterChoice
	goto DR_Lab_BallTinkatink_1


DR_Lab_AfterChoice::
# 182 "data/maps/PellucaUmbraLab/scripts.pory"
	lockall
# 183 "data/maps/PellucaUmbraLab/scripts.pory"
	delay 16
# 184 "data/maps/PellucaUmbraLab/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 185 "data/maps/PellucaUmbraLab/scripts.pory"
	compare VAR_0x8005, 7
	goto_if_eq DR_Lab_AfterChoice_2
# 192 "data/maps/PellucaUmbraLab/scripts.pory"
	compare VAR_0x8005, 5
	goto_if_eq DR_Lab_AfterChoice_3
# 201 "data/maps/PellucaUmbraLab/scripts.pory"
	applymovement LOCALID_DRL_CADMUS, DR_Lab_AfterChoice_Movement_7
# 202 "data/maps/PellucaUmbraLab/scripts.pory"
	waitmovement LOCALID_DRL_CADMUS
# 203 "data/maps/PellucaUmbraLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Lab_Briefing_Movement_1
DR_Lab_AfterChoice_1:
# 205 "data/maps/PellucaUmbraLab/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 206 "data/maps/PellucaUmbraLab/scripts.pory"
	delay 16
# 207 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 208 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_AfterChoice_Text_0
# 209 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 210 "data/maps/PellucaUmbraLab/scripts.pory"
	special DrSetPrinceNameplate
# 211 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_AfterChoice_Text_1
# 212 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 213 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_AfterChoice_Text_2
# 214 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_AfterChoice_Text_3
# 215 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 216 "data/maps/PellucaUmbraLab/scripts.pory"
	special DrSetPrinceNameplate
# 217 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_AfterChoice_Text_4
# 218 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 219 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_AfterChoice_Text_5
# 220 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 221 "data/maps/PellucaUmbraLab/scripts.pory"
	special DrSetPrinceNameplate
# 222 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_AfterChoice_Text_6
# 223 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 224 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_AfterChoice_Text_7
# 225 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 226 "data/maps/PellucaUmbraLab/scripts.pory"
	special DrSetPrinceNameplate
# 227 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_AfterChoice_Text_8
# 228 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 229 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_AfterChoice_Text_9
# 230 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_AfterChoice_Text_10
# 231 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 232 "data/maps/PellucaUmbraLab/scripts.pory"
	special DrSetPrinceNameplate
# 233 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_AfterChoice_Text_11
# 234 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 235 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_AfterChoice_Text_12
# 236 "data/maps/PellucaUmbraLab/scripts.pory"
	closemessage
# 238 "data/maps/PellucaUmbraLab/scripts.pory"
	startquest QUEST_ROAD_OF_TRIALS
# 239 "data/maps/PellucaUmbraLab/scripts.pory"
	delay 40
# 240 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 241 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_AfterChoice_Text_13
# 242 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 243 "data/maps/PellucaUmbraLab/scripts.pory"
	special DrSetPrinceNameplate
# 244 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_AfterChoice_Text_14
# 245 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 246 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_AfterChoice_Text_15
# 247 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 248 "data/maps/PellucaUmbraLab/scripts.pory"
	special DrSetPrinceNameplate
# 249 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_AfterChoice_Text_16
# 250 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 251 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_AfterChoice_Text_17
# 252 "data/maps/PellucaUmbraLab/scripts.pory"
	hideportrait
# 253 "data/maps/PellucaUmbraLab/scripts.pory"
	closemessage
# 255 "data/maps/PellucaUmbraLab/scripts.pory"
	delay 20
# 256 "data/maps/PellucaUmbraLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Lab_Briefing_Movement_1
# 257 "data/maps/PellucaUmbraLab/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 258 "data/maps/PellucaUmbraLab/scripts.pory"
	delay 50
# 259 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 260 "data/maps/PellucaUmbraLab/scripts.pory"
	special DrSetPrinceNameplate
# 261 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_AfterChoice_Text_18
# 262 "data/maps/PellucaUmbraLab/scripts.pory"
	hideportrait
# 263 "data/maps/PellucaUmbraLab/scripts.pory"
	closemessage
# 264 "data/maps/PellucaUmbraLab/scripts.pory"
	goto DR_Lab_Theft
	return

DR_Lab_AfterChoice_2:
# 187 "data/maps/PellucaUmbraLab/scripts.pory"
	compare VAR_0x8004, 8
	goto_if_eq DR_Lab_AfterChoice_8
# 188 "data/maps/PellucaUmbraLab/scripts.pory"
	compare VAR_0x8004, 9
	goto_if_eq DR_Lab_AfterChoice_9
# 189 "data/maps/PellucaUmbraLab/scripts.pory"
	applymovement LOCALID_DRL_CADMUS, DR_Lab_AfterChoice_Movement_2
DR_Lab_AfterChoice_7:
# 190 "data/maps/PellucaUmbraLab/scripts.pory"
	waitmovement LOCALID_DRL_CADMUS
# 191 "data/maps/PellucaUmbraLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Lab_AfterChoice_Movement_3
	goto DR_Lab_AfterChoice_1

DR_Lab_AfterChoice_3:
# 194 "data/maps/PellucaUmbraLab/scripts.pory"
	compare VAR_0x8004, 8
	goto_if_eq DR_Lab_AfterChoice_14
# 195 "data/maps/PellucaUmbraLab/scripts.pory"
	compare VAR_0x8004, 9
	goto_if_eq DR_Lab_AfterChoice_15
# 196 "data/maps/PellucaUmbraLab/scripts.pory"
	applymovement LOCALID_DRL_CADMUS, DR_Lab_AfterChoice_Movement_6
DR_Lab_AfterChoice_13:
# 197 "data/maps/PellucaUmbraLab/scripts.pory"
	waitmovement LOCALID_DRL_CADMUS
# 198 "data/maps/PellucaUmbraLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Lab_AfterChoice_Movement_3
	goto DR_Lab_AfterChoice_1

DR_Lab_AfterChoice_8:
# 187 "data/maps/PellucaUmbraLab/scripts.pory"
	applymovement LOCALID_DRL_CADMUS, DR_Lab_AfterChoice_Movement_0
	goto DR_Lab_AfterChoice_7

DR_Lab_AfterChoice_9:
# 188 "data/maps/PellucaUmbraLab/scripts.pory"
	applymovement LOCALID_DRL_CADMUS, DR_Lab_AfterChoice_Movement_1
	goto DR_Lab_AfterChoice_7

DR_Lab_AfterChoice_14:
# 194 "data/maps/PellucaUmbraLab/scripts.pory"
	applymovement LOCALID_DRL_CADMUS, DR_Lab_AfterChoice_Movement_4
	goto DR_Lab_AfterChoice_13

DR_Lab_AfterChoice_15:
# 195 "data/maps/PellucaUmbraLab/scripts.pory"
	applymovement LOCALID_DRL_CADMUS, DR_Lab_AfterChoice_Movement_5
	goto DR_Lab_AfterChoice_13


DR_Lab_Theft::
# 268 "data/maps/PellucaUmbraLab/scripts.pory"
	lockall
# 269 "data/maps/PellucaUmbraLab/scripts.pory"
	additem ITEM_POTION, 1
# 270 "data/maps/PellucaUmbraLab/scripts.pory"
	setvar VAR_UNUSED_0x40A1, 2
# 271 "data/maps/PellucaUmbraLab/scripts.pory"
	setflag FLAG_SYS_POKEMON_GET
# 272 "data/maps/PellucaUmbraLab/scripts.pory"
	delay 20
# 273 "data/maps/PellucaUmbraLab/scripts.pory"
	fadeoutbgm 4
# 274 "data/maps/PellucaUmbraLab/scripts.pory"
	fadescreen FADE_TO_BLACK
# 275 "data/maps/PellucaUmbraLab/scripts.pory"
	delay 45
# 276 "data/maps/PellucaUmbraLab/scripts.pory"
	setobjectxy OBJ_EVENT_ID_PLAYER, 9, 8
# 277 "data/maps/PellucaUmbraLab/scripts.pory"
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
# 278 "data/maps/PellucaUmbraLab/scripts.pory"
	setobjectxy LOCALID_DRL_CADMUS, 5, 8
# 279 "data/maps/PellucaUmbraLab/scripts.pory"
	turnobject LOCALID_DRL_CADMUS, DIR_NORTH
# 280 "data/maps/PellucaUmbraLab/scripts.pory"
	clearflag FLAG_UNUSED_0x886
# 281 "data/maps/PellucaUmbraLab/scripts.pory"
	addobject LOCALID_DRL_EDEN
# 282 "data/maps/PellucaUmbraLab/scripts.pory"
	compare VAR_UNUSED_0x4083, 1
	goto_if_eq DR_Lab_Theft_2
DR_Lab_Theft_1:
# 283 "data/maps/PellucaUmbraLab/scripts.pory"
	compare VAR_UNUSED_0x4083, 2
	goto_if_eq DR_Lab_Theft_5
DR_Lab_Theft_4:
# 284 "data/maps/PellucaUmbraLab/scripts.pory"
	compare VAR_UNUSED_0x4083, 3
	goto_if_eq DR_Lab_Theft_8
DR_Lab_Theft_7:
# 285 "data/maps/PellucaUmbraLab/scripts.pory"
	delay 45
# 286 "data/maps/PellucaUmbraLab/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 287 "data/maps/PellucaUmbraLab/scripts.pory"
	playbgm MUS_ENCOUNTER_AQUA, FALSE
# 288 "data/maps/PellucaUmbraLab/scripts.pory"
	delay 40
# 289 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 290 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Theft_Text_0
# 291 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_POSITIVE
# 292 "data/maps/PellucaUmbraLab/scripts.pory"
	speakername DR_Lab_Theft_Text_1
# 293 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Theft_Text_2
# 294 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 295 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Theft_Text_3
# 296 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_POSITIVE
# 297 "data/maps/PellucaUmbraLab/scripts.pory"
	speakername DR_Lab_Theft_Text_1
# 298 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Theft_Text_4
# 299 "data/maps/PellucaUmbraLab/scripts.pory"
	hideportrait
# 300 "data/maps/PellucaUmbraLab/scripts.pory"
	closemessage
# 302 "data/maps/PellucaUmbraLab/scripts.pory"
	applymovement LOCALID_DRL_EDEN, DR_Lab_Theft_Movement_0
# 303 "data/maps/PellucaUmbraLab/scripts.pory"
	waitmovement 0
# 304 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_POSITIVE
# 305 "data/maps/PellucaUmbraLab/scripts.pory"
	speakername DR_Lab_Theft_Text_1
# 306 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Theft_Text_5
# 307 "data/maps/PellucaUmbraLab/scripts.pory"
	hideportrait
# 308 "data/maps/PellucaUmbraLab/scripts.pory"
	closemessage
# 309 "data/maps/PellucaUmbraLab/scripts.pory"
	applymovement LOCALID_DRL_EDEN, DR_Lab_Theft_Movement_1
# 310 "data/maps/PellucaUmbraLab/scripts.pory"
	waitmovement 0
# 311 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 312 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Theft_Text_6
# 313 "data/maps/PellucaUmbraLab/scripts.pory"
	hideportrait
# 314 "data/maps/PellucaUmbraLab/scripts.pory"
	closemessage
# 316 "data/maps/PellucaUmbraLab/scripts.pory"
	clearflag FLAG_UNUSED_0x887
# 317 "data/maps/PellucaUmbraLab/scripts.pory"
	addobject LOCALID_DRL_NEPTUNE
# 318 "data/maps/PellucaUmbraLab/scripts.pory"
	playmoncry SPECIES_JOUSTEEL, CRY_MODE_NORMAL
# 319 "data/maps/PellucaUmbraLab/scripts.pory"
	applymovement LOCALID_DRL_NEPTUNE, DR_Lab_Theft_Movement_2
# 320 "data/maps/PellucaUmbraLab/scripts.pory"
	waitmovement 0
# 321 "data/maps/PellucaUmbraLab/scripts.pory"
	waitmoncry
# 323 "data/maps/PellucaUmbraLab/scripts.pory"
	applymovement LOCALID_DRL_EDEN, DR_Lab_Theft_Movement_3
# 324 "data/maps/PellucaUmbraLab/scripts.pory"
	waitmovement 0
# 325 "data/maps/PellucaUmbraLab/scripts.pory"
	delay 16
# 326 "data/maps/PellucaUmbraLab/scripts.pory"
	applymovement LOCALID_DRL_EDEN, DR_Lab_Theft_Movement_4
# 327 "data/maps/PellucaUmbraLab/scripts.pory"
	waitmovement 0
# 328 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_NEUTRAL
# 329 "data/maps/PellucaUmbraLab/scripts.pory"
	speakername DR_Lab_Theft_Text_1
# 330 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Theft_Text_7
# 331 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_POSITIVE
# 332 "data/maps/PellucaUmbraLab/scripts.pory"
	speakername DR_Lab_Theft_Text_1
# 333 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Theft_Text_8
# 334 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 335 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Theft_Text_9
# 336 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Theft_Text_10
# 337 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 338 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Theft_Text_11
# 339 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_NEUTRAL
# 340 "data/maps/PellucaUmbraLab/scripts.pory"
	speakername DR_Lab_Theft_Text_1
# 341 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_AfterChoice_Text_11
# 342 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Theft_Text_12
# 343 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 344 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Theft_Text_13
# 345 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 346 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Theft_Text_14
# 347 "data/maps/PellucaUmbraLab/scripts.pory"
	hideportrait
# 348 "data/maps/PellucaUmbraLab/scripts.pory"
	closemessage
# 350 "data/maps/PellucaUmbraLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Lab_Theft_Movement_5
# 351 "data/maps/PellucaUmbraLab/scripts.pory"
	applymovement LOCALID_DRL_EDEN, DR_Lab_Briefing_Movement_1
# 352 "data/maps/PellucaUmbraLab/scripts.pory"
	waitmovement 0
# 353 "data/maps/PellucaUmbraLab/scripts.pory"
	delay 12
# 354 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_NEUTRAL
# 355 "data/maps/PellucaUmbraLab/scripts.pory"
	speakername DR_Lab_Theft_Text_1
# 356 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Theft_Text_15
# 357 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_POSITIVE
# 358 "data/maps/PellucaUmbraLab/scripts.pory"
	speakername DR_Lab_Theft_Text_1
# 359 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Theft_Text_16
# 360 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 361 "data/maps/PellucaUmbraLab/scripts.pory"
	speakername DR_Lab_Theft_Text_17
# 362 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Theft_Text_18
# 363 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_POSITIVE
# 364 "data/maps/PellucaUmbraLab/scripts.pory"
	speakername DR_Lab_Theft_Text_1
# 365 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Theft_Text_19
# 366 "data/maps/PellucaUmbraLab/scripts.pory"
	hideportrait
# 367 "data/maps/PellucaUmbraLab/scripts.pory"
	closemessage
# 368 "data/maps/PellucaUmbraLab/scripts.pory"
	clearflag FLAG_UNUSED_0x88E
# 369 "data/maps/PellucaUmbraLab/scripts.pory"
	addobject LOCALID_DRL_PILFER
# 370 "data/maps/PellucaUmbraLab/scripts.pory"
	applymovement LOCALID_DRL_PILFER, DR_Lab_Briefing_Movement_1
# 371 "data/maps/PellucaUmbraLab/scripts.pory"
	waitmovement 0
# 372 "data/maps/PellucaUmbraLab/scripts.pory"
	playmoncry SPECIES_NICKIT, CRY_MODE_NORMAL
# 373 "data/maps/PellucaUmbraLab/scripts.pory"
	waitmoncry
# 374 "data/maps/PellucaUmbraLab/scripts.pory"
	delay 20
# 376 "data/maps/PellucaUmbraLab/scripts.pory"
	setflag FLAG_DR_STORY_BATTLE
# 377 "data/maps/PellucaUmbraLab/scripts.pory"
	compare VAR_UNUSED_0x4083, 1
	goto_if_eq DR_Lab_Theft_11
DR_Lab_Theft_10:
# 378 "data/maps/PellucaUmbraLab/scripts.pory"
	compare VAR_UNUSED_0x4083, 2
	goto_if_eq DR_Lab_Theft_14
DR_Lab_Theft_13:
# 379 "data/maps/PellucaUmbraLab/scripts.pory"
	compare VAR_UNUSED_0x4083, 3
	goto_if_eq DR_Lab_Theft_17
DR_Lab_Theft_16:
# 380 "data/maps/PellucaUmbraLab/scripts.pory"
	clearflag FLAG_DR_STORY_BATTLE
# 381 "data/maps/PellucaUmbraLab/scripts.pory"
	lockall
# 382 "data/maps/PellucaUmbraLab/scripts.pory"
	delay 20
# 383 "data/maps/PellucaUmbraLab/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 384 "data/maps/PellucaUmbraLab/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_LOST
	goto_if_eq DR_Lab_Theft_20
DR_Lab_Theft_19:
# 387 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_NEUTRAL
# 388 "data/maps/PellucaUmbraLab/scripts.pory"
	speakername DR_Lab_Theft_Text_1
# 389 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Theft_Text_20
# 390 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 391 "data/maps/PellucaUmbraLab/scripts.pory"
	speakername DR_Lab_Theft_Text_17
# 392 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Theft_Text_21
# 393 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_NEUTRAL
# 394 "data/maps/PellucaUmbraLab/scripts.pory"
	speakername DR_Lab_Theft_Text_1
# 395 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Theft_Text_22
# 396 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 397 "data/maps/PellucaUmbraLab/scripts.pory"
	speakername DR_Lab_Theft_Text_17
# 398 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Theft_Text_23
# 399 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_POSITIVE
# 400 "data/maps/PellucaUmbraLab/scripts.pory"
	speakername DR_Lab_Theft_Text_1
# 401 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Theft_Text_24
# 402 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 403 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Theft_Text_25
# 404 "data/maps/PellucaUmbraLab/scripts.pory"
	goto DR_Lab_TheftEnd
	return

DR_Lab_Theft_2:
# 282 "data/maps/PellucaUmbraLab/scripts.pory"
	removeobject LOCALID_DRL_BALL_TINK
	goto DR_Lab_Theft_1

DR_Lab_Theft_5:
# 283 "data/maps/PellucaUmbraLab/scripts.pory"
	removeobject LOCALID_DRL_BALL_FRIG
	goto DR_Lab_Theft_4

DR_Lab_Theft_8:
# 284 "data/maps/PellucaUmbraLab/scripts.pory"
	removeobject LOCALID_DRL_BALL_TEDD
	goto DR_Lab_Theft_7

DR_Lab_Theft_11:
# 377 "data/maps/PellucaUmbraLab/scripts.pory"
	trainerbattle_no_intro TRAINER_DR_EDEN_LAB_1, DR_Lab_Text_EdenDefeat
	goto DR_Lab_Theft_10

DR_Lab_Theft_14:
# 378 "data/maps/PellucaUmbraLab/scripts.pory"
	trainerbattle_no_intro TRAINER_DR_EDEN_LAB_2, DR_Lab_Text_EdenDefeat
	goto DR_Lab_Theft_13

DR_Lab_Theft_17:
# 379 "data/maps/PellucaUmbraLab/scripts.pory"
	trainerbattle_no_intro TRAINER_DR_EDEN_LAB_3, DR_Lab_Text_EdenDefeat
	goto DR_Lab_Theft_16

DR_Lab_Theft_20:
# 385 "data/maps/PellucaUmbraLab/scripts.pory"
	goto DR_Lab_EdenWins
	goto DR_Lab_Theft_19


DR_Lab_EdenWins::
# 409 "data/maps/PellucaUmbraLab/scripts.pory"
	setflag FLAG_DR_LOST_TO_EDEN_LAB
# 410 "data/maps/PellucaUmbraLab/scripts.pory"
	special HealPlayerParty
# 411 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_POSITIVE
# 412 "data/maps/PellucaUmbraLab/scripts.pory"
	speakername DR_Lab_Theft_Text_1
# 413 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_EdenWins_Text_0
# 414 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_EdenWins_Text_1
# 415 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 416 "data/maps/PellucaUmbraLab/scripts.pory"
	speakername DR_Lab_Theft_Text_17
# 417 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_EdenWins_Text_2
# 418 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_POSITIVE
# 419 "data/maps/PellucaUmbraLab/scripts.pory"
	speakername DR_Lab_Theft_Text_1
# 420 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_EdenWins_Text_3
# 421 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_EdenWins_Text_4
# 422 "data/maps/PellucaUmbraLab/scripts.pory"
	hideportrait
# 423 "data/maps/PellucaUmbraLab/scripts.pory"
	closemessage
# 424 "data/maps/PellucaUmbraLab/scripts.pory"
	applymovement LOCALID_DRL_EDEN, DR_Lab_EdenWins_Movement_0
# 425 "data/maps/PellucaUmbraLab/scripts.pory"
	waitmovement 0
# 426 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 427 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_EdenWins_Text_5
# 428 "data/maps/PellucaUmbraLab/scripts.pory"
	hideportrait
# 429 "data/maps/PellucaUmbraLab/scripts.pory"
	closemessage
# 430 "data/maps/PellucaUmbraLab/scripts.pory"
	playmoncry SPECIES_JOUSTEEL, CRY_MODE_NORMAL
# 431 "data/maps/PellucaUmbraLab/scripts.pory"
	applymovement LOCALID_DRL_NEPTUNE, DR_Lab_EdenWins_Movement_1
# 432 "data/maps/PellucaUmbraLab/scripts.pory"
	waitmovement 0
# 433 "data/maps/PellucaUmbraLab/scripts.pory"
	waitmoncry
# 434 "data/maps/PellucaUmbraLab/scripts.pory"
	applymovement LOCALID_DRL_EDEN, DR_Lab_Theft_Movement_3
# 435 "data/maps/PellucaUmbraLab/scripts.pory"
	waitmovement 0
# 436 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_EDEN, PORTRAIT_EXPR_NEUTRAL
# 437 "data/maps/PellucaUmbraLab/scripts.pory"
	speakername DR_Lab_Theft_Text_1
# 438 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_EdenWins_Text_6
# 439 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 440 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_EdenWins_Text_7
# 441 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_EdenWins_Text_8
# 442 "data/maps/PellucaUmbraLab/scripts.pory"
	goto DR_Lab_TheftEnd
	return


DR_Lab_TheftEnd::
# 446 "data/maps/PellucaUmbraLab/scripts.pory"
	hideportrait
# 447 "data/maps/PellucaUmbraLab/scripts.pory"
	closemessage
# 448 "data/maps/PellucaUmbraLab/scripts.pory"
	playmoncry SPECIES_JOUSTEEL, CRY_MODE_NORMAL
# 449 "data/maps/PellucaUmbraLab/scripts.pory"
	waitmoncry
# 450 "data/maps/PellucaUmbraLab/scripts.pory"
	delay 30
# 451 "data/maps/PellucaUmbraLab/scripts.pory"
	fadescreen FADE_TO_BLACK
# 452 "data/maps/PellucaUmbraLab/scripts.pory"
	setflag FLAG_UNUSED_0x885
# 453 "data/maps/PellucaUmbraLab/scripts.pory"
	setflag FLAG_UNUSED_0x886
# 454 "data/maps/PellucaUmbraLab/scripts.pory"
	setflag FLAG_UNUSED_0x887
# 455 "data/maps/PellucaUmbraLab/scripts.pory"
	setflag FLAG_UNUSED_0x88E
# 456 "data/maps/PellucaUmbraLab/scripts.pory"
	warp MAP_PELLUCA_TEMPLAR_MONASTERY, 6, 6
# 457 "data/maps/PellucaUmbraLab/scripts.pory"
	waitstate
# 458 "data/maps/PellucaUmbraLab/scripts.pory"
	releaseall
	end


DR_Lab_ShardBriefing::
# 470 "data/maps/PellucaUmbraLab/scripts.pory"
	lockall
# 471 "data/maps/PellucaUmbraLab/scripts.pory"
	setvar VAR_UNUSED_0x40A1, 4
# 472 "data/maps/PellucaUmbraLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, DR_Lab_ShardBriefing_Movement_0
# 473 "data/maps/PellucaUmbraLab/scripts.pory"
	applymovement LOCALID_DRL_CADMUS, DR_Lab_Briefing_Movement_1
# 474 "data/maps/PellucaUmbraLab/scripts.pory"
	waitmovement 0
# 475 "data/maps/PellucaUmbraLab/scripts.pory"
	delay 20
# 476 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 477 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_ShardBriefing_Text_0
# 478 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 479 "data/maps/PellucaUmbraLab/scripts.pory"
	special DrSetPrinceNameplate
# 480 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_ShardBriefing_Text_1
# 481 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 482 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_ShardBriefing_Text_2
# 483 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_ShardBriefing_Text_3
# 484 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_ShardBriefing_Text_4
# 485 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_ShardBriefing_Text_5
# 486 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 487 "data/maps/PellucaUmbraLab/scripts.pory"
	special DrSetPrinceNameplate
# 488 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_ShardBriefing_Text_6
# 489 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 490 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_ShardBriefing_Text_7
# 491 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_ShardBriefing_Text_8
# 492 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_ShardBriefing_Text_9
# 493 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_ShardBriefing_Text_10
# 494 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 495 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_ShardBriefing_Text_11
# 496 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 497 "data/maps/PellucaUmbraLab/scripts.pory"
	special DrSetPrinceNameplate
# 498 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_ShardBriefing_Text_12
# 499 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 500 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_ShardBriefing_Text_13
# 501 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 502 "data/maps/PellucaUmbraLab/scripts.pory"
	special DrSetPrinceNameplate
# 503 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_ShardBriefing_Text_14
# 504 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 505 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_ShardBriefing_Text_15
# 506 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_SMILE
# 507 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_ShardBriefing_Text_16
# 508 "data/maps/PellucaUmbraLab/scripts.pory"
	hideportrait
# 509 "data/maps/PellucaUmbraLab/scripts.pory"
	closemessage
# 511 "data/maps/PellucaUmbraLab/scripts.pory"
	startquest QUEST_CORMORS_LEGACY
# 512 "data/maps/PellucaUmbraLab/scripts.pory"
	goto DR_Lab_Blast
	return


DR_Lab_Blast::
# 519 "data/maps/PellucaUmbraLab/scripts.pory"
	delay 40
# 520 "data/maps/PellucaUmbraLab/scripts.pory"
	playse SE_M_EXPLOSION
# 521 "data/maps/PellucaUmbraLab/scripts.pory"
	setvar VAR_0x8004, 3
# 522 "data/maps/PellucaUmbraLab/scripts.pory"
	setvar VAR_0x8005, 3
# 523 "data/maps/PellucaUmbraLab/scripts.pory"
	setvar VAR_0x8006, 20
# 524 "data/maps/PellucaUmbraLab/scripts.pory"
	setvar VAR_0x8007, 4
# 525 "data/maps/PellucaUmbraLab/scripts.pory"
	special ShakeCamera
# 526 "data/maps/PellucaUmbraLab/scripts.pory"
	waitstate
# 527 "data/maps/PellucaUmbraLab/scripts.pory"
	waitse
# 528 "data/maps/PellucaUmbraLab/scripts.pory"
	delay 20
# 529 "data/maps/PellucaUmbraLab/scripts.pory"
	applymovement LOCALID_DRL_CADMUS, DR_Lab_AfterChoice_Movement_3
# 530 "data/maps/PellucaUmbraLab/scripts.pory"
	waitmovement LOCALID_DRL_CADMUS
# 531 "data/maps/PellucaUmbraLab/scripts.pory"
	delay 30
# 532 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 533 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Blast_Text_0
# 534 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_OSRID, PORTRAIT_EXPR_NEUTRAL
# 535 "data/maps/PellucaUmbraLab/scripts.pory"
	special DrSetPrinceNameplate
# 536 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Blast_Text_1
# 537 "data/maps/PellucaUmbraLab/scripts.pory"
	applymovement LOCALID_DRL_CADMUS, DR_Lab_Briefing_Movement_1
# 538 "data/maps/PellucaUmbraLab/scripts.pory"
	waitmovement LOCALID_DRL_CADMUS
# 539 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 540 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox DR_Lab_Blast_Text_2
# 541 "data/maps/PellucaUmbraLab/scripts.pory"
	hideportrait
# 542 "data/maps/PellucaUmbraLab/scripts.pory"
	closemessage
# 543 "data/maps/PellucaUmbraLab/scripts.pory"
	setflag FLAG_DR_CHURCH_BLASTED
# 544 "data/maps/PellucaUmbraLab/scripts.pory"
	setflag FLAG_DR_HIDE_LAB_CADMUS
# 546 "data/maps/PellucaUmbraLab/scripts.pory"
	applymovement LOCALID_DRL_CADMUS, DR_Lab_Blast_Movement_0
# 547 "data/maps/PellucaUmbraLab/scripts.pory"
	waitmovement LOCALID_DRL_CADMUS
# 548 "data/maps/PellucaUmbraLab/scripts.pory"
	playse SE_EXIT
# 549 "data/maps/PellucaUmbraLab/scripts.pory"
	removeobject LOCALID_DRL_CADMUS
# 550 "data/maps/PellucaUmbraLab/scripts.pory"
	releaseall
	end


PellucaUmbraLab_EventScript_Umbra::
# 555 "data/maps/PellucaUmbraLab/scripts.pory"
	lock
# 556 "data/maps/PellucaUmbraLab/scripts.pory"
	faceplayer
# 557 "data/maps/PellucaUmbraLab/scripts.pory"
	showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
# 558 "data/maps/PellucaUmbraLab/scripts.pory"
	compare VAR_UNUSED_0x40A1, 4
	goto_if_ge PellucaUmbraLab_EventScript_Umbra_2
# 561 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox PellucaUmbraLab_EventScript_Umbra_Text_1
PellucaUmbraLab_EventScript_Umbra_1:
# 563 "data/maps/PellucaUmbraLab/scripts.pory"
	hideportrait
# 564 "data/maps/PellucaUmbraLab/scripts.pory"
	closemessage
# 565 "data/maps/PellucaUmbraLab/scripts.pory"
	release
	end

PellucaUmbraLab_EventScript_Umbra_2:
# 559 "data/maps/PellucaUmbraLab/scripts.pory"
	msgbox PellucaUmbraLab_EventScript_Umbra_Text_0
	goto PellucaUmbraLab_EventScript_Umbra_1


# 59 "data/maps/PellucaUmbraLab/scripts.pory"
DR_Lab_Briefing_Movement_0:
# 59 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_up
# 59 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_right
# 59 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_right
# 59 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_right
# 59 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_right
# 59 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_right
# 59 "data/maps/PellucaUmbraLab/scripts.pory"
	face_up
	step_end

# 61 "data/maps/PellucaUmbraLab/scripts.pory"
DR_Lab_Briefing_Movement_1:
# 61 "data/maps/PellucaUmbraLab/scripts.pory"
	face_down
	step_end

# 117 "data/maps/PellucaUmbraLab/scripts.pory"
DR_Lab_Briefing_Movement_2:
# 117 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_left
# 117 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_left
# 117 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_left
# 117 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_left
# 117 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_down
# 117 "data/maps/PellucaUmbraLab/scripts.pory"
	face_up
	step_end

# 187 "data/maps/PellucaUmbraLab/scripts.pory"
DR_Lab_AfterChoice_Movement_0:
# 187 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_up
# 187 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_right
# 187 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_right
# 187 "data/maps/PellucaUmbraLab/scripts.pory"
	face_right
	step_end

# 188 "data/maps/PellucaUmbraLab/scripts.pory"
DR_Lab_AfterChoice_Movement_1:
# 188 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_up
# 188 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_right
# 188 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_right
# 188 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_right
# 188 "data/maps/PellucaUmbraLab/scripts.pory"
	face_right
	step_end

# 189 "data/maps/PellucaUmbraLab/scripts.pory"
DR_Lab_AfterChoice_Movement_2:
# 189 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_up
# 189 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_right
# 189 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_right
# 189 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_right
# 189 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_right
# 189 "data/maps/PellucaUmbraLab/scripts.pory"
	face_right
	step_end

# 191 "data/maps/PellucaUmbraLab/scripts.pory"
DR_Lab_AfterChoice_Movement_3:
# 191 "data/maps/PellucaUmbraLab/scripts.pory"
	face_left
	step_end

# 194 "data/maps/PellucaUmbraLab/scripts.pory"
DR_Lab_AfterChoice_Movement_4:
# 194 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_up
# 194 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_up
# 194 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_up
# 194 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_right
# 194 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_right
# 194 "data/maps/PellucaUmbraLab/scripts.pory"
	face_right
	step_end

# 195 "data/maps/PellucaUmbraLab/scripts.pory"
DR_Lab_AfterChoice_Movement_5:
# 195 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_up
# 195 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_up
# 195 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_up
# 195 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_right
# 195 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_right
# 195 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_right
# 195 "data/maps/PellucaUmbraLab/scripts.pory"
	face_right
	step_end

# 196 "data/maps/PellucaUmbraLab/scripts.pory"
DR_Lab_AfterChoice_Movement_6:
# 196 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_up
# 196 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_up
# 196 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_up
# 196 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_right
# 196 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_right
# 196 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_right
# 196 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_right
# 196 "data/maps/PellucaUmbraLab/scripts.pory"
	face_right
	step_end

# 201 "data/maps/PellucaUmbraLab/scripts.pory"
DR_Lab_AfterChoice_Movement_7:
# 201 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_right
# 201 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_right
# 201 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_right
# 201 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_right
# 201 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_right
# 201 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_right
# 201 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_up
# 201 "data/maps/PellucaUmbraLab/scripts.pory"
	face_up
	step_end

# 302 "data/maps/PellucaUmbraLab/scripts.pory"
DR_Lab_Theft_Movement_0:
# 302 "data/maps/PellucaUmbraLab/scripts.pory"
	face_left
# 302 "data/maps/PellucaUmbraLab/scripts.pory"
	delay_16
# 302 "data/maps/PellucaUmbraLab/scripts.pory"
	face_down
# 302 "data/maps/PellucaUmbraLab/scripts.pory"
	delay_16
# 302 "data/maps/PellucaUmbraLab/scripts.pory"
	face_left
	step_end

# 309 "data/maps/PellucaUmbraLab/scripts.pory"
DR_Lab_Theft_Movement_1:
# 309 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_left
# 309 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_left
# 309 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_left
# 309 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_left
# 309 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_left
# 309 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_left
	step_end

# 319 "data/maps/PellucaUmbraLab/scripts.pory"
DR_Lab_Theft_Movement_2:
# 319 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_down
# 319 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_right
# 319 "data/maps/PellucaUmbraLab/scripts.pory"
	face_up
	step_end

# 323 "data/maps/PellucaUmbraLab/scripts.pory"
DR_Lab_Theft_Movement_3:
# 323 "data/maps/PellucaUmbraLab/scripts.pory"
	face_left
# 323 "data/maps/PellucaUmbraLab/scripts.pory"
	emote_exclamation_mark
	step_end

# 326 "data/maps/PellucaUmbraLab/scripts.pory"
DR_Lab_Theft_Movement_4:
# 326 "data/maps/PellucaUmbraLab/scripts.pory"
	lock_facing_direction
# 326 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_up
# 326 "data/maps/PellucaUmbraLab/scripts.pory"
	unlock_facing_direction
	step_end

# 350 "data/maps/PellucaUmbraLab/scripts.pory"
DR_Lab_Theft_Movement_5:
# 350 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_left
# 350 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_left
# 350 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_left
# 350 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_up
# 350 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_left
# 350 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_up
# 350 "data/maps/PellucaUmbraLab/scripts.pory"
	face_up
	step_end

# 424 "data/maps/PellucaUmbraLab/scripts.pory"
DR_Lab_EdenWins_Movement_0:
# 424 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_up
# 424 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_left
# 424 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_left
# 424 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_left
	step_end

# 431 "data/maps/PellucaUmbraLab/scripts.pory"
DR_Lab_EdenWins_Movement_1:
# 431 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_left
# 431 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_up
# 431 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_up
# 431 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_up
# 431 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_up
# 431 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_up
# 431 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_left
# 431 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_left
# 431 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_up
# 431 "data/maps/PellucaUmbraLab/scripts.pory"
	face_right
	step_end

# 472 "data/maps/PellucaUmbraLab/scripts.pory"
DR_Lab_ShardBriefing_Movement_0:
# 472 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_up
# 472 "data/maps/PellucaUmbraLab/scripts.pory"
	face_up
	step_end

# 546 "data/maps/PellucaUmbraLab/scripts.pory"
DR_Lab_Blast_Movement_0:
# 546 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_left
# 546 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_left
# 546 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_left
# 546 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_left
# 546 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_left
# 546 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_down
# 546 "data/maps/PellucaUmbraLab/scripts.pory"
	walk_fast_down
	step_end

DR_Lab_Briefing_Text_0:
# 65 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Welcome home, my Prince. Forgive the\n"
	.string "clutter.\p"
	.string "Here, at least, we can speak freely.$"

DR_Lab_Briefing_Text_1:
# 67 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Will you let me see your face?$"

DR_Lab_Briefing_Text_2:
# 70 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "...No. Not yet.$"

DR_Lab_Briefing_Text_3:
# 74 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Then I will not ask again.$"

DR_Lab_Briefing_Text_4:
# 76 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "It is good to have you home.\p"
	.string "The last time you were in Pelluca, you\n"
	.string "and your sister were ten years old. You\l"
	.string "fell out of the Academy's apple tree in\l"
	.string "front of half the faculty. Do you\l"
	.string "remember?$"

DR_Lab_Briefing_Text_5:
# 79 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "I remember the tree. Rhydia wouldn't\n"
	.string "stop laughing.$"

DR_Lab_Briefing_Text_6:
# 81 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "How I miss those days...$"

DR_Lab_Briefing_Text_7:
# 83 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "But let us return to the present.\p"
	.string "To the public, you are Nomad Alban: a\n"
	.string "Rainhawk, a war hero of the Sevii\l"
	.string "campaign, and now head of security for\l"
	.string "the Ministry of Education.\p"
	.string "The post will let you travel freely\n"
	.string "throughout the Empire, and few will\l"
	.string "interrogate you. If anyone questions\l"
	.string "your authority, they are questioning MY\l"
	.string "authority as Vizier of Education. Use it\l"
	.string "well.$"

DR_Lab_Briefing_Text_8:
# 84 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Moving on. You will live among the\n"
	.string "Academy's students, as your new post\l"
	.string "requires. The dormitory northwest of\l"
	.string "here has a room with your cover name on\l"
	.string "the door, the largest on the ground\l"
	.string "floor. It isn't much, but the door locks\l"
	.string "and the bed is soft.$"

DR_Lab_Briefing_Text_9:
# 87 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Those balls behind you... are those\n"
	.string "starter Pokémon? I thought those were\l"
	.string "only given to noble children.$"

DR_Lab_Briefing_Text_10:
# 89 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Usually. These three are different, and\n"
	.string "all are one of a kind.\p"
	.string "One of them shall be your first step\n"
	.string "toward becoming who you were always\l"
	.string "meant to be.$"

DR_Lab_Briefing_Text_11:
# 92 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Strange, choosing a partner of my own\n"
	.string "at twenty. If things had been\l"
	.string "different, I'd have had one before I\l"
	.string "was sent away...$"

DR_Lab_Briefing_Text_12:
# 94 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "We cannot change the past, my Prince,\n"
	.string "but perhaps there is a silver lining...\p"
	.string "In any case, read the note beside each\n"
	.string "one before you choose. I wrote them\l"
	.string "myself, so forgive the handwriting.$"

DR_Lab_Briefing_Text_13:
# 97 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "I will.$"

DR_Lab_Briefing_Text_14:
# 99 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Also, before you choose, please take\n"
	.string "this.\p"
	.string "You'll be meeting a great many Pokémon\n"
	.string "from here on, and you should keep a\l"
	.string "record of them. I will explain in greater\l"
	.string "detail later.$"

DR_Lab_Briefing_Text_15:
# 103 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "{PLAYER} received the PokéLog!$"

DR_Lab_Briefing_Text_16:
# 108 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Every new Trainer is given one. It isn't\n"
	.string "elaborate, but it will serve us well.\p"
	.string "Write down each one you meet, what it is\n"
	.string "and how it fights, in your own hand. It\l"
	.string "also holds the latest map of the region,\l"
	.string "just before the index.$"

DR_Lab_Briefing_Text_17:
# 111 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Thank you. I will choose now.$"

DR_Lab_Briefing_Text_18:
# 113 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Proceed, my Prince. This is an important\n"
	.string "choice.$"

DR_Lab_BallFrigibax_Text_0:
# 127 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Heraldic Frigibax.\p"
	.string "I hatched this one from an egg I found\n"
	.string "on Mt. Mirroh. Note its colouring. In all\l"
	.string "my years I have never seen another like\l"
	.string "it.\p"
	.string "It favours Dragon and Ice moves, and it\n"
	.string "hits harder than anything else here,\l"
	.string "though it is slow to come into its own.\l"
	.string "Be patient with it.\p"
	.string "Its final form, Baxcalibur, is so rare\n"
	.string "that only one other has been recorded\l"
	.string "on this continent in two hundred years.\p"
	.string "One old text claims it can grow stronger\n"
	.string "still with the help of a special stone. I\l"
	.string "have found nothing to confirm it.$"

DR_Lab_BallFrigibax_Text_1:
# 129 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Take the Heraldic Frigibax as your\n"
	.string "partner?$"

DR_Lab_BallTeddiursa_Text_0:
# 145 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Blue Moon Teddiursa.\p"
	.string "Tales of a Blue Moon line have\n"
	.string "circulated for over a century. I found\l"
	.string "this cub by pure chance a year ago, in\l"
	.string "the woods near the Blue Moon\l"
	.string "Monastery.\p"
	.string "Much about it is still a mystery. It has\n"
	.string "a gift for special attacks, and it seems\l"
	.string "able to learn a wider range of moves\l"
	.string "than either of the others.\p"
	.string "An old story claims the line can grow\n"
	.string "stronger still from something buried in\l"
	.string "ancient peat. I took it for folklore.$"

DR_Lab_BallTeddiursa_Text_1:
# 147 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Take the Blue Moon Teddiursa as your\n"
	.string "partner?$"

DR_Lab_BallTinkatink_Text_0:
# 163 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Dragonmaul Tinkatink.\p"
	.string "I came across this egg in the Seregmorn\n"
	.string "Desert, north of Mt. Ceram, a few months\l"
	.string "ago, and I still can scarcely believe my\l"
	.string "luck.\p"
	.string "A clan of Tinkatink in that desert is\n"
	.string "said to share this colouring, and to\l"
	.string "hunt dragons.\p"
	.string "It is small, but it takes a blow better\n"
	.string "than anything twice its size.\p"
	.string "A colleague tells me a Tinkaton of that\n"
	.string "clan can grow stronger still with some\l"
	.string "rare material worked into its gear. I\l"
	.string "have not been able to confirm it.$"

DR_Lab_BallTinkatink_Text_1:
# 165 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Take the Dragonmaul Tinkatink as your\n"
	.string "partner?$"

DR_Lab_AfterChoice_Text_0:
# 208 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "A fine choice. Keep it close, and it will\n"
	.string "learn you as quickly as you learn it.$"

DR_Lab_AfterChoice_Text_1:
# 211 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Cadmus... why did it take ten years to\n"
	.string "bring me home? After Father's\l"
	.string "assassination, I thought-$"

DR_Lab_AfterChoice_Text_2:
# 213 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Because there was too much back then I\n"
	.string "didn't know... only that you were the\l"
	.string "next target.\p"
	.string "Hiding you from your father's assassins\n"
	.string "required drastic measures. A new\l"
	.string "identity, a Nomad discarded by the\l"
	.string "Albans... it was the perfect\l"
	.string "smokescreen.\p"
	.string "I meant for you to wait out the danger\n"
	.string "at a military academy overseas, among\l"
	.string "the children of minor nobles and\l"
	.string "soldiers. From there, a quiet\l"
	.string "commission, or better yet a place in the\l"
	.string "reserves, where I could keep watch over\l"
	.string "you and recall you formally when the\l"
	.string "time was right.\p"
	.string "Seven years ago, our territorial\n"
	.string "dispute with Kanto escalated, and you\l"
	.string "were sent to the front lines. I lost\l"
	.string "track of you completely until very\l"
	.string "recently, I am ashamed to admit.\p"
	.string "But now... I have a much clearer idea of\n"
	.string "what is happening in Cormoria, and of\l"
	.string "those I believe brought about Eldred's\l"
	.string "demise.\p"
	.string "The time was right to bring you home,\n"
	.string "though I wish to Arceus it were under\l"
	.string "better circumstances. But... you are\l"
	.string "here now, and stronger than I could\l"
	.string "have ever hoped. Your father would be\l"
	.string "proud.$"

DR_Lab_AfterChoice_Text_3:
# 214 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "You have two missions. The first is the\n"
	.string "one the whole Empire will see.\p"
	.string "A Rainhawk who clears every Trial has\n"
	.string "the right to challenge the Champion.\l"
	.string "She is someone you know quite well...\l"
	.string "someone who loves you even more than I\l"
	.string "do.$"

DR_Lab_AfterChoice_Text_4:
# 217 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "My sister, huh. She got her starter\n"
	.string "right before you sent me away, if I\l"
	.string "recall.$"

DR_Lab_AfterChoice_Text_5:
# 219 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Your sister. Rhydia has held the\n"
	.string "Champion title for five years now, and\l"
	.string "she rules the Empire in your mother's\l"
	.string "name besides.\p"
	.string "She is one of the most talented\n"
	.string "Trainers we have seen in generations,\l"
	.string "but our enemies are closing in... I\l"
	.string "believe her power will not be enough to\l"
	.string "save Cormoria.\p"
	.string "Valkeerin never chose her, my Prince.\p"
	.string "A man who beats the Champion in front\n"
	.string "of the whole Empire can tell everyone\l"
	.string "who he really is, and no one will dare\l"
	.string "touch him.$"

DR_Lab_AfterChoice_Text_6:
# 222 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Does Rhydia know I'm here? What about\n"
	.string "my mother?$"

DR_Lab_AfterChoice_Text_7:
# 224 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "No. Neither of them has heard a word of\n"
	.string "you in ten years. I could not risk even\l"
	.string "that much.$"

DR_Lab_AfterChoice_Text_8:
# 227 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "...So it's true. They think I'm dead.$"

DR_Lab_AfterChoice_Text_9:
# 229 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Your sister refuses to believe it. She\n"
	.string "still sends candles to your shrine\l"
	.string "every spring, on the birthday you share.$"

DR_Lab_AfterChoice_Text_10:
# 230 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Your mother... stopped sending hers\n"
	.string "some time ago.$"

DR_Lab_AfterChoice_Text_11:
# 233 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "......$"

DR_Lab_AfterChoice_Text_12:
# 235 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "When the time is right, they will know.\n"
	.string "You have my word.$"

DR_Lab_AfterChoice_Text_13:
# 241 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "One more thing, and it matters more\n"
	.string "than the rest.\p"
	.string "My Prince... what are Pokémon to you?$"

DR_Lab_AfterChoice_Text_14:
# 244 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "...Tools. You keep them fed, you keep\n"
	.string "them sharp, and you use them carefully\l"
	.string "to control outcomes upon the\l"
	.string "battlefield.$"

DR_Lab_AfterChoice_Text_15:
# 246 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Those sound like Surge's words.$"

DR_Lab_AfterChoice_Text_16:
# 249 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "They kept me alive.$"

DR_Lab_AfterChoice_Text_17:
# 251 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Certainly they did... but they also left\n"
	.string "you burning on that beach.$"

DR_Lab_AfterChoice_Text_18:
# 261 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "...Enough debate.$"

DR_Lab_Theft_Text_0:
# 290 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "...The lamps just went out. It seems we\n"
	.string "have an uninvited guest.$"

DR_Lab_Theft_Text_1:
# 292 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Thief$"

DR_Lab_Theft_Text_2:
# 293 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Don't mind me, gentlemen. This won't\n"
	.string "take long.$"

DR_Lab_Theft_Text_3:
# 295 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "There is nowhere for you to go, little\n"
	.string "thief.$"

DR_Lab_Theft_Text_4:
# 298 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Mmm... I have my ways.$"

DR_Lab_Theft_Text_5:
# 306 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Anyway... I have what I came for, so I'll\n"
	.string "just-$"

DR_Lab_Theft_Text_6:
# 312 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Neptune. Bar the door, and keep one eye\n"
	.string "on the window. If she runs, pin her.\l"
	.string "Gently.$"

DR_Lab_Theft_Text_7:
# 330 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "...Nobody said anything about a\n"
	.string "Jousteel...$"

DR_Lab_Theft_Text_8:
# 333 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "...But it doesn't matter. Lay a hand on\n"
	.string "me and you'll have a lot of explaining to\l"
	.string "do, Vizier. Bigger people than you want\l"
	.string "this delivered.$"

DR_Lab_Theft_Text_9:
# 335 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Bigger people, you say? No person\n"
	.string "stands above my authority except the\l"
	.string "Empress, child.$"

DR_Lab_Theft_Text_10:
# 336 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Unless... hmm. Could this be...?$"

DR_Lab_Theft_Text_11:
# 338 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "How kind of THEM to drop a lead right\n"
	.string "into my lap.$"

DR_Lab_Theft_Text_12:
# 342 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "I... I work alone, Vizier.$"

DR_Lab_Theft_Text_13:
# 344 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Of course you do. I'm looking forward to\n"
	.string "hearing ALL about it.$"

DR_Lab_Theft_Text_14:
# 346 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Rainhawk, our guest seems eager to\n"
	.string "test herself. Would you oblige her?\l"
	.string "Consider it your first lesson with your\l"
	.string "new partner. Neptune and I will mind the\l"
	.string "door.$"

DR_Lab_Theft_Text_15:
# 356 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "...And nobody said anything about a\n"
	.string "soldier, either.$"

DR_Lab_Theft_Text_16:
# 359 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Who might you be? Is that a mending\n"
	.string "mask? From Athanto? That's worth more\l"
	.string "than this whole lab.$"

DR_Lab_Theft_Text_17:
# 361 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Nomad$"

DR_Lab_Theft_Text_18:
# 362 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Put the ball back and surrender quietly.$"

DR_Lab_Theft_Text_19:
# 365 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "If you want it so badly, come and take\n"
	.string "it. Pilfer, up!$"

DR_Lab_Theft_Text_20:
# 389 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "How did you crush me so easily? I even\n"
	.string "picked the starter that was strong\l"
	.string "against yours!\p"
	.string "Who are you? No... WHAT are you?$"

DR_Lab_Theft_Text_21:
# 392 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Nomad Alban. I'm the youngest Rainhawk\n"
	.string "in history.$"

DR_Lab_Theft_Text_22:
# 395 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Never heard of you!$"

DR_Lab_Theft_Text_23:
# 398 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "That's fine. I've never heard of you\n"
	.string "either.$"

DR_Lab_Theft_Text_24:
# 401 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Hah... you've got a sharp tongue on you,\n"
	.string "Nomad. Just know that people like me\l"
	.string "don't stay in cells for long.\p"
	.string "And when I get out, you owe me a\n"
	.string "rematch. I went easy on you this time.$"

DR_Lab_Theft_Text_25:
# 403 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "A rematch that will never happen. The\n"
	.string "Templars keep their holes very deep,\l"
	.string "and very dark. And they are not known\l"
	.string "for their mercy.\p"
	.string "Neptune, our guest is leaving. Escort\n"
	.string "her.$"

DR_Lab_EdenWins_Text_0:
# 413 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Hah! That's it? Some soldier you are.$"

DR_Lab_EdenWins_Text_1:
# 414 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Who are you, anyway?$"

DR_Lab_EdenWins_Text_2:
# 417 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "...Nomad Alban. I'm the youngest\n"
	.string "Rainhawk in history.$"

DR_Lab_EdenWins_Text_3:
# 420 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "The youngest Rainhawk in history, and\n"
	.string "you lost to me? Wait until the others\l"
	.string "hear about this.$"

DR_Lab_EdenWins_Text_4:
# 421 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Well, it's been fun, gentlemen, but I\n"
	.string "really must be going.$"

DR_Lab_EdenWins_Text_5:
# 427 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Neptune. Pin her. Gently.$"

DR_Lab_EdenWins_Text_6:
# 438 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Ow! Hey! Get this walking suit of armour\n"
	.string "off me!$"

DR_Lab_EdenWins_Text_7:
# 440 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Do not despair, Rainhawk. Many Trainers\n"
	.string "lose their first battle. The ones that\l"
	.string "become true champions are those that\l"
	.string "learn from that loss.$"

DR_Lab_EdenWins_Text_8:
# 441 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "As for you, child... the Templars keep\n"
	.string "their holes very deep, and very dark.\l"
	.string "And they are not known for their mercy.\p"
	.string "Neptune, our guest is leaving. Escort\n"
	.string "her.$"

DR_Lab_ShardBriefing_Text_0:
# 477 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "That girl knew exactly where to look,\n"
	.string "and exactly what to take. Someone\l"
	.string "knows more about this place than they\l"
	.string "should.\p"
	.string "But just how could that be...$"

DR_Lab_ShardBriefing_Text_1:
# 480 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Someone who knew I was coming?$"

DR_Lab_ShardBriefing_Text_2:
# 482 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Or someone who knew I was preparing for\n"
	.string "someone. Either way... I can no longer\l"
	.string "put off telling you about your... other\l"
	.string "mission. And this one is even more\l"
	.string "important than the Trials.$"

DR_Lab_ShardBriefing_Text_3:
# 483 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Long ago, before the Empire, Cormor and\n"
	.string "his companions sealed away a great\l"
	.string "calamity with three stones... the\l"
	.string "Dreamstones. The old tales called them\l"
	.string "the Legacy of Cormor.\p"
	.string "I confess I understand how they worked\n"
	.string "less than I would like. But I have\l"
	.string "learned to take those tales seriously.$"

DR_Lab_ShardBriefing_Text_4:
# 484 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "In any case... one of these stones was\n"
	.string "shattered, and its nine pieces\l"
	.string "scattered across Cormoria. A friend of\l"
	.string "mine, whose name you are better off not\l"
	.string "knowing, has been tracing where they\l"
	.string "came to rest.$"

DR_Lab_ShardBriefing_Text_5:
# 485 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "There are powerful cults in Cormoria.\n"
	.string "Two of them want those pieces for\l"
	.string "reasons I am unsure of, but based on\l"
	.string "what I have learned in the past\l"
	.string "decade... they are not planning\l"
	.string "anything good.\p"
	.string "If they reach the shards first... I fear\n"
	.string "neither of us will like what they\l"
	.string "awaken.$"

DR_Lab_ShardBriefing_Text_6:
# 488 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "And the Trials?$"

DR_Lab_ShardBriefing_Text_7:
# 490 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Besides serving as a path for you to\n"
	.string "reveal your identity, and a means to\l"
	.string "grow into your potential as a Trainer,\l"
	.string "the Trials are the reason no one will\l"
	.string "question what a Rainhawk is doing on a\l"
	.string "mountaintop, and my name never has to\l"
	.string "come up.\p"
	.string "A Trial challenger can go almost\n"
	.string "anywhere he pleases.$"

DR_Lab_ShardBriefing_Text_8:
# 491 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Your second mission, therefore, is\n"
	.string "ultimately simple. Bring the pieces to\l"
	.string "me... and do it quietly, without\l"
	.string "attracting unneeded attention.$"

DR_Lab_ShardBriefing_Text_9:
# 492 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "I know someone who can make the stone\n"
	.string "whole again, and keep the cults from\l"
	.string "taking control of it.$"

DR_Lab_ShardBriefing_Text_10:
# 493 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "The Trials will make you Champion. The\n"
	.string "shards will make sure there is still an\l"
	.string "Empire left for you to rule.$"

DR_Lab_ShardBriefing_Text_11:
# 495 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Which means no more announcing\n"
	.string "yourself to thieves as the youngest\l"
	.string "Rainhawk in history.$"

DR_Lab_ShardBriefing_Text_12:
# 498 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "...She asked.$"

DR_Lab_ShardBriefing_Text_13:
# 500 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Now, the PokéLog, as I promised. Every\n"
	.string "Pokémon you record tells me where you\l"
	.string "have been and what lives there.\p"
	.string "If a shard is near, the Pokémon around\n"
	.string "it will show it, one way or another. I\l"
	.string "have quite a few potential leads as\l"
	.string "well, but you are not yet strong enough\l"
	.string "to pursue them.$"

DR_Lab_ShardBriefing_Text_14:
# 503 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Then where do I begin? There must be\n"
	.string "something I can do, novice or not.$"

DR_Lab_ShardBriefing_Text_15:
# 505 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "West, past Route 11, toward Mirroh.\n"
	.string "Kimaris Langerin oversees the first\l"
	.string "Trial there, and there are rumours of a\l"
	.string "piece on the mountain above it.$"

DR_Lab_ShardBriefing_Text_16:
# 507 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "But first, take a day to settle in. See\n"
	.string "the valley, and get to know your new\l"
	.string "partner. Learn its habits before\l"
	.string "someone else tests them for you.$"

DR_Lab_Blast_Text_0:
# 533 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "...That came from the monastery.$"

DR_Lab_Blast_Text_1:
# 536 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "...Wait, Eden... did she actually...?$"

DR_Lab_Blast_Text_2:
# 540 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "I would presume the answer is yes. I\n"
	.string "must go at once. Meet me at the church\l"
	.string "when you can, my Prince, but do not\l"
	.string "leave the Valley until we have spoken.\l"
	.string "Whatever that was, I may have need of\l"
	.string "you.$"

PellucaUmbraLab_EventScript_Umbra_Text_0:
# 559 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Trials for the crown, shards for the\n"
	.string "Empire. But the valley first, then\l"
	.string "Mirroh. And do try to get some sleep.$"

PellucaUmbraLab_EventScript_Umbra_Text_1:
# 561 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Take your time. This is an important\n"
	.string "choice.$"

DR_Lab_Text_EdenDefeat::
# 462 "data/maps/PellucaUmbraLab/scripts.pory"
	.string "Wh-what? You've had that Pokémon for\n"
	.string "less than two minutes!$"
