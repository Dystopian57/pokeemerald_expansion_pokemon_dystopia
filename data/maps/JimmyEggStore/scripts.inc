# 1 "data/maps/JimmyEggStore/scripts.pory"

# 2 "data/maps/JimmyEggStore/scripts.pory"
JimmyEggStore_MapScripts::
# 3 "data/maps/JimmyEggStore/scripts.pory"
	.byte 0

JimmyMcGligarSewersIdle::
# 10 "data/maps/JimmyEggStore/scripts.pory"
	goto_if_unset JimmySewersIntro, JimmyMcGligarSewersIdle_2
JimmyMcGligarSewersIdle_1:
# 137 "data/maps/JimmyEggStore/scripts.pory"
startJimmyStoreidle:
	checkitem ITEM_HEART_SCALE, 1
# 0 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq JimmyMcGligarSewersIdle_5
JimmyMcGligarSewersIdle_4:
# 213 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_24
# 216 "data/maps/JimmyEggStore/scripts.pory"
eggsell:
# 217 "data/maps/JimmyEggStore/scripts.pory"
	dynmultichoice 0, 0, TRUE, 4, 0, DYN_MULTICHOICE_CB_NONE, JimmyMcGligarSewersIdle_Text_25, JimmyMcGligarSewersIdle_Text_26, JimmyMcGligarSewersIdle_Text_27, JimmyMcGligarSewersIdle_Text_28
# 220 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 3
	goto_if_eq JimmyMcGligarSewersIdle_13
JimmyMcGligarSewersIdle_12:
# 226 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq JimmyMcGligarSewersIdle_25
JimmyMcGligarSewersIdle_24:
# 382 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq JimmyMcGligarSewersIdle_41
JimmyMcGligarSewersIdle_40:
# 906 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq JimmyMcGligarSewersIdle_63
JimmyMcGligarSewersIdle_62:
# 924 "data/maps/JimmyEggStore/scripts.pory"
endofjimmystoreidle:
# 925 "data/maps/JimmyEggStore/scripts.pory"
	release
	return

JimmyMcGligarSewersIdle_2:
# 14 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_JIMMYQUESTPROGRESS, 0
	goto_if_eq JimmyMcGligarSewersIdle_9
JimmyMcGligarSewersIdle_7:
# 22 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_JIMMYQUESTPROGRESS, 0
	goto_if_eq JimmyMcGligarSewersIdle_21
JimmyMcGligarSewersIdle_19:
# 54 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_JIMMYQUESTPROGRESS, 1
	goto_if_eq JimmyMcGligarSewersIdle_33
JimmyMcGligarSewersIdle_30:
# 73 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_JIMMYQUESTPROGRESS, 2
	goto_if_eq JimmyMcGligarSewersIdle_55
JimmyMcGligarSewersIdle_52:
# 86 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_JIMMYQUESTPROGRESS, 2
	goto_if_eq JimmyMcGligarSewersIdle_81
JimmyMcGligarSewersIdle_78:
# 117 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_JIMMYQUESTPROGRESS, 3
	goto_if_eq JimmyMcGligarSewersIdle_91
	goto JimmyMcGligarSewersIdle_1

JimmyMcGligarSewersIdle_5:
# 141 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_PIN
# 142 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 5, JimmyMcGligarSewersIdle_Movement_0
# 143 "data/maps/JimmyEggStore/scripts.pory"
	waitmovement 5
# 145 "data/maps/JimmyEggStore/scripts.pory"
	goto_if_unset JimmySpicyMagTradeIntro, JimmyMcGligarSewersIdle_16
# 155 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_15
JimmyMcGligarSewersIdle_15:
# 158 "data/maps/JimmyEggStore/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, JimmyMcGligarSewersIdle_Text_16, JimmyMcGligarSewersIdle_Text_17
# 162 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq JimmyMcGligarSewersIdle_28
JimmyMcGligarSewersIdle_27:
# 198 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq JimmyMcGligarSewersIdle_47
JimmyMcGligarSewersIdle_46:
# 209 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_23
	goto JimmyMcGligarSewersIdle_4

JimmyMcGligarSewersIdle_8:
# 17 "data/maps/JimmyEggStore/scripts.pory"
	setvar VAR_JIMMYQUESTPROGRESS, 4
# 18 "data/maps/JimmyEggStore/scripts.pory"
	setflag JimmySewersIntro
# 19 "data/maps/JimmyEggStore/scripts.pory"
	goto startJimmyStoreidle
	goto JimmyMcGligarSewersIdle_7

JimmyMcGligarSewersIdle_9:
# 14 "data/maps/JimmyEggStore/scripts.pory"
	goto_if_unset conartistaskeddistract, JimmyMcGligarSewersIdle_8
	goto JimmyMcGligarSewersIdle_7

JimmyMcGligarSewersIdle_13:
# 221 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_29
# 223 "data/maps/JimmyEggStore/scripts.pory"
	goto endofjimmystoreidle
	goto JimmyMcGligarSewersIdle_12

JimmyMcGligarSewersIdle_16:
# 149 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_14
	goto JimmyMcGligarSewersIdle_15

JimmyMcGligarSewersIdle_20:
# 26 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_0
# 27 "data/maps/JimmyEggStore/scripts.pory"
	closemessage
# 28 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_PIN
# 29 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 5, JimmyMcGligarSewersIdle_Movement_0
# 30 "data/maps/JimmyEggStore/scripts.pory"
	waitmovement 5
# 31 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_1
# 34 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_M_SWAGGER2
# 35 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 5, JimmyMcGligarSewersIdle_Movement_1
# 36 "data/maps/JimmyEggStore/scripts.pory"
	waitmovement 5
# 38 "data/maps/JimmyEggStore/scripts.pory"
	checkplayergender
# 39 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq JimmyMcGligarSewersIdle_38
JimmyMcGligarSewersIdle_37:
# 43 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq JimmyMcGligarSewersIdle_60
JimmyMcGligarSewersIdle_59:
# 47 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_4
# 49 "data/maps/JimmyEggStore/scripts.pory"
	setvar VAR_JIMMYQUESTPROGRESS, 4
# 50 "data/maps/JimmyEggStore/scripts.pory"
	setflag JimmySewersIntro
# 51 "data/maps/JimmyEggStore/scripts.pory"
	goto startJimmyStoreidle
	goto JimmyMcGligarSewersIdle_19

JimmyMcGligarSewersIdle_21:
# 22 "data/maps/JimmyEggStore/scripts.pory"
	goto_if_set conartistaskeddistract, JimmyMcGligarSewersIdle_20
	goto JimmyMcGligarSewersIdle_19

JimmyMcGligarSewersIdle_25:
# 227 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_30
# 229 "data/maps/JimmyEggStore/scripts.pory"
	checkmoney 1000
# 230 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq JimmyMcGligarSewersIdle_44
JimmyMcGligarSewersIdle_43:
# 368 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq JimmyMcGligarSewersIdle_68
	goto JimmyMcGligarSewersIdle_24

JimmyMcGligarSewersIdle_28:
# 163 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_18
# 165 "data/maps/JimmyEggStore/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, JimmyMcGligarSewersIdle_Text_16, JimmyMcGligarSewersIdle_Text_17
# 168 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq JimmyMcGligarSewersIdle_50
JimmyMcGligarSewersIdle_49:
# 192 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq JimmyMcGligarSewersIdle_73
	goto JimmyMcGligarSewersIdle_27

JimmyMcGligarSewersIdle_31:
# 57 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_5
# 61 "data/maps/JimmyEggStore/scripts.pory"
	giveegg SPECIES_TAMARAKKU
# 62 "data/maps/JimmyEggStore/scripts.pory"
	fadeoutbgm 1
# 63 "data/maps/JimmyEggStore/scripts.pory"
	playse MUS_OBTAIN_ITEM
# 64 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_6
# 66 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_7
# 68 "data/maps/JimmyEggStore/scripts.pory"
	setvar VAR_JIMMYQUESTPROGRESS, 4
# 69 "data/maps/JimmyEggStore/scripts.pory"
	setflag JimmySewersIntro
# 70 "data/maps/JimmyEggStore/scripts.pory"
	goto startJimmyStoreidle
	goto JimmyMcGligarSewersIdle_30

JimmyMcGligarSewersIdle_32:
# 54 "data/maps/JimmyEggStore/scripts.pory"
	goto_if_set ! betrayedconcordconartist, JimmyMcGligarSewersIdle_31
	goto JimmyMcGligarSewersIdle_30

JimmyMcGligarSewersIdle_33:
# 54 "data/maps/JimmyEggStore/scripts.pory"
	goto_if_set conartistescaped, JimmyMcGligarSewersIdle_32
	goto JimmyMcGligarSewersIdle_30

JimmyMcGligarSewersIdle_38:
# 40 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_2
	goto JimmyMcGligarSewersIdle_37

JimmyMcGligarSewersIdle_41:
# 384 "data/maps/JimmyEggStore/scripts.pory"
	goto_if_set dailythimbleregg, JimmyMcGligarSewersIdle_66
JimmyMcGligarSewersIdle_65:
# 392 "data/maps/JimmyEggStore/scripts.pory"
	checkplayergender
# 393 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq JimmyMcGligarSewersIdle_86
JimmyMcGligarSewersIdle_85:
# 397 "data/maps/JimmyEggStore/scripts.pory"
	checkplayergender
# 398 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq JimmyMcGligarSewersIdle_94
JimmyMcGligarSewersIdle_93:
# 401 "data/maps/JimmyEggStore/scripts.pory"
	closemessage
# 403 "data/maps/JimmyEggStore/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 406 "data/maps/JimmyEggStore/scripts.pory"
	goto_if_unset BADGEBOOSTSPEED, JimmyMcGligarSewersIdle_102
JimmyMcGligarSewersIdle_101:
# 411 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_PLAYERREFLEXES, 5
	goto_if_eq JimmyMcGligarSewersIdle_110
JimmyMcGligarSewersIdle_109:
# 432 "data/maps/JimmyEggStore/scripts.pory"
	setflag thimbleregghideobjects
# 433 "data/maps/JimmyEggStore/scripts.pory"
	removeobject 6
# 434 "data/maps/JimmyEggStore/scripts.pory"
	removeobject 7
# 435 "data/maps/JimmyEggStore/scripts.pory"
	removeobject 8
# 436 "data/maps/JimmyEggStore/scripts.pory"
	removeobject 12
# 440 "data/maps/JimmyEggStore/scripts.pory"
	clearflag thimblereggballs
# 441 "data/maps/JimmyEggStore/scripts.pory"
	addobject 14
# 442 "data/maps/JimmyEggStore/scripts.pory"
	addobject 15
# 443 "data/maps/JimmyEggStore/scripts.pory"
	addobject 16
# 445 "data/maps/JimmyEggStore/scripts.pory"
	setobjectxy 5, 1, 3
# 446 "data/maps/JimmyEggStore/scripts.pory"
	setobjectxy OBJ_EVENT_ID_PLAYER, 1, 5
# 448 "data/maps/JimmyEggStore/scripts.pory"
	special SpawnCameraObject
# 449 "data/maps/JimmyEggStore/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, JimmyMcGligarSewersIdle_Movement_5
# 450 "data/maps/JimmyEggStore/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 451 "data/maps/JimmyEggStore/scripts.pory"
	special RemoveCameraObject
# 453 "data/maps/JimmyEggStore/scripts.pory"
	fadeoutbgm 1
# 454 "data/maps/JimmyEggStore/scripts.pory"
	fadeinbgm 1
# 455 "data/maps/JimmyEggStore/scripts.pory"
	playbgm MUS_TRICK_HOUSE, TRUE
# 457 "data/maps/JimmyEggStore/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 461 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_53
# 464 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_BALL_OPEN
# 465 "data/maps/JimmyEggStore/scripts.pory"
	removeobject 15
# 466 "data/maps/JimmyEggStore/scripts.pory"
	clearflag thimblereggegg
# 467 "data/maps/JimmyEggStore/scripts.pory"
	addobject 13
# 468 "data/maps/JimmyEggStore/scripts.pory"
	waitse
# 469 "data/maps/JimmyEggStore/scripts.pory"
	addobject 15
# 471 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_BALL_TRADE
# 472 "data/maps/JimmyEggStore/scripts.pory"
	setflag thimblereggegg
# 473 "data/maps/JimmyEggStore/scripts.pory"
	removeobject 13
# 474 "data/maps/JimmyEggStore/scripts.pory"
	waitse
# 478 "data/maps/JimmyEggStore/scripts.pory"
	random 3
# 479 "data/maps/JimmyEggStore/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 481 "data/maps/JimmyEggStore/scripts.pory"
	switch VAR_RESULT
# 485 "data/maps/JimmyEggStore/scripts.pory"
	case 0, JimmyMcGligarSewersIdle_118
# 605 "data/maps/JimmyEggStore/scripts.pory"
	case 1, JimmyMcGligarSewersIdle_119
# 724 "data/maps/JimmyEggStore/scripts.pory"
	case 2, JimmyMcGligarSewersIdle_120
	goto JimmyMcGligarSewersIdle_40

JimmyMcGligarSewersIdle_44:
# 231 "data/maps/JimmyEggStore/scripts.pory"
	showmoneybox 18, 0
# 233 "data/maps/JimmyEggStore/scripts.pory"
	dynmultichoice 0, 0, TRUE, 6, 0, DYN_MULTICHOICE_CB_NONE, JimmyMcGligarSewersIdle_Text_31, JimmyMcGligarSewersIdle_Text_32, JimmyMcGligarSewersIdle_Text_33, JimmyMcGligarSewersIdle_Text_34, JimmyMcGligarSewersIdle_Text_35, JimmyMcGligarSewersIdle_Text_36, JimmyMcGligarSewersIdle_Text_37
# 242 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 6
	goto_if_eq JimmyMcGligarSewersIdle_71
JimmyMcGligarSewersIdle_70:
# 248 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq JimmyMcGligarSewersIdle_89
JimmyMcGligarSewersIdle_88:
# 265 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq JimmyMcGligarSewersIdle_97
JimmyMcGligarSewersIdle_96:
# 283 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq JimmyMcGligarSewersIdle_105
JimmyMcGligarSewersIdle_104:
# 301 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 3
	goto_if_eq JimmyMcGligarSewersIdle_113
JimmyMcGligarSewersIdle_112:
# 319 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 4
	goto_if_eq JimmyMcGligarSewersIdle_125
JimmyMcGligarSewersIdle_124:
# 337 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 5
	goto_if_eq JimmyMcGligarSewersIdle_141
JimmyMcGligarSewersIdle_140:
# 357 "data/maps/JimmyEggStore/scripts.pory"
	goto_if_set newmonabouttobesenttoPC, JimmyMcGligarSewersIdle_158
JimmyMcGligarSewersIdle_157:
# 363 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_45
# 364 "data/maps/JimmyEggStore/scripts.pory"
	goto endofjimmystoreidle
	goto JimmyMcGligarSewersIdle_43

JimmyMcGligarSewersIdle_47:
# 199 "data/maps/JimmyEggStore/scripts.pory"
	showmoneybox 18, 0
# 200 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_19
# 201 "data/maps/JimmyEggStore/scripts.pory"
	addmoney 1000
# 202 "data/maps/JimmyEggStore/scripts.pory"
	updatemoneybox
# 203 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_SHOP
# 204 "data/maps/JimmyEggStore/scripts.pory"
	waitse
# 205 "data/maps/JimmyEggStore/scripts.pory"
	hidemoneybox
# 206 "data/maps/JimmyEggStore/scripts.pory"
	removeitem ITEM_HEART_SCALE
	goto JimmyMcGligarSewersIdle_46

JimmyMcGligarSewersIdle_50:
# 169 "data/maps/JimmyEggStore/scripts.pory"
	showmoneybox 18, 0
# 170 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_19
# 171 "data/maps/JimmyEggStore/scripts.pory"
	addmoney 3000
# 172 "data/maps/JimmyEggStore/scripts.pory"
	updatemoneybox
# 173 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_SHOP
# 174 "data/maps/JimmyEggStore/scripts.pory"
	waitse
# 175 "data/maps/JimmyEggStore/scripts.pory"
	hidemoneybox
# 176 "data/maps/JimmyEggStore/scripts.pory"
	removeitem ITEM_HEART_SCALE
# 178 "data/maps/JimmyEggStore/scripts.pory"
	goto_if_unset JimmySpicyMagTradeIntro, JimmyMcGligarSewersIdle_76
JimmyMcGligarSewersIdle_75:
# 188 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_21
	goto JimmyMcGligarSewersIdle_49

JimmyMcGligarSewersIdle_53:
# 76 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_PIN
# 77 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 5, JimmyMcGligarSewersIdle_Movement_0
# 78 "data/maps/JimmyEggStore/scripts.pory"
	waitmovement 5
# 79 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_8
# 81 "data/maps/JimmyEggStore/scripts.pory"
	setvar VAR_JIMMYQUESTPROGRESS, 4
# 82 "data/maps/JimmyEggStore/scripts.pory"
	setflag JimmySewersIntro
# 83 "data/maps/JimmyEggStore/scripts.pory"
	goto startJimmyStoreidle
	goto JimmyMcGligarSewersIdle_52

JimmyMcGligarSewersIdle_54:
# 73 "data/maps/JimmyEggStore/scripts.pory"
	goto_if_set helpedconcordconartist, JimmyMcGligarSewersIdle_53
	goto JimmyMcGligarSewersIdle_52

JimmyMcGligarSewersIdle_55:
# 73 "data/maps/JimmyEggStore/scripts.pory"
	goto_if_set conartistescaped, JimmyMcGligarSewersIdle_54
	goto JimmyMcGligarSewersIdle_52

JimmyMcGligarSewersIdle_60:
# 44 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_3
	goto JimmyMcGligarSewersIdle_59

JimmyMcGligarSewersIdle_63:
# 907 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_65
# 919 "data/maps/JimmyEggStore/scripts.pory"
	goto eggsell
	goto JimmyMcGligarSewersIdle_62

JimmyMcGligarSewersIdle_66:
# 386 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_47
# 389 "data/maps/JimmyEggStore/scripts.pory"
	goto endofjimmystoreidle
	goto JimmyMcGligarSewersIdle_65

JimmyMcGligarSewersIdle_68:
# 370 "data/maps/JimmyEggStore/scripts.pory"
	closemessage
# 371 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_PIN
# 372 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 5, JimmyMcGligarSewersIdle_Movement_0
# 373 "data/maps/JimmyEggStore/scripts.pory"
	waitmovement 5
# 374 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_46
# 376 "data/maps/JimmyEggStore/scripts.pory"
	goto endofjimmystoreidle
	goto JimmyMcGligarSewersIdle_24

JimmyMcGligarSewersIdle_71:
# 243 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_29
# 245 "data/maps/JimmyEggStore/scripts.pory"
	goto endofjimmystoreidle
	goto JimmyMcGligarSewersIdle_70

JimmyMcGligarSewersIdle_73:
# 193 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_22
	goto JimmyMcGligarSewersIdle_27

JimmyMcGligarSewersIdle_76:
# 181 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_20
	goto JimmyMcGligarSewersIdle_75

JimmyMcGligarSewersIdle_79:
# 89 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_PIN
# 90 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 5, JimmyMcGligarSewersIdle_Movement_0
# 91 "data/maps/JimmyEggStore/scripts.pory"
	waitmovement 5
# 92 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_9
# 93 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_M_SWAGGER2
# 94 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 5, JimmyMcGligarSewersIdle_Movement_1
# 95 "data/maps/JimmyEggStore/scripts.pory"
	waitmovement 5
# 96 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_10
# 101 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 5, JimmyMcGligarSewersIdle_Movement_2
# 102 "data/maps/JimmyEggStore/scripts.pory"
	waitmovement 5
# 103 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_11
# 104 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_LEDGE
# 105 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 1, JimmyMcGligarSewersIdle_Movement_3
# 106 "data/maps/JimmyEggStore/scripts.pory"
	waitmovement 1
# 107 "data/maps/JimmyEggStore/scripts.pory"
	playmoncry SPECIES_TAMARAKKU, CRY_MODE_WEAK
# 109 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 5, JimmyMcGligarSewersIdle_Movement_4
# 110 "data/maps/JimmyEggStore/scripts.pory"
	waitmovement 5
# 111 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_12
# 112 "data/maps/JimmyEggStore/scripts.pory"
	setvar VAR_JIMMYQUESTPROGRESS, 4
# 113 "data/maps/JimmyEggStore/scripts.pory"
	setflag JimmySewersIntro
# 114 "data/maps/JimmyEggStore/scripts.pory"
	goto startJimmyStoreidle
	goto JimmyMcGligarSewersIdle_78

JimmyMcGligarSewersIdle_80:
# 86 "data/maps/JimmyEggStore/scripts.pory"
	goto_if_set betrayedconcordconartist, JimmyMcGligarSewersIdle_79
	goto JimmyMcGligarSewersIdle_78

JimmyMcGligarSewersIdle_81:
# 86 "data/maps/JimmyEggStore/scripts.pory"
	goto_if_set conartistescaped, JimmyMcGligarSewersIdle_80
	goto JimmyMcGligarSewersIdle_78

JimmyMcGligarSewersIdle_86:
# 394 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_48
	goto JimmyMcGligarSewersIdle_85

JimmyMcGligarSewersIdle_89:
# 250 "data/maps/JimmyEggStore/scripts.pory"
	specialvar VAR_RESULT, CalculatePlayerPartyCount
# 251 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 6
	goto_if_eq JimmyMcGligarSewersIdle_99
	goto JimmyMcGligarSewersIdle_88

JimmyMcGligarSewersIdle_91:
# 120 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_PIN
# 121 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 5, JimmyMcGligarSewersIdle_Movement_0
# 122 "data/maps/JimmyEggStore/scripts.pory"
	waitmovement 5
# 123 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_13
# 125 "data/maps/JimmyEggStore/scripts.pory"
	setvar VAR_JIMMYQUESTPROGRESS, 4
# 126 "data/maps/JimmyEggStore/scripts.pory"
	setflag JimmySewersIntro
# 127 "data/maps/JimmyEggStore/scripts.pory"
	goto startJimmyStoreidle
	goto JimmyMcGligarSewersIdle_1

JimmyMcGligarSewersIdle_94:
# 399 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_49
	goto JimmyMcGligarSewersIdle_93

JimmyMcGligarSewersIdle_97:
# 267 "data/maps/JimmyEggStore/scripts.pory"
	specialvar VAR_RESULT, CalculatePlayerPartyCount
# 268 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 6
	goto_if_eq JimmyMcGligarSewersIdle_107
	goto JimmyMcGligarSewersIdle_96

JimmyMcGligarSewersIdle_99:
# 252 "data/maps/JimmyEggStore/scripts.pory"
	setflag newmonabouttobesenttoPC
# 253 "data/maps/JimmyEggStore/scripts.pory"
	removemoney 1000
# 254 "data/maps/JimmyEggStore/scripts.pory"
	updatemoneybox
# 255 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_SHOP
# 256 "data/maps/JimmyEggStore/scripts.pory"
	waitse
# 257 "data/maps/JimmyEggStore/scripts.pory"
	hidemoneybox
# 259 "data/maps/JimmyEggStore/scripts.pory"
	giveegg SPECIES_TAMARAKKU
# 260 "data/maps/JimmyEggStore/scripts.pory"
	playse MUS_OBTAIN_ITEM
# 261 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_38
	goto JimmyMcGligarSewersIdle_88

JimmyMcGligarSewersIdle_102:
# 408 "data/maps/JimmyEggStore/scripts.pory"
	addvar VAR_PLAYERREFLEXES, + 1
	goto JimmyMcGligarSewersIdle_101

JimmyMcGligarSewersIdle_105:
# 285 "data/maps/JimmyEggStore/scripts.pory"
	specialvar VAR_RESULT, CalculatePlayerPartyCount
# 286 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 6
	goto_if_eq JimmyMcGligarSewersIdle_115
	goto JimmyMcGligarSewersIdle_104

JimmyMcGligarSewersIdle_107:
# 269 "data/maps/JimmyEggStore/scripts.pory"
	setflag newmonabouttobesenttoPC
# 270 "data/maps/JimmyEggStore/scripts.pory"
	removemoney 1000
# 271 "data/maps/JimmyEggStore/scripts.pory"
	updatemoneybox
# 272 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_SHOP
# 273 "data/maps/JimmyEggStore/scripts.pory"
	waitse
# 274 "data/maps/JimmyEggStore/scripts.pory"
	hidemoneybox
# 276 "data/maps/JimmyEggStore/scripts.pory"
	giveegg SPECIES_EXEGGCUTE
# 277 "data/maps/JimmyEggStore/scripts.pory"
	playse MUS_OBTAIN_ITEM
# 278 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_39
	goto JimmyMcGligarSewersIdle_96

JimmyMcGligarSewersIdle_110:
# 413 "data/maps/JimmyEggStore/scripts.pory"
	addvar VAR_PLAYERREFLEXES, + 1
# 415 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_50
# 416 "data/maps/JimmyEggStore/scripts.pory"
	playfanfare MUS_OBTAIN_B_POINTS
# 417 "data/maps/JimmyEggStore/scripts.pory"
	setflag BADGEBOOSTSPEED
# 419 "data/maps/JimmyEggStore/scripts.pory"
	checkplayergender
# 420 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq JimmyMcGligarSewersIdle_122
JimmyMcGligarSewersIdle_121:
# 425 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq JimmyMcGligarSewersIdle_138
	goto JimmyMcGligarSewersIdle_109

JimmyMcGligarSewersIdle_113:
# 303 "data/maps/JimmyEggStore/scripts.pory"
	specialvar VAR_RESULT, CalculatePlayerPartyCount
# 304 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 6
	goto_if_eq JimmyMcGligarSewersIdle_127
	goto JimmyMcGligarSewersIdle_112

JimmyMcGligarSewersIdle_115:
# 287 "data/maps/JimmyEggStore/scripts.pory"
	setflag newmonabouttobesenttoPC
# 288 "data/maps/JimmyEggStore/scripts.pory"
	removemoney 1000
# 289 "data/maps/JimmyEggStore/scripts.pory"
	updatemoneybox
# 290 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_SHOP
# 291 "data/maps/JimmyEggStore/scripts.pory"
	waitse
# 292 "data/maps/JimmyEggStore/scripts.pory"
	hidemoneybox
# 294 "data/maps/JimmyEggStore/scripts.pory"
	giveegg SPECIES_TEDDIURSA
# 295 "data/maps/JimmyEggStore/scripts.pory"
	playse MUS_OBTAIN_ITEM
# 296 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_40
	goto JimmyMcGligarSewersIdle_104

JimmyMcGligarSewersIdle_118:
# 486 "data/maps/JimmyEggStore/scripts.pory"
temporarythimblecommonstart:
# 488 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_BALL_THROW
# 489 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 15, JimmyMcGligarSewersIdle_Movement_6
# 490 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 14, JimmyMcGligarSewersIdle_Movement_7
# 491 "data/maps/JimmyEggStore/scripts.pory"
	waitmovement 14
# 493 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_BALL_THROW
# 494 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 14, JimmyMcGligarSewersIdle_Movement_8
# 495 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 16, JimmyMcGligarSewersIdle_Movement_9
# 496 "data/maps/JimmyEggStore/scripts.pory"
	waitmovement 16
# 498 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_BALL_THROW
# 499 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 14, JimmyMcGligarSewersIdle_Movement_10
# 500 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 15, JimmyMcGligarSewersIdle_Movement_11
# 501 "data/maps/JimmyEggStore/scripts.pory"
	waitmovement 16
# 504 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_54
# 506 "data/maps/JimmyEggStore/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, JimmyMcGligarSewersIdle_Text_55, JimmyMcGligarSewersIdle_Text_56, JimmyMcGligarSewersIdle_Text_57
# 509 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq JimmyMcGligarSewersIdle_130
JimmyMcGligarSewersIdle_129:
# 529 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq JimmyMcGligarSewersIdle_146
JimmyMcGligarSewersIdle_145:
# 534 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq JimmyMcGligarSewersIdle_162
	goto JimmyMcGligarSewersIdle_40

JimmyMcGligarSewersIdle_119:
# 606 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_BALL_THROW
# 607 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 15, JimmyMcGligarSewersIdle_Movement_8
# 608 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 16, JimmyMcGligarSewersIdle_Movement_9
# 609 "data/maps/JimmyEggStore/scripts.pory"
	waitmovement 16
# 611 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_BALL_THROW
# 612 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 15, JimmyMcGligarSewersIdle_Movement_6
# 613 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 16, JimmyMcGligarSewersIdle_Movement_7
# 614 "data/maps/JimmyEggStore/scripts.pory"
	waitmovement 16
# 616 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_BALL_THROW
# 617 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 14, JimmyMcGligarSewersIdle_Movement_8
# 618 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 15, JimmyMcGligarSewersIdle_Movement_9
# 619 "data/maps/JimmyEggStore/scripts.pory"
	waitmovement 15
# 622 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_54
# 624 "data/maps/JimmyEggStore/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, JimmyMcGligarSewersIdle_Text_55, JimmyMcGligarSewersIdle_Text_56, JimmyMcGligarSewersIdle_Text_57
# 627 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq JimmyMcGligarSewersIdle_133
JimmyMcGligarSewersIdle_132:
# 696 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq JimmyMcGligarSewersIdle_149
JimmyMcGligarSewersIdle_148:
# 701 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq JimmyMcGligarSewersIdle_164
	goto JimmyMcGligarSewersIdle_40

JimmyMcGligarSewersIdle_120:
# 727 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_BALL_THROW
# 728 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 14, JimmyMcGligarSewersIdle_Movement_12
# 729 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 16, JimmyMcGligarSewersIdle_Movement_13
# 730 "data/maps/JimmyEggStore/scripts.pory"
	waitmovement 16
# 732 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_BALL_THROW
# 733 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 15, JimmyMcGligarSewersIdle_Movement_6
# 734 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 16, JimmyMcGligarSewersIdle_Movement_7
# 735 "data/maps/JimmyEggStore/scripts.pory"
	waitmovement 16
# 737 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_BALL_THROW
# 738 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 14, JimmyMcGligarSewersIdle_Movement_6
# 739 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 16, JimmyMcGligarSewersIdle_Movement_7
# 740 "data/maps/JimmyEggStore/scripts.pory"
	waitmovement 16
# 742 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_BALL_THROW
# 743 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 14, JimmyMcGligarSewersIdle_Movement_6
# 744 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 15, JimmyMcGligarSewersIdle_Movement_7
# 745 "data/maps/JimmyEggStore/scripts.pory"
	waitmovement 15
# 749 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_54
# 751 "data/maps/JimmyEggStore/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, JimmyMcGligarSewersIdle_Text_55, JimmyMcGligarSewersIdle_Text_56, JimmyMcGligarSewersIdle_Text_57
# 754 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq JimmyMcGligarSewersIdle_136
JimmyMcGligarSewersIdle_135:
# 775 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq JimmyMcGligarSewersIdle_155
JimmyMcGligarSewersIdle_154:
# 845 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq JimmyMcGligarSewersIdle_175
JimmyMcGligarSewersIdle_174:
# 851 "data/maps/JimmyEggStore/scripts.pory"
jimmypicksupthimblereggstuff:
# 852 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_63
# 853 "data/maps/JimmyEggStore/scripts.pory"
	closemessage
# 856 "data/maps/JimmyEggStore/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 858 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_M_STRENGTH
# 859 "data/maps/JimmyEggStore/scripts.pory"
	waitse
# 860 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_M_STRENGTH
# 861 "data/maps/JimmyEggStore/scripts.pory"
	waitse
# 864 "data/maps/JimmyEggStore/scripts.pory"
	removeobject 13
# 865 "data/maps/JimmyEggStore/scripts.pory"
	setflag thimblereggegg
# 868 "data/maps/JimmyEggStore/scripts.pory"
	clearflag thimbleregghideobjects
# 869 "data/maps/JimmyEggStore/scripts.pory"
	addobject 6
# 870 "data/maps/JimmyEggStore/scripts.pory"
	addobject 7
# 871 "data/maps/JimmyEggStore/scripts.pory"
	addobject 8
# 872 "data/maps/JimmyEggStore/scripts.pory"
	addobject 12
# 876 "data/maps/JimmyEggStore/scripts.pory"
	setflag thimblereggballs
# 877 "data/maps/JimmyEggStore/scripts.pory"
	removeobject 14
# 878 "data/maps/JimmyEggStore/scripts.pory"
	removeobject 15
# 879 "data/maps/JimmyEggStore/scripts.pory"
	removeobject 16
# 881 "data/maps/JimmyEggStore/scripts.pory"
	setobjectxy 5, 4, 4
# 882 "data/maps/JimmyEggStore/scripts.pory"
	setobjectxy OBJ_EVENT_ID_PLAYER, 4, 5
# 884 "data/maps/JimmyEggStore/scripts.pory"
	special SpawnCameraObject
# 885 "data/maps/JimmyEggStore/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, JimmyMcGligarSewersIdle_Movement_14
# 886 "data/maps/JimmyEggStore/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 887 "data/maps/JimmyEggStore/scripts.pory"
	special RemoveCameraObject
# 889 "data/maps/JimmyEggStore/scripts.pory"
	fadeoutbgm 1
# 890 "data/maps/JimmyEggStore/scripts.pory"
	fadeinbgm 1
# 891 "data/maps/JimmyEggStore/scripts.pory"
	playbgm MUS_PYRITETOWN, TRUE
# 893 "data/maps/JimmyEggStore/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 895 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_64
# 896 "data/maps/JimmyEggStore/scripts.pory"
	setflag dailythimbleregg
# 899 "data/maps/JimmyEggStore/scripts.pory"
	goto endofjimmystoreidle
	goto JimmyMcGligarSewersIdle_40

JimmyMcGligarSewersIdle_122:
# 421 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_51
	goto JimmyMcGligarSewersIdle_121

JimmyMcGligarSewersIdle_125:
# 321 "data/maps/JimmyEggStore/scripts.pory"
	specialvar VAR_RESULT, CalculatePlayerPartyCount
# 322 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 6
	goto_if_eq JimmyMcGligarSewersIdle_143
	goto JimmyMcGligarSewersIdle_124

JimmyMcGligarSewersIdle_127:
# 305 "data/maps/JimmyEggStore/scripts.pory"
	setflag newmonabouttobesenttoPC
# 306 "data/maps/JimmyEggStore/scripts.pory"
	removemoney 1000
# 307 "data/maps/JimmyEggStore/scripts.pory"
	updatemoneybox
# 308 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_SHOP
# 309 "data/maps/JimmyEggStore/scripts.pory"
	waitse
# 310 "data/maps/JimmyEggStore/scripts.pory"
	hidemoneybox
# 312 "data/maps/JimmyEggStore/scripts.pory"
	giveegg SPECIES_HELIOPTILE
# 313 "data/maps/JimmyEggStore/scripts.pory"
	playse MUS_OBTAIN_ITEM
# 314 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_41
	goto JimmyMcGligarSewersIdle_112

JimmyMcGligarSewersIdle_130:
# 510 "data/maps/JimmyEggStore/scripts.pory"
wrongthimblereggeggitsinright:
# 511 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_RG_HELP_ERROR
# 512 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_58
# 514 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_BALL_OPEN
# 516 "data/maps/JimmyEggStore/scripts.pory"
	removeobject 15
# 517 "data/maps/JimmyEggStore/scripts.pory"
	addobject 13
# 518 "data/maps/JimmyEggStore/scripts.pory"
	setobjectxy 13, 2, 4
# 519 "data/maps/JimmyEggStore/scripts.pory"
	clearflag thimblereggegg
# 521 "data/maps/JimmyEggStore/scripts.pory"
	waitse
# 522 "data/maps/JimmyEggStore/scripts.pory"
	addobject 15
# 524 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_59
# 525 "data/maps/JimmyEggStore/scripts.pory"
	goto jimmypicksupthimblereggstuff
	goto JimmyMcGligarSewersIdle_129

JimmyMcGligarSewersIdle_133:
# 628 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_SUCCESS
# 629 "data/maps/JimmyEggStore/scripts.pory"
	waitse
# 632 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_BALL_OPEN
# 634 "data/maps/JimmyEggStore/scripts.pory"
	removeobject 15
# 635 "data/maps/JimmyEggStore/scripts.pory"
	addobject 13
# 636 "data/maps/JimmyEggStore/scripts.pory"
	setobjectxy 13, 0, 4
# 637 "data/maps/JimmyEggStore/scripts.pory"
	clearflag thimblereggegg
# 640 "data/maps/JimmyEggStore/scripts.pory"
	waitse
# 641 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_60
# 645 "data/maps/JimmyEggStore/scripts.pory"
	specialvar VAR_RESULT, CalculatePlayerPartyCount
# 646 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 6
	goto_if_eq JimmyMcGligarSewersIdle_152
JimmyMcGligarSewersIdle_151:
# 649 "data/maps/JimmyEggStore/scripts.pory"
	random 6
# 650 "data/maps/JimmyEggStore/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 652 "data/maps/JimmyEggStore/scripts.pory"
	switch VAR_RESULT
# 655 "data/maps/JimmyEggStore/scripts.pory"
	case 0, JimmyMcGligarSewersIdle_168
# 660 "data/maps/JimmyEggStore/scripts.pory"
	case 1, JimmyMcGligarSewersIdle_169
# 665 "data/maps/JimmyEggStore/scripts.pory"
	case 2, JimmyMcGligarSewersIdle_170
# 670 "data/maps/JimmyEggStore/scripts.pory"
	case 3, JimmyMcGligarSewersIdle_171
# 675 "data/maps/JimmyEggStore/scripts.pory"
	case 4, JimmyMcGligarSewersIdle_172
# 680 "data/maps/JimmyEggStore/scripts.pory"
	case 5, JimmyMcGligarSewersIdle_173
JimmyMcGligarSewersIdle_166:
# 687 "data/maps/JimmyEggStore/scripts.pory"
	goto_if_set newmonabouttobesenttoPC, JimmyMcGligarSewersIdle_184
JimmyMcGligarSewersIdle_183:
# 693 "data/maps/JimmyEggStore/scripts.pory"
	goto jimmypicksupthimblereggstuff
	goto JimmyMcGligarSewersIdle_132

JimmyMcGligarSewersIdle_136:
# 756 "data/maps/JimmyEggStore/scripts.pory"
wrongthimblereggeggitsinmiddle:
# 757 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_RG_HELP_ERROR
# 758 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_58
# 760 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_BALL_OPEN
# 762 "data/maps/JimmyEggStore/scripts.pory"
	removeobject 15
# 763 "data/maps/JimmyEggStore/scripts.pory"
	addobject 13
# 764 "data/maps/JimmyEggStore/scripts.pory"
	setobjectxy 13, 1, 4
# 765 "data/maps/JimmyEggStore/scripts.pory"
	clearflag thimblereggegg
# 767 "data/maps/JimmyEggStore/scripts.pory"
	waitse
# 768 "data/maps/JimmyEggStore/scripts.pory"
	addobject 15
# 770 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_62
# 771 "data/maps/JimmyEggStore/scripts.pory"
	goto jimmypicksupthimblereggstuff
	goto JimmyMcGligarSewersIdle_135

JimmyMcGligarSewersIdle_138:
# 426 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_52
	goto JimmyMcGligarSewersIdle_109

JimmyMcGligarSewersIdle_141:
# 340 "data/maps/JimmyEggStore/scripts.pory"
	specialvar VAR_RESULT, CalculatePlayerPartyCount
# 341 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 6
	goto_if_eq JimmyMcGligarSewersIdle_160
	goto JimmyMcGligarSewersIdle_140

JimmyMcGligarSewersIdle_143:
# 323 "data/maps/JimmyEggStore/scripts.pory"
	setflag newmonabouttobesenttoPC
# 324 "data/maps/JimmyEggStore/scripts.pory"
	removemoney 1000
# 325 "data/maps/JimmyEggStore/scripts.pory"
	updatemoneybox
# 326 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_SHOP
# 327 "data/maps/JimmyEggStore/scripts.pory"
	waitse
# 328 "data/maps/JimmyEggStore/scripts.pory"
	hidemoneybox
# 330 "data/maps/JimmyEggStore/scripts.pory"
	giveegg SPECIES_FOMANTIS
# 331 "data/maps/JimmyEggStore/scripts.pory"
	playse MUS_OBTAIN_ITEM
# 332 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_42
	goto JimmyMcGligarSewersIdle_124

JimmyMcGligarSewersIdle_146:
# 530 "data/maps/JimmyEggStore/scripts.pory"
	goto wrongthimblereggeggitsinright
	goto JimmyMcGligarSewersIdle_145

JimmyMcGligarSewersIdle_149:
# 697 "data/maps/JimmyEggStore/scripts.pory"
	goto wrongthimblereggeggitsinleft
	goto JimmyMcGligarSewersIdle_148

JimmyMcGligarSewersIdle_152:
# 647 "data/maps/JimmyEggStore/scripts.pory"
	setflag newmonabouttobesenttoPC
	goto JimmyMcGligarSewersIdle_151

JimmyMcGligarSewersIdle_155:
# 777 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_SUCCESS
# 778 "data/maps/JimmyEggStore/scripts.pory"
	waitse
# 781 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_BALL_OPEN
# 783 "data/maps/JimmyEggStore/scripts.pory"
	removeobject 15
# 784 "data/maps/JimmyEggStore/scripts.pory"
	addobject 13
# 785 "data/maps/JimmyEggStore/scripts.pory"
	setobjectxy 13, 1, 4
# 786 "data/maps/JimmyEggStore/scripts.pory"
	clearflag thimblereggegg
# 789 "data/maps/JimmyEggStore/scripts.pory"
	waitse
# 790 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_60
# 792 "data/maps/JimmyEggStore/scripts.pory"
	random 6
# 793 "data/maps/JimmyEggStore/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 795 "data/maps/JimmyEggStore/scripts.pory"
	specialvar VAR_RESULT, CalculatePlayerPartyCount
# 796 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 6
	goto_if_eq JimmyMcGligarSewersIdle_178
JimmyMcGligarSewersIdle_177:
# 799 "data/maps/JimmyEggStore/scripts.pory"
	switch VAR_RESULT
# 802 "data/maps/JimmyEggStore/scripts.pory"
	case 0, JimmyMcGligarSewersIdle_188
# 807 "data/maps/JimmyEggStore/scripts.pory"
	case 1, JimmyMcGligarSewersIdle_189
# 812 "data/maps/JimmyEggStore/scripts.pory"
	case 2, JimmyMcGligarSewersIdle_190
# 817 "data/maps/JimmyEggStore/scripts.pory"
	case 3, JimmyMcGligarSewersIdle_191
# 822 "data/maps/JimmyEggStore/scripts.pory"
	case 4, JimmyMcGligarSewersIdle_192
# 827 "data/maps/JimmyEggStore/scripts.pory"
	case 5, JimmyMcGligarSewersIdle_193
JimmyMcGligarSewersIdle_186:
# 834 "data/maps/JimmyEggStore/scripts.pory"
	goto_if_set newmonabouttobesenttoPC, JimmyMcGligarSewersIdle_203
JimmyMcGligarSewersIdle_202:
# 840 "data/maps/JimmyEggStore/scripts.pory"
	goto jimmypicksupthimblereggstuff
	goto JimmyMcGligarSewersIdle_154

JimmyMcGligarSewersIdle_158:
# 359 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_44
# 360 "data/maps/JimmyEggStore/scripts.pory"
	clearflag newmonabouttobesenttoPC
	goto JimmyMcGligarSewersIdle_157

JimmyMcGligarSewersIdle_160:
# 342 "data/maps/JimmyEggStore/scripts.pory"
	setflag newmonabouttobesenttoPC
# 343 "data/maps/JimmyEggStore/scripts.pory"
	removemoney 1000
# 344 "data/maps/JimmyEggStore/scripts.pory"
	updatemoneybox
# 345 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_SHOP
# 346 "data/maps/JimmyEggStore/scripts.pory"
	waitse
# 347 "data/maps/JimmyEggStore/scripts.pory"
	hidemoneybox
# 349 "data/maps/JimmyEggStore/scripts.pory"
	giveegg SPECIES_HAPPINY
# 350 "data/maps/JimmyEggStore/scripts.pory"
	playse MUS_OBTAIN_ITEM
# 351 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_43
	goto JimmyMcGligarSewersIdle_140

JimmyMcGligarSewersIdle_162:
# 536 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_SUCCESS
# 537 "data/maps/JimmyEggStore/scripts.pory"
	waitse
# 540 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_BALL_OPEN
# 542 "data/maps/JimmyEggStore/scripts.pory"
	removeobject 15
# 543 "data/maps/JimmyEggStore/scripts.pory"
	addobject 13
# 544 "data/maps/JimmyEggStore/scripts.pory"
	setobjectxy 13, 2, 4
# 545 "data/maps/JimmyEggStore/scripts.pory"
	clearflag thimblereggegg
# 548 "data/maps/JimmyEggStore/scripts.pory"
	waitse
# 549 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_60
# 553 "data/maps/JimmyEggStore/scripts.pory"
	specialvar VAR_RESULT, CalculatePlayerPartyCount
# 554 "data/maps/JimmyEggStore/scripts.pory"
	compare VAR_RESULT, 6
	goto_if_eq JimmyMcGligarSewersIdle_181
JimmyMcGligarSewersIdle_180:
# 557 "data/maps/JimmyEggStore/scripts.pory"
	random 6
# 558 "data/maps/JimmyEggStore/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 560 "data/maps/JimmyEggStore/scripts.pory"
	switch VAR_RESULT
# 563 "data/maps/JimmyEggStore/scripts.pory"
	case 0, JimmyMcGligarSewersIdle_196
# 568 "data/maps/JimmyEggStore/scripts.pory"
	case 1, JimmyMcGligarSewersIdle_197
# 573 "data/maps/JimmyEggStore/scripts.pory"
	case 2, JimmyMcGligarSewersIdle_198
# 578 "data/maps/JimmyEggStore/scripts.pory"
	case 3, JimmyMcGligarSewersIdle_199
# 583 "data/maps/JimmyEggStore/scripts.pory"
	case 4, JimmyMcGligarSewersIdle_200
# 588 "data/maps/JimmyEggStore/scripts.pory"
	case 5, JimmyMcGligarSewersIdle_201
JimmyMcGligarSewersIdle_194:
# 595 "data/maps/JimmyEggStore/scripts.pory"
	goto_if_set newmonabouttobesenttoPC, JimmyMcGligarSewersIdle_206
JimmyMcGligarSewersIdle_205:
# 601 "data/maps/JimmyEggStore/scripts.pory"
	goto jimmypicksupthimblereggstuff
	goto JimmyMcGligarSewersIdle_40

JimmyMcGligarSewersIdle_164:
# 703 "data/maps/JimmyEggStore/scripts.pory"
wrongthimblereggeggitsinleft:
# 704 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_RG_HELP_ERROR
# 705 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_58
# 707 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_BALL_OPEN
# 709 "data/maps/JimmyEggStore/scripts.pory"
	removeobject 15
# 710 "data/maps/JimmyEggStore/scripts.pory"
	addobject 13
# 711 "data/maps/JimmyEggStore/scripts.pory"
	setobjectxy 13, 0, 4
# 712 "data/maps/JimmyEggStore/scripts.pory"
	clearflag thimblereggegg
# 714 "data/maps/JimmyEggStore/scripts.pory"
	waitse
# 715 "data/maps/JimmyEggStore/scripts.pory"
	addobject 15
# 717 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_61
# 718 "data/maps/JimmyEggStore/scripts.pory"
	goto jimmypicksupthimblereggstuff
	goto JimmyMcGligarSewersIdle_40

JimmyMcGligarSewersIdle_168:
# 656 "data/maps/JimmyEggStore/scripts.pory"
	giveegg SPECIES_TAMARAKKU
# 657 "data/maps/JimmyEggStore/scripts.pory"
	playse MUS_OBTAIN_ITEM
# 658 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_38
	goto JimmyMcGligarSewersIdle_166

JimmyMcGligarSewersIdle_169:
# 661 "data/maps/JimmyEggStore/scripts.pory"
	giveegg SPECIES_EXEGGCUTE
# 662 "data/maps/JimmyEggStore/scripts.pory"
	playse MUS_OBTAIN_ITEM
# 663 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_39
	goto JimmyMcGligarSewersIdle_166

JimmyMcGligarSewersIdle_170:
# 666 "data/maps/JimmyEggStore/scripts.pory"
	giveegg SPECIES_TEDDIURSA
# 667 "data/maps/JimmyEggStore/scripts.pory"
	playse MUS_OBTAIN_ITEM
# 668 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_40
	goto JimmyMcGligarSewersIdle_166

JimmyMcGligarSewersIdle_171:
# 671 "data/maps/JimmyEggStore/scripts.pory"
	giveegg SPECIES_HELIOPTILE
# 672 "data/maps/JimmyEggStore/scripts.pory"
	playse MUS_OBTAIN_ITEM
# 673 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_41
	goto JimmyMcGligarSewersIdle_166

JimmyMcGligarSewersIdle_172:
# 676 "data/maps/JimmyEggStore/scripts.pory"
	giveegg SPECIES_FOMANTIS
# 677 "data/maps/JimmyEggStore/scripts.pory"
	playse MUS_OBTAIN_ITEM
# 678 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_42
	goto JimmyMcGligarSewersIdle_166

JimmyMcGligarSewersIdle_173:
# 681 "data/maps/JimmyEggStore/scripts.pory"
	giveegg SPECIES_HAPPINY
# 682 "data/maps/JimmyEggStore/scripts.pory"
	playse MUS_OBTAIN_ITEM
# 683 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_43
	goto JimmyMcGligarSewersIdle_166

JimmyMcGligarSewersIdle_175:
# 846 "data/maps/JimmyEggStore/scripts.pory"
	goto wrongthimblereggeggitsinmiddle
	goto JimmyMcGligarSewersIdle_174

JimmyMcGligarSewersIdle_178:
# 797 "data/maps/JimmyEggStore/scripts.pory"
	setflag newmonabouttobesenttoPC
	goto JimmyMcGligarSewersIdle_177

JimmyMcGligarSewersIdle_181:
# 555 "data/maps/JimmyEggStore/scripts.pory"
	setflag newmonabouttobesenttoPC
	goto JimmyMcGligarSewersIdle_180

JimmyMcGligarSewersIdle_184:
# 689 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_44
# 690 "data/maps/JimmyEggStore/scripts.pory"
	clearflag newmonabouttobesenttoPC
	goto JimmyMcGligarSewersIdle_183

JimmyMcGligarSewersIdle_188:
# 803 "data/maps/JimmyEggStore/scripts.pory"
	giveegg SPECIES_TAMARAKKU
# 804 "data/maps/JimmyEggStore/scripts.pory"
	playse MUS_OBTAIN_ITEM
# 805 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_38
	goto JimmyMcGligarSewersIdle_186

JimmyMcGligarSewersIdle_189:
# 808 "data/maps/JimmyEggStore/scripts.pory"
	giveegg SPECIES_EXEGGCUTE
# 809 "data/maps/JimmyEggStore/scripts.pory"
	playse MUS_OBTAIN_ITEM
# 810 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_39
	goto JimmyMcGligarSewersIdle_186

JimmyMcGligarSewersIdle_190:
# 813 "data/maps/JimmyEggStore/scripts.pory"
	giveegg SPECIES_TEDDIURSA
# 814 "data/maps/JimmyEggStore/scripts.pory"
	playse MUS_OBTAIN_ITEM
# 815 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_40
	goto JimmyMcGligarSewersIdle_186

JimmyMcGligarSewersIdle_191:
# 818 "data/maps/JimmyEggStore/scripts.pory"
	giveegg SPECIES_HELIOPTILE
# 819 "data/maps/JimmyEggStore/scripts.pory"
	playse MUS_OBTAIN_ITEM
# 820 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_41
	goto JimmyMcGligarSewersIdle_186

JimmyMcGligarSewersIdle_192:
# 823 "data/maps/JimmyEggStore/scripts.pory"
	giveegg SPECIES_FOMANTIS
# 824 "data/maps/JimmyEggStore/scripts.pory"
	playse MUS_OBTAIN_ITEM
# 825 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_42
	goto JimmyMcGligarSewersIdle_186

JimmyMcGligarSewersIdle_193:
# 828 "data/maps/JimmyEggStore/scripts.pory"
	giveegg SPECIES_HAPPINY
# 829 "data/maps/JimmyEggStore/scripts.pory"
	playse MUS_OBTAIN_ITEM
# 830 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_43
	goto JimmyMcGligarSewersIdle_186

JimmyMcGligarSewersIdle_196:
# 564 "data/maps/JimmyEggStore/scripts.pory"
	giveegg SPECIES_TAMARAKKU
# 565 "data/maps/JimmyEggStore/scripts.pory"
	playse MUS_OBTAIN_ITEM
# 566 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_38
	goto JimmyMcGligarSewersIdle_194

JimmyMcGligarSewersIdle_197:
# 569 "data/maps/JimmyEggStore/scripts.pory"
	giveegg SPECIES_EXEGGCUTE
# 570 "data/maps/JimmyEggStore/scripts.pory"
	playse MUS_OBTAIN_ITEM
# 571 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_39
	goto JimmyMcGligarSewersIdle_194

JimmyMcGligarSewersIdle_198:
# 574 "data/maps/JimmyEggStore/scripts.pory"
	giveegg SPECIES_TEDDIURSA
# 575 "data/maps/JimmyEggStore/scripts.pory"
	playse MUS_OBTAIN_ITEM
# 576 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_40
	goto JimmyMcGligarSewersIdle_194

JimmyMcGligarSewersIdle_199:
# 579 "data/maps/JimmyEggStore/scripts.pory"
	giveegg SPECIES_HELIOPTILE
# 580 "data/maps/JimmyEggStore/scripts.pory"
	playse MUS_OBTAIN_ITEM
# 581 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_41
	goto JimmyMcGligarSewersIdle_194

JimmyMcGligarSewersIdle_200:
# 584 "data/maps/JimmyEggStore/scripts.pory"
	giveegg SPECIES_FOMANTIS
# 585 "data/maps/JimmyEggStore/scripts.pory"
	playse MUS_OBTAIN_ITEM
# 586 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_42
	goto JimmyMcGligarSewersIdle_194

JimmyMcGligarSewersIdle_201:
# 589 "data/maps/JimmyEggStore/scripts.pory"
	giveegg SPECIES_HAPPINY
# 590 "data/maps/JimmyEggStore/scripts.pory"
	playse MUS_OBTAIN_ITEM
# 591 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_43
	goto JimmyMcGligarSewersIdle_194

JimmyMcGligarSewersIdle_203:
# 836 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_44
# 837 "data/maps/JimmyEggStore/scripts.pory"
	clearflag newmonabouttobesenttoPC
	goto JimmyMcGligarSewersIdle_202

JimmyMcGligarSewersIdle_206:
# 597 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyMcGligarSewersIdle_Text_44
# 598 "data/maps/JimmyEggStore/scripts.pory"
	clearflag newmonabouttobesenttoPC
	goto JimmyMcGligarSewersIdle_205


JimmyTamarakkuIdle::
# 930 "data/maps/JimmyEggStore/scripts.pory"
	lock
# 931 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 1, JimmyMcGligarSewersIdle_Movement_4
# 932 "data/maps/JimmyEggStore/scripts.pory"
	waitmovement 1
# 933 "data/maps/JimmyEggStore/scripts.pory"
	playmoncry SPECIES_TAMARAKKU, CRY_MODE_WEAK
# 934 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyTamarakkuIdle_Text_0
# 935 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 1, JimmyTamarakkuIdle_Movement_0
# 936 "data/maps/JimmyEggStore/scripts.pory"
	waitmovement 1
# 937 "data/maps/JimmyEggStore/scripts.pory"
	release
	return


JimmyKecleonIdle::
# 941 "data/maps/JimmyEggStore/scripts.pory"
	lock
# 942 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 7, JimmyMcGligarSewersIdle_Movement_4
# 943 "data/maps/JimmyEggStore/scripts.pory"
	waitmovement 7
# 944 "data/maps/JimmyEggStore/scripts.pory"
	playmoncry SPECIES_KECLEON, CRY_MODE_NORMAL
# 945 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyKecleonIdle_Text_0
# 947 "data/maps/JimmyEggStore/scripts.pory"
	release
	return


JimmyGachapodIdle::
# 951 "data/maps/JimmyEggStore/scripts.pory"
	lock
# 952 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 6, JimmyMcGligarSewersIdle_Movement_4
# 953 "data/maps/JimmyEggStore/scripts.pory"
	waitmovement 6
# 954 "data/maps/JimmyEggStore/scripts.pory"
	playmoncry SPECIES_GACHAPOD, CRY_MODE_WEAK
# 955 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyGachapodIdle_Text_0
# 956 "data/maps/JimmyEggStore/scripts.pory"
	release
	return


JimmyStoreBoxItem::
# 960 "data/maps/JimmyEggStore/scripts.pory"
	lock
# 961 "data/maps/JimmyEggStore/scripts.pory"
	goto_if_unset jimmystoreboxitem, JimmyStoreBoxItem_2
# 967 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyStoreBoxItem_Text_1
JimmyStoreBoxItem_1:
# 968 "data/maps/JimmyEggStore/scripts.pory"
	release
	return

JimmyStoreBoxItem_2:
# 963 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyStoreBoxItem_Text_0
# 964 "data/maps/JimmyEggStore/scripts.pory"
	giveitem ITEM_OVAL_CHARM
# 965 "data/maps/JimmyEggStore/scripts.pory"
	setflag jimmystoreboxitem
	goto JimmyStoreBoxItem_1


JimmyStoreBriefcase::
# 973 "data/maps/JimmyEggStore/scripts.pory"
	lock
# 974 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyStoreBriefcase_Text_0
# 975 "data/maps/JimmyEggStore/scripts.pory"
	releaseall
	return


JimmyStoreTamarakkudoll::
# 979 "data/maps/JimmyEggStore/scripts.pory"
	lock
# 980 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyStoreTamarakkudoll_Text_0
# 981 "data/maps/JimmyEggStore/scripts.pory"
	releaseall
	return


JimmyStoreBucket::
# 985 "data/maps/JimmyEggStore/scripts.pory"
	lock
# 986 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyStoreBucket_Text_0
# 987 "data/maps/JimmyEggStore/scripts.pory"
	releaseall
	return


JimmyStoreEggsoncushions::
# 991 "data/maps/JimmyEggStore/scripts.pory"
	lock
# 992 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyStoreEggsoncushions_Text_0
# 993 "data/maps/JimmyEggStore/scripts.pory"
	releaseall
	return


JimmyStoreMoneyBags::
# 997 "data/maps/JimmyEggStore/scripts.pory"
	lock
# 998 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyStoreMoneyBags_Text_0
# 999 "data/maps/JimmyEggStore/scripts.pory"
	closemessage
# 1000 "data/maps/JimmyEggStore/scripts.pory"
	playse SE_PIN
# 1001 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 5, JimmyStoreMoneyBags_Movement_0
# 1002 "data/maps/JimmyEggStore/scripts.pory"
	waitmovement 5
# 1003 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyStoreMoneyBags_Text_1
# 1004 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 1, JimmyMcGligarSewersIdle_Movement_2
# 1005 "data/maps/JimmyEggStore/scripts.pory"
	waitmovement 1
# 1006 "data/maps/JimmyEggStore/scripts.pory"
	playmoncry SPECIES_TAMARAKKU, CRY_MODE_WEAK
# 1007 "data/maps/JimmyEggStore/scripts.pory"
	msgbox JimmyTamarakkuIdle_Text_0
# 1008 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 1, JimmyTamarakkuIdle_Movement_0
# 1009 "data/maps/JimmyEggStore/scripts.pory"
	applymovement 5, JimmyTamarakkuIdle_Movement_0
# 1010 "data/maps/JimmyEggStore/scripts.pory"
	waitmovement 5
# 1011 "data/maps/JimmyEggStore/scripts.pory"
	releaseall
	return


# 29 "data/maps/JimmyEggStore/scripts.pory"
JimmyMcGligarSewersIdle_Movement_0:
# 29 "data/maps/JimmyEggStore/scripts.pory"
	emote_exclamation_mark
	step_end

# 35 "data/maps/JimmyEggStore/scripts.pory"
JimmyMcGligarSewersIdle_Movement_1:
# 35 "data/maps/JimmyEggStore/scripts.pory"
	emote_double_exclamation_mark
	step_end

# 101 "data/maps/JimmyEggStore/scripts.pory"
JimmyMcGligarSewersIdle_Movement_2:
# 101 "data/maps/JimmyEggStore/scripts.pory"
	face_left
	step_end

# 105 "data/maps/JimmyEggStore/scripts.pory"
JimmyMcGligarSewersIdle_Movement_3:
# 105 "data/maps/JimmyEggStore/scripts.pory"
	jump_in_place_down
	step_end

# 109 "data/maps/JimmyEggStore/scripts.pory"
JimmyMcGligarSewersIdle_Movement_4:
# 109 "data/maps/JimmyEggStore/scripts.pory"
	face_player
	step_end

# 449 "data/maps/JimmyEggStore/scripts.pory"
JimmyMcGligarSewersIdle_Movement_5:
# 449 "data/maps/JimmyEggStore/scripts.pory"
	walk_left
# 449 "data/maps/JimmyEggStore/scripts.pory"
	walk_left
# 449 "data/maps/JimmyEggStore/scripts.pory"
	walk_left
# 449 "data/maps/JimmyEggStore/scripts.pory"
	walk_up
	step_end

# 489 "data/maps/JimmyEggStore/scripts.pory"
JimmyMcGligarSewersIdle_Movement_6:
# 489 "data/maps/JimmyEggStore/scripts.pory"
	walk_fast_down
# 489 "data/maps/JimmyEggStore/scripts.pory"
	walk_fast_left
# 489 "data/maps/JimmyEggStore/scripts.pory"
	walk_fast_up
	step_end

# 490 "data/maps/JimmyEggStore/scripts.pory"
JimmyMcGligarSewersIdle_Movement_7:
# 490 "data/maps/JimmyEggStore/scripts.pory"
	walk_fast_up
# 490 "data/maps/JimmyEggStore/scripts.pory"
	walk_fast_right
# 490 "data/maps/JimmyEggStore/scripts.pory"
	walk_fast_down
	step_end

# 494 "data/maps/JimmyEggStore/scripts.pory"
JimmyMcGligarSewersIdle_Movement_8:
# 494 "data/maps/JimmyEggStore/scripts.pory"
	walk_fast_down
# 494 "data/maps/JimmyEggStore/scripts.pory"
	walk_fast_right
# 494 "data/maps/JimmyEggStore/scripts.pory"
	walk_fast_up
	step_end

# 495 "data/maps/JimmyEggStore/scripts.pory"
JimmyMcGligarSewersIdle_Movement_9:
# 495 "data/maps/JimmyEggStore/scripts.pory"
	walk_fast_up
# 495 "data/maps/JimmyEggStore/scripts.pory"
	walk_fast_left
# 495 "data/maps/JimmyEggStore/scripts.pory"
	walk_fast_down
	step_end

# 499 "data/maps/JimmyEggStore/scripts.pory"
JimmyMcGligarSewersIdle_Movement_10:
# 499 "data/maps/JimmyEggStore/scripts.pory"
	walk_fast_down
# 499 "data/maps/JimmyEggStore/scripts.pory"
	walk_fast_left
# 499 "data/maps/JimmyEggStore/scripts.pory"
	walk_fast_left
# 499 "data/maps/JimmyEggStore/scripts.pory"
	walk_fast_up
	step_end

# 500 "data/maps/JimmyEggStore/scripts.pory"
JimmyMcGligarSewersIdle_Movement_11:
# 500 "data/maps/JimmyEggStore/scripts.pory"
	walk_fast_up
# 500 "data/maps/JimmyEggStore/scripts.pory"
	walk_fast_right
# 500 "data/maps/JimmyEggStore/scripts.pory"
	walk_fast_right
# 500 "data/maps/JimmyEggStore/scripts.pory"
	walk_fast_down
	step_end

# 728 "data/maps/JimmyEggStore/scripts.pory"
JimmyMcGligarSewersIdle_Movement_12:
# 728 "data/maps/JimmyEggStore/scripts.pory"
	walk_fast_down
# 728 "data/maps/JimmyEggStore/scripts.pory"
	walk_fast_right
# 728 "data/maps/JimmyEggStore/scripts.pory"
	walk_fast_right
# 728 "data/maps/JimmyEggStore/scripts.pory"
	walk_fast_up
	step_end

# 729 "data/maps/JimmyEggStore/scripts.pory"
JimmyMcGligarSewersIdle_Movement_13:
# 729 "data/maps/JimmyEggStore/scripts.pory"
	walk_fast_up
# 729 "data/maps/JimmyEggStore/scripts.pory"
	walk_fast_left
# 729 "data/maps/JimmyEggStore/scripts.pory"
	walk_fast_left
# 729 "data/maps/JimmyEggStore/scripts.pory"
	walk_fast_down
	step_end

# 885 "data/maps/JimmyEggStore/scripts.pory"
JimmyMcGligarSewersIdle_Movement_14:
# 885 "data/maps/JimmyEggStore/scripts.pory"
	walk_right
# 885 "data/maps/JimmyEggStore/scripts.pory"
	walk_right
# 885 "data/maps/JimmyEggStore/scripts.pory"
	walk_right
# 885 "data/maps/JimmyEggStore/scripts.pory"
	walk_down
	step_end

# 935 "data/maps/JimmyEggStore/scripts.pory"
JimmyTamarakkuIdle_Movement_0:
# 935 "data/maps/JimmyEggStore/scripts.pory"
	face_down
	step_end

# 1001 "data/maps/JimmyEggStore/scripts.pory"
JimmyStoreMoneyBags_Movement_0:
# 1001 "data/maps/JimmyEggStore/scripts.pory"
	face_left
# 1001 "data/maps/JimmyEggStore/scripts.pory"
	emote_exclamation_mark
	step_end

JimmyMcGligarSewersIdle_Text_0:
# 26 "data/maps/JimmyEggStore/scripts.pory"
	.string "Hello there, dear custo-...$"

JimmyMcGligarSewersIdle_Text_1:
# 31 "data/maps/JimmyEggStore/scripts.pory"
	.string "Wait a minute. I remember you!\p"
	.string "I asked you for help on Concord Bridge,\n"
	.string "and you just waltzed away!$"

JimmyMcGligarSewersIdle_Text_2:
# 40 "data/maps/JimmyEggStore/scripts.pory"
	.string "Grr... not a man of your word, aren't you?\n"
	.string "What a shame.$"

JimmyMcGligarSewersIdle_Text_3:
# 44 "data/maps/JimmyEggStore/scripts.pory"
	.string "Grr... not a woman of your word, aren't\n"
	.string "you? What a shame.$"

JimmyMcGligarSewersIdle_Text_4:
# 47 "data/maps/JimmyEggStore/scripts.pory"
	.string "You're lucky grudges aren't profitable,\n"
	.string "or I might be showing you the door now.\p"
	.string "... well, the pipe. Same thing. Anyhow...$"

JimmyMcGligarSewersIdle_Text_5:
# 57 "data/maps/JimmyEggStore/scripts.pory"
	.string "Well well, if it isn't my personal saviour,\n"
	.string "AND favourite customer!\p"
	.string "You're such a good samaritan, you\n"
	.string "helped me without coming to claim the\l"
	.string "reward I promised you!\p"
	.string "But Jimmy McGligar is a man of his word -\n"
	.string "and here's the proof!$"

JimmyMcGligarSewersIdle_Text_6:
# 64 "data/maps/JimmyEggStore/scripts.pory"
	.string "Obtained the Mysterious Egg!$"

JimmyMcGligarSewersIdle_Text_7:
# 66 "data/maps/JimmyEggStore/scripts.pory"
	.string "There you go - I'm sure it'll hatch into\n"
	.string "a strong, healthy baby!\p"
	.string "And if you're interested in more, well...\n"
	.string "you're in the right place!$"

JimmyMcGligarSewersIdle_Text_8:
# 79 "data/maps/JimmyEggStore/scripts.pory"
	.string "Well well, if it isn't my personal\n"
	.string "saviour! Glad you found my humble\l"
	.string "place!\p"
	.string "I wouldn't be here if it wasn't for you,\n"
	.string "so please, make yourself at sewer!$"

JimmyMcGligarSewersIdle_Text_9:
# 92 "data/maps/JimmyEggStore/scripts.pory"
	.string "Hey, it's YOU! You damn kid!$"

JimmyMcGligarSewersIdle_Text_10:
# 96 "data/maps/JimmyEggStore/scripts.pory"
	.string "You really played a number on me back on\n"
	.string "Concord Bridge!\p"
	.string "I should kick you right out of my shop\n"
	.string "for it. But… I'll confess...\p"
	.string "That was the first time someone tricked\n"
	.string "ME. And part of me respects that.\p"
	.string "What say we let bygone be bygones?\n"
	.string "Water under the Concord Bridge!\p"
	.string "But I warn you. Fool me once, that's\n"
	.string "alright...$"

JimmyMcGligarSewersIdle_Text_11:
# 103 "data/maps/JimmyEggStore/scripts.pory"
	.string "Fool me twice, I'll throw this fella at\n"
	.string "your throat.$"

JimmyMcGligarSewersIdle_Text_12:
# 111 "data/maps/JimmyEggStore/scripts.pory"
	.string "Anyhow...$"

JimmyMcGligarSewersIdle_Text_13:
# 123 "data/maps/JimmyEggStore/scripts.pory"
	.string "Well well, if it isn't my personal saviour\n"
	.string "AND favourite customer!\p"
	.string "I wouldn't be here if it wasn't for you,\n"
	.string "so please, make yourself at sewer!$"

JimmyMcGligarSewersIdle_Text_14:
# 149 "data/maps/JimmyEggStore/scripts.pory"
	.string "Wait a minute... is that a Spicy Magazine\n"
	.string "I see sticking out your bag?\p"
	.string "And it's a rare one to boot... an issue of\n"
	.string "“Jotho Lasses”!\p"
	.string "The DLCs have banned these on account\n"
	.string "of being “unsafe”... bah!\p"
	.string "I'm a collector of… rare prints like\n"
	.string "these. Would you part with it for 1000¥?$"

JimmyMcGligarSewersIdle_Text_15:
# 155 "data/maps/JimmyEggStore/scripts.pory"
	.string "I see you have a Spicy Magazine on\n"
	.string "you... can I have it for 1000¥?$"

JimmyMcGligarSewersIdle_Text_16:
# 159 "data/maps/JimmyEggStore/scripts.pory"
	.string "Yes$"

JimmyMcGligarSewersIdle_Text_17:
# 160 "data/maps/JimmyEggStore/scripts.pory"
	.string "No$"

JimmyMcGligarSewersIdle_Text_18:
# 163 "data/maps/JimmyEggStore/scripts.pory"
	.string "Grr... you're a good bargainer. How about\n"
	.string "3000¥? Last offer!$"

JimmyMcGligarSewersIdle_Text_19:
# 170 "data/maps/JimmyEggStore/scripts.pory"
	.string "Excellent! Pleasure doing business with\n"
	.string "you!$"

JimmyMcGligarSewersIdle_Text_20:
# 181 "data/maps/JimmyEggStore/scripts.pory"
	.string "Now, don't you go thinking ill of me...\p"
	.string "You know how hard it is to bring a lady\n"
	.string "home, living in the sewers!?\p"
	.string "Of course, this is temporary... I'm just\n"
	.string "saving for my Devon Breeder license.\p"
	.string "Then I'll have as much fun as the\n"
	.string "parents of these eggs! He-he-he...$"

JimmyMcGligarSewersIdle_Text_21:
# 188 "data/maps/JimmyEggStore/scripts.pory"
	.string "If you find any more of these, I'll get\n"
	.string "them off your hands! Now...$"

JimmyMcGligarSewersIdle_Text_22:
# 193 "data/maps/JimmyEggStore/scripts.pory"
	.string "Grr... well, I can't spend anymore on\n"
	.string "this.\p"
	.string "Keep it to yourself, then! I guess\n"
	.string "you're at that age.$"

JimmyMcGligarSewersIdle_Text_23:
# 209 "data/maps/JimmyEggStore/scripts.pory"
	.string "Well, with that out of the way...$"

JimmyMcGligarSewersIdle_Text_24:
# 213 "data/maps/JimmyEggStore/scripts.pory"
	.string "Welcome to Jimmy's Egg Store - Where\n"
	.string "Happiness Hatches!\p"
	.string "What can I do for you, oh dear\n"
	.string "customer?$"

JimmyMcGligarSewersIdle_Text_25:
# 217 "data/maps/JimmyEggStore/scripts.pory"
	.string "Buy an egg$"

JimmyMcGligarSewersIdle_Text_26:
# 217 "data/maps/JimmyEggStore/scripts.pory"
	.string "Play Thimbleregg$"

JimmyMcGligarSewersIdle_Text_27:
# 217 "data/maps/JimmyEggStore/scripts.pory"
	.string "Egg Store?$"

JimmyMcGligarSewersIdle_Text_28:
# 217 "data/maps/JimmyEggStore/scripts.pory"
	.string "Leave$"

JimmyMcGligarSewersIdle_Text_29:
# 221 "data/maps/JimmyEggStore/scripts.pory"
	.string "Well, maybe some other time!\n"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}Cheapstake...{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}$"

JimmyMcGligarSewersIdle_Text_30:
# 227 "data/maps/JimmyEggStore/scripts.pory"
	.string "Sure thing - it's only 1000¥ each! The\n"
	.string "species is a surprise!$"

JimmyMcGligarSewersIdle_Text_31:
# 234 "data/maps/JimmyEggStore/scripts.pory"
	.string "Cracked Egg$"

JimmyMcGligarSewersIdle_Text_32:
# 235 "data/maps/JimmyEggStore/scripts.pory"
	.string "Bundle Egg$"

JimmyMcGligarSewersIdle_Text_33:
# 236 "data/maps/JimmyEggStore/scripts.pory"
	.string "Moon Egg$"

JimmyMcGligarSewersIdle_Text_34:
# 237 "data/maps/JimmyEggStore/scripts.pory"
	.string "Sun Egg$"

JimmyMcGligarSewersIdle_Text_35:
# 238 "data/maps/JimmyEggStore/scripts.pory"
	.string "Flower Egg$"

JimmyMcGligarSewersIdle_Text_36:
# 239 "data/maps/JimmyEggStore/scripts.pory"
	.string "Pink Egg$"

JimmyMcGligarSewersIdle_Text_37:
# 240 "data/maps/JimmyEggStore/scripts.pory"
	.string "Nevermind$"

JimmyMcGligarSewersIdle_Text_38:
# 261 "data/maps/JimmyEggStore/scripts.pory"
	.string "Obtained the Cracked Egg!$"

JimmyMcGligarSewersIdle_Text_39:
# 278 "data/maps/JimmyEggStore/scripts.pory"
	.string "Obtained the Bundle Egg!$"

JimmyMcGligarSewersIdle_Text_40:
# 296 "data/maps/JimmyEggStore/scripts.pory"
	.string "Obtained the Moon Egg!$"

JimmyMcGligarSewersIdle_Text_41:
# 314 "data/maps/JimmyEggStore/scripts.pory"
	.string "Obtained the Sun Egg!$"

JimmyMcGligarSewersIdle_Text_42:
# 332 "data/maps/JimmyEggStore/scripts.pory"
	.string "Obtained the Flower Egg!$"

JimmyMcGligarSewersIdle_Text_43:
# 351 "data/maps/JimmyEggStore/scripts.pory"
	.string "Obtained the Pink Egg!$"

JimmyMcGligarSewersIdle_Text_44:
# 359 "data/maps/JimmyEggStore/scripts.pory"
	.string "The Egg was sent to the PC.$"

JimmyMcGligarSewersIdle_Text_45:
# 363 "data/maps/JimmyEggStore/scripts.pory"
	.string "Thank you for your patronage - you\n"
	.string "take good care of that hatchling now!$"

JimmyMcGligarSewersIdle_Text_46:
# 374 "data/maps/JimmyEggStore/scripts.pory"
	.string "Wait a minute... I can smell it on you.\n"
	.string "You ain't got enough dough!\p"
	.string "Parenting takes money you know? You\n"
	.string "sort your financials before coming\l"
	.string "back!$"

JimmyMcGligarSewersIdle_Text_47:
# 386 "data/maps/JimmyEggStore/scripts.pory"
	.string "Oh, I'm sorry dear customer - only one\n"
	.string "Thimbleregg round per day!\p"
	.string "I've got some customers addicted to\n"
	.string "the thrilling gambling rush, and it's not\l"
	.string "a pleasant experience.\p"
	.string "So come back tomorrow - I'll be happy to\n"
	.string "play then!$"

JimmyMcGligarSewersIdle_Text_48:
# 394 "data/maps/JimmyEggStore/scripts.pory"
	.string "Thumbleregg? You're on, lad! Let me get\n"
	.string "everything ready...$"

JimmyMcGligarSewersIdle_Text_49:
# 399 "data/maps/JimmyEggStore/scripts.pory"
	.string "Thumbleregg? You're on, lass! Let me get\n"
	.string "everything ready...$"

JimmyMcGligarSewersIdle_Text_50:
# 415 "data/maps/JimmyEggStore/scripts.pory"
	.string "{COLOR GREEN}After playing games over time,\n"
	.string "{PLAYER}'s reflexes have improved$"

JimmyMcGligarSewersIdle_Text_51:
# 421 "data/maps/JimmyEggStore/scripts.pory"
	.string "{COLOR GREEN}{PLAYER} can command his Pokémon\n"
	.string "quicker now! Their speed will be\l"
	.string "increased slightly in battle.$"

JimmyMcGligarSewersIdle_Text_52:
# 426 "data/maps/JimmyEggStore/scripts.pory"
	.string "{COLOR GREEN}{PLAYER} can command her Pokémon\n"
	.string "quicker now! Their speed will be\l"
	.string "increased slightly in battle.$"

JimmyMcGligarSewersIdle_Text_53:
# 461 "data/maps/JimmyEggStore/scripts.pory"
	.string "Alright, eyes sharp now! Guess inside\n"
	.string "which ball is the egg, and get that egg\l"
	.string "as a prize!$"

JimmyMcGligarSewersIdle_Text_54:
# 504 "data/maps/JimmyEggStore/scripts.pory"
	.string "Well, where is the egg?$"

JimmyMcGligarSewersIdle_Text_55:
# 507 "data/maps/JimmyEggStore/scripts.pory"
	.string "Left ball$"

JimmyMcGligarSewersIdle_Text_56:
# 507 "data/maps/JimmyEggStore/scripts.pory"
	.string "Middle ball$"

JimmyMcGligarSewersIdle_Text_57:
# 507 "data/maps/JimmyEggStore/scripts.pory"
	.string "Right ball$"

JimmyMcGligarSewersIdle_Text_58:
# 512 "data/maps/JimmyEggStore/scripts.pory"
	.string "Nope!$"

JimmyMcGligarSewersIdle_Text_59:
# 524 "data/maps/JimmyEggStore/scripts.pory"
	.string "It was on the right ball! Better luck\n"
	.string "next time!$"

JimmyMcGligarSewersIdle_Text_60:
# 549 "data/maps/JimmyEggStore/scripts.pory"
	.string "Good job! You guessed right - here's\n"
	.string "your egg!$"

JimmyMcGligarSewersIdle_Text_61:
# 717 "data/maps/JimmyEggStore/scripts.pory"
	.string "It was on the left ball! Better luck\n"
	.string "next time!$"

JimmyMcGligarSewersIdle_Text_62:
# 770 "data/maps/JimmyEggStore/scripts.pory"
	.string "It was on the middle ball! Better luck\n"
	.string "next time!$"

JimmyMcGligarSewersIdle_Text_63:
# 852 "data/maps/JimmyEggStore/scripts.pory"
	.string "Now let me put everything back in\n"
	.string "place...$"

JimmyMcGligarSewersIdle_Text_64:
# 895 "data/maps/JimmyEggStore/scripts.pory"
	.string "Pretty fun, right? Come back tomorrow\n"
	.string "for another round!$"

JimmyMcGligarSewersIdle_Text_65:
# 907 "data/maps/JimmyEggStore/scripts.pory"
	.string "Why, I think it's rather\n"
	.string "self-explanatory - but I'm happy to\l"
	.string "tell you a bit more.\p"
	.string "These days, only Devon Breeders are\n"
	.string "legally allowed to breed Pokémon, and\l"
	.string "handle their offspring.\p"
	.string "Anyone else who gets caught doing it...\n"
	.string "it's a heavy fine in the best of cases,\l"
	.string "and Dewford Prison in the worst.\p"
	.string "Devon Co. only want Safemon inhabiting\n"
	.string "routes, and regular Pokémon\l"
	.string "reproduction goes against that goal.\p"
	.string "But you know Pokémon - and hell, humans\n"
	.string "too.\p"
	.string "They're gonna screw no matter what.\n"
	.string "Bwahaha!\p"
	.string "When they do, keeping the egg is just\n"
	.string "asking for legal trouble.\p"
	.string "And that's where yours truly in!\p"
	.string "I take these eggs off people, and give\n"
	.string "them a new home. Simple as that.\p"
	.string "Illegal? Maybe. Moral? Probably.\n"
	.string "Profitable? Very!\p"
	.string "Speaking of profit, I ain't running a\n"
	.string "DLC here, so...\p"
	.string "Wanna buy an egg?$"

JimmyTamarakkuIdle_Text_0:
# 934 "data/maps/JimmyEggStore/scripts.pory"
	.string "...$"

JimmyKecleonIdle_Text_0:
# 945 "data/maps/JimmyEggStore/scripts.pory"
	.string "Ke-keeee!\p"
	.string "The Kecleon seems to be looking for\n"
	.string "Ninkaburi to eat.$"

JimmyGachapodIdle_Text_0:
# 955 "data/maps/JimmyEggStore/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}Ga-gaaa...!{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}$"

JimmyStoreBoxItem_Text_0:
# 963 "data/maps/JimmyEggStore/scripts.pory"
	.string "There's something inside the box...$"

JimmyStoreBoxItem_Text_1:
# 967 "data/maps/JimmyEggStore/scripts.pory"
	.string "There's nothing inside the box.$"

JimmyStoreBriefcase_Text_0:
# 974 "data/maps/JimmyEggStore/scripts.pory"
	.string "An inconspicuous briefcase, worn with\n"
	.string "use.$"

JimmyStoreTamarakkudoll_Text_0:
# 980 "data/maps/JimmyEggStore/scripts.pory"
	.string "A Tamarakku doll. It's a bit creepy.$"

JimmyStoreBucket_Text_0:
# 986 "data/maps/JimmyEggStore/scripts.pory"
	.string "The bucket is filling with the leakage\n"
	.string "from the pipe.\p"
	.string "It's a bit disgusting...$"

JimmyStoreEggsoncushions_Text_0:
# 992 "data/maps/JimmyEggStore/scripts.pory"
	.string "A few eggs are arranged on top of\n"
	.string "cushions.$"

JimmyStoreMoneyBags_Text_0:
# 998 "data/maps/JimmyEggStore/scripts.pory"
	.string "It's a bundle of bags, like the kind used\n"
	.string "to keep mon-...$"

JimmyStoreMoneyBags_Text_1:
# 1003 "data/maps/JimmyEggStore/scripts.pory"
	.string "Hey! Don't you touch my money, or I'll\n"
	.string "put Tamarakku on you!$"
