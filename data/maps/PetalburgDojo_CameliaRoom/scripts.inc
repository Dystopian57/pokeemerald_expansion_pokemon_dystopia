# 1 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"

# 2 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
PetalburgDojo_CameliaRoom_MapScripts::
# 3 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
	.byte 0

CameliaRoomCamelia::
# 8 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
	lock
# 9 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
	applymovement 2, CameliaRoomCamelia_Movement_0
# 11 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
	setspeaker [ SP_NAME_CAMELIA ]
# 12 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
	createfieldmugshot MUGSHOT_CAMELIA, EMOTE_NORMAL
# 13 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
	msgbox CameliaRoomCamelia_Text_0
# 15 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
	applymovement 2, CameliaRoomCamelia_Movement_1
# 16 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
	waitmovement 2
# 17 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
	releaseall
	return


CenterlandPassage::
# 22 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
	lock
# 23 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
	msgbox CenterlandPassage_Text_0
# 24 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
	helpwindow HELP_MIDDLEMARCH_ONE
# 25 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
	msgbox CenterlandPassage_Text_1
# 27 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, CenterlandPassage_Text_2, CenterlandPassage_Text_3
# 29 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq CenterlandPassage_2
CenterlandPassage_1:
# 33 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq CenterlandPassage_5
CenterlandPassage_4:
# 37 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
	releaseall
	return

CenterlandPassage_2:
# 30 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
	helpwindow HELP_MIDDLEMARCH_TWO
# 31 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
	msgbox CenterlandPassage_Text_4
	goto CenterlandPassage_1

CenterlandPassage_5:
# 34 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
	release
	goto CenterlandPassage_4


# 9 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
CameliaRoomCamelia_Movement_0:
# 9 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
	face_player
	step_end

# 15 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
CameliaRoomCamelia_Movement_1:
# 15 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
	face_down
	step_end

CameliaRoomCamelia_Text_0:
# 13 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
	.string "I already prepared everything in\n"
	.string "advance. So I'm just calming down now.\p"
	.string "Like my father always says - “a calm\n"
	.string "mind does a good job.”$"

CenterlandPassage_Text_0:
# 23 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
	.string "A novel on the shelf seems interesting.\n"
	.string "{PLAYER} opens it on a random page...$"

CenterlandPassage_Text_1:
# 25 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
	.string "Keep reading?$"

CenterlandPassage_Text_2:
# 27 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
	.string "Yes$"

CenterlandPassage_Text_3:
# 27 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
	.string "No$"

CenterlandPassage_Text_4:
# 31 "data/maps/PetalburgDojo_CameliaRoom/scripts.pory"
	.string "{PLAYER} puts the book back in the\n"
	.string "shelf. Should get going.$"
