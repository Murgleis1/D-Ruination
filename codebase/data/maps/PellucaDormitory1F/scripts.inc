PellucaDormitory1F_MapScripts::
	.byte 0


DR_Dorm_LockedDoor::
# 12 "data/maps/PellucaDormitory1F/scripts.pory"
	msgbox DR_Dorm_LockedDoor_Text_0
	end


DR_Dorm_OsridPlate::
# 17 "data/maps/PellucaDormitory1F/scripts.pory"
	msgbox DR_Dorm_OsridPlate_Text_0
	end


DR_Dorm_Cook::
# 26 "data/maps/PellucaDormitory1F/scripts.pory"
	lock
# 27 "data/maps/PellucaDormitory1F/scripts.pory"
	goto_if_set FLAG_DR_SUPPER_DONE, DR_Dorm_Cook_2
# 29 "data/maps/PellucaDormitory1F/scripts.pory"
	goto_if_set FLAG_DR_SUPPER_FISH, DR_Dorm_Cook_3
# 36 "data/maps/PellucaDormitory1F/scripts.pory"
	goto_if_set FLAG_DR_SUPPER_ASKED, DR_Dorm_Cook_4
# 38 "data/maps/PellucaDormitory1F/scripts.pory"
	goto_if_set FLAG_DR_RECEIVED_OLD_ROD, DR_Dorm_Cook_5
# 43 "data/maps/PellucaDormitory1F/scripts.pory"
	msgbox DR_Dorm_Cook_Text_6
DR_Dorm_Cook_1:
# 45 "data/maps/PellucaDormitory1F/scripts.pory"
	closemessage
# 46 "data/maps/PellucaDormitory1F/scripts.pory"
	release
	end

DR_Dorm_Cook_2:
# 28 "data/maps/PellucaDormitory1F/scripts.pory"
	msgbox DR_Dorm_Cook_Text_0
	goto DR_Dorm_Cook_1

DR_Dorm_Cook_3:
# 30 "data/maps/PellucaDormitory1F/scripts.pory"
	msgbox DR_Dorm_Cook_Text_1
# 31 "data/maps/PellucaDormitory1F/scripts.pory"
	msgbox DR_Dorm_Cook_Text_2
# 32 "data/maps/PellucaDormitory1F/scripts.pory"
	giveitem ITEM_SCOPE_LENS
# 33 "data/maps/PellucaDormitory1F/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq DR_Dorm_Cook_11
	goto DR_Dorm_Cook_1

DR_Dorm_Cook_4:
# 37 "data/maps/PellucaDormitory1F/scripts.pory"
	msgbox DR_Dorm_Cook_Text_3
	goto DR_Dorm_Cook_1

DR_Dorm_Cook_5:
# 39 "data/maps/PellucaDormitory1F/scripts.pory"
	msgbox DR_Dorm_Cook_Text_4
# 40 "data/maps/PellucaDormitory1F/scripts.pory"
	msgbox DR_Dorm_Cook_Text_5
# 41 "data/maps/PellucaDormitory1F/scripts.pory"
	setflag FLAG_DR_SUPPER_ASKED
	goto DR_Dorm_Cook_1

DR_Dorm_Cook_11:
# 34 "data/maps/PellucaDormitory1F/scripts.pory"
	setflag FLAG_DR_SUPPER_DONE
	goto DR_Dorm_Cook_1


DR_Dorm_StudentTables::
# 51 "data/maps/PellucaDormitory1F/scripts.pory"
	lock
# 52 "data/maps/PellucaDormitory1F/scripts.pory"
	faceplayer
# 53 "data/maps/PellucaDormitory1F/scripts.pory"
	msgbox DR_Dorm_StudentTables_Text_0
# 54 "data/maps/PellucaDormitory1F/scripts.pory"
	closemessage
# 55 "data/maps/PellucaDormitory1F/scripts.pory"
	release
	end


DR_Dorm_StudentStage::
# 60 "data/maps/PellucaDormitory1F/scripts.pory"
	lock
# 61 "data/maps/PellucaDormitory1F/scripts.pory"
	faceplayer
# 62 "data/maps/PellucaDormitory1F/scripts.pory"
	msgbox DR_Dorm_StudentStage_Text_0
# 63 "data/maps/PellucaDormitory1F/scripts.pory"
	closemessage
# 64 "data/maps/PellucaDormitory1F/scripts.pory"
	release
	end


DR_Dorm_LockedDoor_Text_0:
# 12 "data/maps/PellucaDormitory1F/scripts.pory"
	.string "It's locked.$"

DR_Dorm_OsridPlate_Text_0:
# 17 "data/maps/PellucaDormitory1F/scripts.pory"
	.string "A brass plate beside the door reads:\n"
	.string "NOMAD ALBAN.$"

DR_Dorm_Cook_Text_0:
# 28 "data/maps/PellucaDormitory1F/scripts.pory"
	.string "Supper's at sundown. Stew tonight, and\n"
	.string "you'll have the first bowl.$"

DR_Dorm_Cook_Text_1:
# 30 "data/maps/PellucaDormitory1F/scripts.pory"
	.string "Bless you! Fresh as the morning... or at\n"
	.string "least as fresh as fish could be. There'll\l"
	.string "be stew enough for the whole dormitory.$"

DR_Dorm_Cook_Text_2:
# 31 "data/maps/PellucaDormitory1F/scripts.pory"
	.string "Here, take this. It was a Tellian lad's, a\n"
	.string "hunter's lens. He swore it showed him a\l"
	.string "creature's weak spot before it ever\l"
	.string "moved. It's sat in my drawer since he\l"
	.string "left, and he'd sooner it was used.$"

DR_Dorm_Cook_Text_3:
# 37 "data/maps/PellucaDormitory1F/scripts.pory"
	.string "He's at the end of the great pier. Mind\n"
	.string "you don't let the Wingulls at it on the\l"
	.string "way back.$"

DR_Dorm_Cook_Text_4:
# 39 "data/maps/PellucaDormitory1F/scripts.pory"
	.string "We always serve supper at sundown\n"
	.string "around here, and tonight it's fish\l"
	.string "stew...or at least it was supposed to be.\l"
	.string "The ol' blighter out there on the wharf\l"
	.string "promised me his catch.$"

DR_Dorm_Cook_Text_5:
# 40 "data/maps/PellucaDormitory1F/scripts.pory"
	.string "Would you be a dear and fetch it for me?\n"
	.string "My knees won't take that long walk down\l"
	.string "to the pier.$"

DR_Dorm_Cook_Text_6:
# 43 "data/maps/PellucaDormitory1F/scripts.pory"
	.string "Supper's at sundown.\p"
	.string "We had a Tellian lad in this kitchen till\n"
	.string "word came his tribes were taking up\l"
	.string "arms against each other. He wrote once,\l"
	.string "and never again.$"

DR_Dorm_StudentTables_Text_0:
# 53 "data/maps/PellucaDormitory1F/scripts.pory"
	.string "On debate nights a body can't hear\n"
	.string "himself think in here.\p"
	.string "Last week we argued whether Cormor\n"
	.string "Dream-Weaver ever lived at all. Master\l"
	.string "Orphel never once said which side he\l"
	.string "favoured.$"

DR_Dorm_StudentStage_Text_0:
# 62 "data/maps/PellucaDormitory1F/scripts.pory"
	.string "A second-year argued at the lectern\n"
	.string "that the Empress-mother ought to\l"
	.string "leave her villa and sit her own throne.\p"
	.string "Half the hall cheered. The other half\n"
	.string "went very quiet.$"
