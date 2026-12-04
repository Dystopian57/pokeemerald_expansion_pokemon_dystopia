# 1 "data/maps/RebelHarbourCargoBay/scripts.pory"


RebelHarbourCargoBay_MapScripts::
# 5 "data/maps/RebelHarbourCargoBay/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, RebelHarbourCargoBayMapscriptBundle
# 6 "data/maps/RebelHarbourCargoBay/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, RebelHarbourCargoBayMapscriptBundle
# 7 "data/maps/RebelHarbourCargoBay/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, RebelHarbourCargoBayMapscriptBundle
	.byte 0


RebelHarbourCargoBayMapscriptBundle::
# 13 "data/maps/RebelHarbourCargoBay/scripts.pory"
	gettimeofday
# 14 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_0x8000, TIME_MORNING
	goto_if_eq RebelHarbourCargoBayMapscriptBundle_2
RebelHarbourCargoBayMapscriptBundle_1:
# 17 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_0x8000, TIME_DAY
	goto_if_eq RebelHarbourCargoBayMapscriptBundle_5
RebelHarbourCargoBayMapscriptBundle_4:
# 20 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_0x8000, TIME_EVENING
	goto_if_eq RebelHarbourCargoBayMapscriptBundle_8
RebelHarbourCargoBayMapscriptBundle_7:
# 23 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_0x8000, TIME_NIGHT
	goto_if_eq RebelHarbourCargoBayMapscriptBundle_11
RebelHarbourCargoBayMapscriptBundle_10:
# 28 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_unset harborcartquestdailydone, RebelHarbourCargoBayMapscriptBundle_14
RebelHarbourCargoBayMapscriptBundle_13:
# 41 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto DayNightNPC
	return

RebelHarbourCargoBayMapscriptBundle_2:
# 15 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setweather WEATHER_NONE
	goto RebelHarbourCargoBayMapscriptBundle_1

RebelHarbourCargoBayMapscriptBundle_5:
# 18 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setweather WEATHER_NONE
	goto RebelHarbourCargoBayMapscriptBundle_4

RebelHarbourCargoBayMapscriptBundle_8:
# 21 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setweather WEATHER_NONE
	goto RebelHarbourCargoBayMapscriptBundle_7

RebelHarbourCargoBayMapscriptBundle_11:
# 24 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setweather WEATHER_SHADE
	goto RebelHarbourCargoBayMapscriptBundle_10

RebelHarbourCargoBayMapscriptBundle_14:
# 31 "data/maps/RebelHarbourCargoBay/scripts.pory"
	clearflag rebelharborbox1
# 32 "data/maps/RebelHarbourCargoBay/scripts.pory"
	clearflag rebelharborboxs
# 33 "data/maps/RebelHarbourCargoBay/scripts.pory"
	clearflag rebelharborboxt
# 34 "data/maps/RebelHarbourCargoBay/scripts.pory"
	clearflag rebelharborboxf
# 35 "data/maps/RebelHarbourCargoBay/scripts.pory"
	clearflag rebelharborboxv
# 36 "data/maps/RebelHarbourCargoBay/scripts.pory"
	clearflag rebelharborboxx
# 37 "data/maps/RebelHarbourCargoBay/scripts.pory"
	clearflag rebelharborboxh
	goto RebelHarbourCargoBayMapscriptBundle_13


RebelHarborCartQuestPlayerLeaves::
# 44 "data/maps/RebelHarbourCargoBay/scripts.pory"
	lock
# 45 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestPlayerLeaves_Text_0
# 48 "data/maps/RebelHarbourCargoBay/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, RebelHarborCartQuestPlayerLeaves_Text_1, RebelHarborCartQuestPlayerLeaves_Text_2
# 52 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq RebelHarborCartQuestPlayerLeaves_2
RebelHarborCartQuestPlayerLeaves_1:
# 77 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq RebelHarborCartQuestPlayerLeaves_5
RebelHarborCartQuestPlayerLeaves_4:
# 83 "data/maps/RebelHarbourCargoBay/scripts.pory"
	release
	return

RebelHarborCartQuestPlayerLeaves_2:
# 54 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 0
	goto_if_eq RebelHarborCartQuestPlayerLeaves_8
RebelHarborCartQuestPlayerLeaves_7:
# 68 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 0
	goto_if_gt RebelHarborCartQuestPlayerLeaves_10
	goto RebelHarborCartQuestPlayerLeaves_1

RebelHarborCartQuestPlayerLeaves_5:
# 78 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestPlayerLeaves_Text_5
# 79 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RebelHarborCartQuestPlayerLeaves_Movement_0
# 80 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
	goto RebelHarborCartQuestPlayerLeaves_4

RebelHarborCartQuestPlayerLeaves_8:
# 56 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestPlayerLeaves_Text_3
# 58 "data/maps/RebelHarbourCargoBay/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 59 "data/maps/RebelHarbourCargoBay/scripts.pory"
	clearflag harborcartquestaccepted
# 60 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 61 "data/maps/RebelHarbourCargoBay/scripts.pory"
	clearflag harborexampletrolley
# 62 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 5
# 63 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setvar VAR_HARBORCANTEXITWITHTROLLEY, 0
# 64 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setvar VAR_HARBORDELIVEREDBOXCOUNT, 0
# 65 "data/maps/RebelHarbourCargoBay/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
	goto RebelHarborCartQuestPlayerLeaves_7

RebelHarborCartQuestPlayerLeaves_10:
# 70 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestPlayerLeaves_Text_4
# 72 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RebelHarborCartQuestPlayerLeaves_Movement_0
# 73 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
	goto RebelHarborCartQuestPlayerLeaves_1


RebelHarborCartQuestWorker::
# 87 "data/maps/RebelHarbourCargoBay/scripts.pory"
	lock
# 89 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborcartquestdailydone, RebelHarborCartQuestWorker_2
RebelHarborCartQuestWorker_1:
# 95 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborcartquestaccepted, RebelHarborCartQuestWorker_5
RebelHarborCartQuestWorker_4:
# 255 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_unset harborcartquestaccepted, RebelHarborCartQuestWorker_8
RebelHarborCartQuestWorker_7:
# 369 "data/maps/RebelHarbourCargoBay/scripts.pory"
endofharborcartquestworker:
# 370 "data/maps/RebelHarbourCargoBay/scripts.pory"
	release
	return

RebelHarborCartQuestWorker_2:
# 90 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_0
# 91 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofharborcartquestworker
	goto RebelHarborCartQuestWorker_1

RebelHarborCartQuestWorker_5:
# 97 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_1
# 99 "data/maps/RebelHarbourCargoBay/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, RebelHarborCartQuestWorker_Text_2, RebelHarborCartQuestWorker_Text_3
# 103 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq RebelHarborCartQuestWorker_11
RebelHarborCartQuestWorker_10:
# 150 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq RebelHarborCartQuestWorker_16
	goto RebelHarborCartQuestWorker_4

RebelHarborCartQuestWorker_8:
# 258 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_26
# 260 "data/maps/RebelHarbourCargoBay/scripts.pory"
harborquestchoice:
# 262 "data/maps/RebelHarbourCargoBay/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, RebelHarborCartQuestPlayerLeaves_Text_1, RebelHarborCartQuestPlayerLeaves_Text_2, RebelHarborCartQuestWorker_Text_27
# 268 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq RebelHarborCartQuestWorker_14
RebelHarborCartQuestWorker_13:
# 322 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq RebelHarborCartQuestWorker_22
RebelHarborCartQuestWorker_21:
# 327 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq RebelHarborCartQuestWorker_34
	goto RebelHarborCartQuestWorker_7

RebelHarborCartQuestWorker_11:
# 105 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 0
	goto_if_eq RebelHarborCartQuestWorker_19
RebelHarborCartQuestWorker_18:
# 111 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 1
	goto_if_eq RebelHarborCartQuestWorker_32
RebelHarborCartQuestWorker_31:
# 116 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 2
	goto_if_eq RebelHarborCartQuestWorker_40
RebelHarborCartQuestWorker_39:
# 121 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 3
	goto_if_eq RebelHarborCartQuestWorker_49
RebelHarborCartQuestWorker_48:
# 126 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 127 "data/maps/RebelHarbourCargoBay/scripts.pory"
	clearflag rebelharborcart
# 128 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 1
# 129 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 1, RebelHarborCartQuestWorker_Movement_0
# 130 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 1, 6, 22
# 131 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_EMPTYCART, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
# 133 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 1
	goto_if_eq RebelHarborCartQuestWorker_57
RebelHarborCartQuestWorker_56:
# 137 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 2
	goto_if_eq RebelHarborCartQuestWorker_63
RebelHarborCartQuestWorker_62:
# 140 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 3
	goto_if_eq RebelHarborCartQuestWorker_69
RebelHarborCartQuestWorker_68:
# 143 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setvar VAR_HARBORCARTBOXCOUNT, 0
# 145 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofharborcartquestworker
	goto RebelHarborCartQuestWorker_10

RebelHarborCartQuestWorker_14:
# 269 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_unset harborcartquestintro, RebelHarborCartQuestWorker_25
# 300 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_33
RebelHarborCartQuestWorker_24:
# 302 "data/maps/RebelHarbourCargoBay/scripts.pory"
giventrolley:
# 303 "data/maps/RebelHarbourCargoBay/scripts.pory"
	hidefollower
# 304 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag harborexampletrolley
# 305 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 5
# 306 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 1
# 307 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 1, 6, 22
# 308 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 1, RebelHarborCartQuestWorker_Movement_0
# 309 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_EMPTYCART, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
# 310 "data/maps/RebelHarbourCargoBay/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 311 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_34
# 313 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_35
# 316 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag harborcartquestaccepted
# 317 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setvar VAR_HARBORCANTEXITWITHTROLLEY, 1
# 318 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofharborcartquestworker
	goto RebelHarborCartQuestWorker_13

RebelHarborCartQuestWorker_16:
# 151 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_11
# 152 "data/maps/RebelHarbourCargoBay/scripts.pory"
	showmoneybox 18, 0
# 154 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 0
	goto_if_eq RebelHarborCartQuestWorker_29
RebelHarborCartQuestWorker_28:
# 163 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 1
	goto_if_eq RebelHarborCartQuestWorker_37
RebelHarborCartQuestWorker_36:
# 174 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 2
	goto_if_eq RebelHarborCartQuestWorker_46
RebelHarborCartQuestWorker_45:
# 185 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 3
	goto_if_eq RebelHarborCartQuestWorker_54
RebelHarborCartQuestWorker_53:
# 196 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 4
	goto_if_eq RebelHarborCartQuestWorker_60
RebelHarborCartQuestWorker_59:
# 207 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 5
	goto_if_eq RebelHarborCartQuestWorker_66
RebelHarborCartQuestWorker_65:
# 218 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 6
	goto_if_eq RebelHarborCartQuestWorker_72
RebelHarborCartQuestWorker_71:
# 229 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 7
	goto_if_eq RebelHarborCartQuestWorker_75
RebelHarborCartQuestWorker_74:
# 241 "data/maps/RebelHarbourCargoBay/scripts.pory"
	clearflag harborcartquestaccepted
# 242 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 243 "data/maps/RebelHarbourCargoBay/scripts.pory"
	clearflag harborexampletrolley
# 244 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 5
# 245 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setvar VAR_HARBORDELIVEREDBOXCOUNT, 0
# 246 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setvar VAR_HARBORCANTEXITWITHTROLLEY, 0
# 247 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag harborcartquestdailydone
# 249 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofharborcartquestworker
	goto RebelHarborCartQuestWorker_4

RebelHarborCartQuestWorker_19:
# 107 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_4
# 108 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofharborcartquestworker
	goto RebelHarborCartQuestWorker_18

RebelHarborCartQuestWorker_22:
# 323 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_36
# 324 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofharborcartquestworker
	goto RebelHarborCartQuestWorker_21

RebelHarborCartQuestWorker_25:
# 270 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_28
# 272 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_29
# 276 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RebelHarborCartQuestWorker_Movement_1
# 278 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement OBJ_EVENT_ID_FOLLOWER, RebelHarborCartQuestWorker_Movement_1
# 279 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitmovement OBJ_EVENT_ID_FOLLOWER
# 281 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_30
# 284 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RebelHarborCartQuestWorker_Movement_2
# 286 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement OBJ_EVENT_ID_FOLLOWER, RebelHarborCartQuestWorker_Movement_2
# 287 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitmovement OBJ_EVENT_ID_FOLLOWER
# 289 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 3, RebelHarborCartQuestWorker_Movement_0
# 290 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitmovement 3
# 291 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_31
# 293 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 3, RebelHarborCartQuestWorker_Movement_3
# 294 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitmovement 3
# 295 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_32
# 296 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag harborcartquestintro
# 297 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto giventrolley
	goto RebelHarborCartQuestWorker_24

RebelHarborCartQuestWorker_29:
# 156 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_12
# 158 "data/maps/RebelHarbourCargoBay/scripts.pory"
	hidemoneybox
# 160 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_13
	goto RebelHarborCartQuestWorker_28

RebelHarborCartQuestWorker_32:
# 113 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_5
# 114 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addvar VAR_HARBORDELIVEREDBOXCOUNT, + 1
	goto RebelHarborCartQuestWorker_31

RebelHarborCartQuestWorker_34:
# 329 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_unset harborcartquestintro, RebelHarborCartQuestWorker_43
RebelHarborCartQuestWorker_42:
# 358 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborcartquestintro, RebelHarborCartQuestWorker_51
	goto RebelHarborCartQuestWorker_7

RebelHarborCartQuestWorker_37:
# 164 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_14
# 165 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addmoney 200
# 166 "data/maps/RebelHarbourCargoBay/scripts.pory"
	updatemoneybox
# 167 "data/maps/RebelHarbourCargoBay/scripts.pory"
	playse SE_RG_SHOP
# 168 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitse
# 169 "data/maps/RebelHarbourCargoBay/scripts.pory"
	hidemoneybox
# 170 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_15
	goto RebelHarborCartQuestWorker_36

RebelHarborCartQuestWorker_40:
# 118 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_6
# 119 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addvar VAR_HARBORDELIVEREDBOXCOUNT, + 2
	goto RebelHarborCartQuestWorker_39

RebelHarborCartQuestWorker_43:
# 330 "data/maps/RebelHarbourCargoBay/scripts.pory"
explainharborcartquest:
# 331 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_29
# 335 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RebelHarborCartQuestWorker_Movement_1
# 337 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement OBJ_EVENT_ID_FOLLOWER, RebelHarborCartQuestWorker_Movement_1
# 338 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitmovement OBJ_EVENT_ID_FOLLOWER
# 340 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_30
# 343 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RebelHarborCartQuestWorker_Movement_2
# 345 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement OBJ_EVENT_ID_FOLLOWER, RebelHarborCartQuestWorker_Movement_2
# 346 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitmovement OBJ_EVENT_ID_FOLLOWER
# 348 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 3, RebelHarborCartQuestWorker_Movement_0
# 349 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitmovement 3
# 350 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_31
# 352 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_37
# 354 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag harborcartquestintro
# 355 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto harborquestchoice
	goto RebelHarborCartQuestWorker_42

RebelHarborCartQuestWorker_46:
# 175 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_16
# 176 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addmoney 400
# 177 "data/maps/RebelHarbourCargoBay/scripts.pory"
	updatemoneybox
# 178 "data/maps/RebelHarbourCargoBay/scripts.pory"
	playse SE_RG_SHOP
# 179 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitse
# 180 "data/maps/RebelHarbourCargoBay/scripts.pory"
	hidemoneybox
# 181 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_15
	goto RebelHarborCartQuestWorker_45

RebelHarborCartQuestWorker_49:
# 123 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_7
# 124 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addvar VAR_HARBORDELIVEREDBOXCOUNT, + 3
	goto RebelHarborCartQuestWorker_48

RebelHarborCartQuestWorker_51:
# 359 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_38
# 360 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto explainharborcartquest
	goto RebelHarborCartQuestWorker_7

RebelHarborCartQuestWorker_54:
# 186 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_17
# 187 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addmoney 600
# 188 "data/maps/RebelHarbourCargoBay/scripts.pory"
	updatemoneybox
# 189 "data/maps/RebelHarbourCargoBay/scripts.pory"
	playse SE_RG_SHOP
# 190 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitse
# 191 "data/maps/RebelHarbourCargoBay/scripts.pory"
	hidemoneybox
# 192 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_18
	goto RebelHarborCartQuestWorker_53

RebelHarborCartQuestWorker_57:
# 135 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_8
	goto RebelHarborCartQuestWorker_56

RebelHarborCartQuestWorker_60:
# 197 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_19
# 198 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addmoney 800
# 199 "data/maps/RebelHarbourCargoBay/scripts.pory"
	updatemoneybox
# 200 "data/maps/RebelHarbourCargoBay/scripts.pory"
	playse SE_RG_SHOP
# 201 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitse
# 202 "data/maps/RebelHarbourCargoBay/scripts.pory"
	hidemoneybox
# 203 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_20
	goto RebelHarborCartQuestWorker_59

RebelHarborCartQuestWorker_63:
# 138 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_9
	goto RebelHarborCartQuestWorker_62

RebelHarborCartQuestWorker_66:
# 208 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_21
# 209 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addmoney 1000
# 210 "data/maps/RebelHarbourCargoBay/scripts.pory"
	updatemoneybox
# 211 "data/maps/RebelHarbourCargoBay/scripts.pory"
	playse SE_RG_SHOP
# 212 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitse
# 213 "data/maps/RebelHarbourCargoBay/scripts.pory"
	hidemoneybox
# 214 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_20
	goto RebelHarborCartQuestWorker_65

RebelHarborCartQuestWorker_69:
# 141 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_10
	goto RebelHarborCartQuestWorker_68

RebelHarborCartQuestWorker_72:
# 219 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_22
# 220 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addmoney 1200
# 221 "data/maps/RebelHarbourCargoBay/scripts.pory"
	updatemoneybox
# 222 "data/maps/RebelHarbourCargoBay/scripts.pory"
	playse SE_RG_SHOP
# 223 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitse
# 224 "data/maps/RebelHarbourCargoBay/scripts.pory"
	hidemoneybox
# 225 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_23
	goto RebelHarborCartQuestWorker_71

RebelHarborCartQuestWorker_75:
# 230 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_24
# 231 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addmoney 1400
# 232 "data/maps/RebelHarbourCargoBay/scripts.pory"
	updatemoneybox
# 233 "data/maps/RebelHarbourCargoBay/scripts.pory"
	playse SE_RG_SHOP
# 234 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitse
# 235 "data/maps/RebelHarbourCargoBay/scripts.pory"
	hidemoneybox
# 236 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_25
	goto RebelHarborCartQuestWorker_74


RebelHarborCartFollow::
# 375 "data/maps/RebelHarbourCargoBay/scripts.pory"
	lock
# 379 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 0
	goto_if_eq RebelHarborCartFollow_2
RebelHarborCartFollow_1:
# 384 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 1
	goto_if_eq RebelHarborCartFollow_5
RebelHarborCartFollow_4:
# 389 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 2
	goto_if_eq RebelHarborCartFollow_8
RebelHarborCartFollow_7:
# 394 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 3
	goto_if_eq RebelHarborCartFollow_11
RebelHarborCartFollow_10:
# 400 "data/maps/RebelHarbourCargoBay/scripts.pory"
	release
	return

RebelHarborCartFollow_2:
# 381 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartFollow_Text_0
	goto RebelHarborCartFollow_1

RebelHarborCartFollow_5:
# 386 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartFollow_Text_1
	goto RebelHarborCartFollow_4

RebelHarborCartFollow_8:
# 391 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartFollow_Text_2
	goto RebelHarborCartFollow_7

RebelHarborCartFollow_11:
# 396 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartFollow_Text_3
	goto RebelHarborCartFollow_10


RebelHarborLoadBox1::
# 407 "data/maps/RebelHarbourCargoBay/scripts.pory"
	lock
# 410 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_unset harborcartquestaccepted, RebelHarborLoadBox1_2
# 418 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 0
	goto_if_eq RebelHarborLoadBox1_6
RebelHarborLoadBox1_5:
# 429 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 1
	goto_if_eq RebelHarborLoadBox1_9
RebelHarborLoadBox1_8:
# 440 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 2
	goto_if_eq RebelHarborLoadBox1_12
RebelHarborLoadBox1_11:
# 451 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 3
	goto_if_eq RebelHarborLoadBox1_15
RebelHarborLoadBox1_14:
# 457 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addvar VAR_HARBORCARTBOXCOUNT, + 1
RebelHarborLoadBox1_1:
# 460 "data/maps/RebelHarbourCargoBay/scripts.pory"
	release
	return

RebelHarborLoadBox1_2:
# 412 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborLoadBox1_Text_0
	goto RebelHarborLoadBox1_1

RebelHarborLoadBox1_6:
# 420 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 6
# 421 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborbox1
# 422 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 2
# 423 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 2, RebelHarborCartQuestWorker_Movement_3
# 424 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 2, 2, 12
# 425 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 426 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX1, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox1_5

RebelHarborLoadBox1_9:
# 431 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 6
# 432 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborbox1
# 433 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 8
# 434 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 8, RebelHarborCartQuestWorker_Movement_3
# 435 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 8, 2, 12
# 436 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 437 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX2, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox1_8

RebelHarborLoadBox1_12:
# 442 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 6
# 443 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborbox1
# 444 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 9
# 445 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 9, RebelHarborCartQuestWorker_Movement_3
# 446 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 9, 2, 12
# 447 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 448 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX3, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox1_11

RebelHarborLoadBox1_15:
# 453 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborLoadBox1_Text_1
# 454 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofloadbox2
	goto RebelHarborLoadBox1_14


RebelHarborLoadBox2::
# 465 "data/maps/RebelHarbourCargoBay/scripts.pory"
	lock
# 468 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_unset harborcartquestaccepted, RebelHarborLoadBox2_2
# 476 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 0
	goto_if_eq RebelHarborLoadBox2_6
RebelHarborLoadBox2_5:
# 487 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 1
	goto_if_eq RebelHarborLoadBox2_9
RebelHarborLoadBox2_8:
# 498 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 2
	goto_if_eq RebelHarborLoadBox2_12
RebelHarborLoadBox2_11:
# 509 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 3
	goto_if_eq RebelHarborLoadBox2_15
RebelHarborLoadBox2_14:
# 515 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addvar VAR_HARBORCARTBOXCOUNT, + 1
# 516 "data/maps/RebelHarbourCargoBay/scripts.pory"
endofloadbox2:
RebelHarborLoadBox2_1:
# 519 "data/maps/RebelHarbourCargoBay/scripts.pory"
	release
	return

RebelHarborLoadBox2_2:
# 470 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborLoadBox1_Text_0
	goto RebelHarborLoadBox2_1

RebelHarborLoadBox2_6:
# 478 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 14
# 479 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxs
# 480 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 2
# 481 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 2, RebelHarborCartQuestWorker_Movement_0
# 482 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 2, 8, 12
# 483 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 484 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX1, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox2_5

RebelHarborLoadBox2_9:
# 489 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 14
# 490 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxs
# 491 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 8
# 492 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 8, RebelHarborCartQuestWorker_Movement_0
# 493 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 8, 8, 12
# 494 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 495 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX2, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox2_8

RebelHarborLoadBox2_12:
# 500 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 14
# 501 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxs
# 502 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 9
# 503 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 9, RebelHarborCartQuestWorker_Movement_0
# 504 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 9, 8, 12
# 505 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 506 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX3, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox2_11

RebelHarborLoadBox2_15:
# 511 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborLoadBox1_Text_1
# 512 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofloadbox2
	goto RebelHarborLoadBox2_14


RebelHarborLoadBox3::
# 524 "data/maps/RebelHarbourCargoBay/scripts.pory"
	lock
# 527 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_unset harborcartquestaccepted, RebelHarborLoadBox3_2
# 536 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 0
	goto_if_eq RebelHarborLoadBox3_6
RebelHarborLoadBox3_5:
# 547 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 1
	goto_if_eq RebelHarborLoadBox3_9
RebelHarborLoadBox3_8:
# 558 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 2
	goto_if_eq RebelHarborLoadBox3_12
RebelHarborLoadBox3_11:
# 569 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 3
	goto_if_eq RebelHarborLoadBox3_15
RebelHarborLoadBox3_14:
# 575 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addvar VAR_HARBORCARTBOXCOUNT, + 1
RebelHarborLoadBox3_1:
# 579 "data/maps/RebelHarbourCargoBay/scripts.pory"
	release
	return

RebelHarborLoadBox3_2:
# 529 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborLoadBox1_Text_0
	goto RebelHarborLoadBox3_1

RebelHarborLoadBox3_6:
# 538 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 7
# 539 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxt
# 540 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 2
# 541 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 2, RebelHarborCartQuestWorker_Movement_0
# 542 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 2, 6, 15
# 543 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 544 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX1, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox3_5

RebelHarborLoadBox3_9:
# 549 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 7
# 550 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxt
# 551 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 8
# 552 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 8, RebelHarborCartQuestWorker_Movement_0
# 553 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 8, 6, 15
# 554 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 555 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX2, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox3_8

RebelHarborLoadBox3_12:
# 560 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 7
# 561 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxt
# 562 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 9
# 563 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 9, RebelHarborCartQuestWorker_Movement_0
# 564 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 9, 6, 15
# 565 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 566 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX3, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox3_11

RebelHarborLoadBox3_15:
# 571 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborLoadBox1_Text_1
# 572 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofloadbox2
	goto RebelHarborLoadBox3_14


RebelHarborLoadBox4::
# 585 "data/maps/RebelHarbourCargoBay/scripts.pory"
	lock
# 588 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_unset harborcartquestaccepted, RebelHarborLoadBox4_2
# 597 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 0
	goto_if_eq RebelHarborLoadBox4_6
RebelHarborLoadBox4_5:
# 608 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 1
	goto_if_eq RebelHarborLoadBox4_9
RebelHarborLoadBox4_8:
# 619 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 2
	goto_if_eq RebelHarborLoadBox4_12
RebelHarborLoadBox4_11:
# 630 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 3
	goto_if_eq RebelHarborLoadBox4_15
RebelHarborLoadBox4_14:
# 636 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addvar VAR_HARBORCARTBOXCOUNT, + 1
RebelHarborLoadBox4_1:
# 640 "data/maps/RebelHarbourCargoBay/scripts.pory"
	release
	return

RebelHarborLoadBox4_2:
# 590 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborLoadBox1_Text_0
	goto RebelHarborLoadBox4_1

RebelHarborLoadBox4_6:
# 599 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 11
# 600 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxf
# 601 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 2
# 602 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 2, RebelHarborCartQuestWorker_Movement_3
# 603 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 2, 3, 15
# 604 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 605 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX1, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox4_5

RebelHarborLoadBox4_9:
# 610 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 11
# 611 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxf
# 612 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 8
# 613 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 8, RebelHarborCartQuestWorker_Movement_3
# 614 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 8, 3, 15
# 615 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 616 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX2, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox4_8

RebelHarborLoadBox4_12:
# 621 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 11
# 622 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxf
# 623 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 9
# 624 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 9, RebelHarborCartQuestWorker_Movement_3
# 625 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 9, 3, 15
# 626 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 627 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX3, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox4_11

RebelHarborLoadBox4_15:
# 632 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborLoadBox1_Text_1
# 633 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofloadbox2
	goto RebelHarborLoadBox4_14


RebelHarborLoadBox5::
# 645 "data/maps/RebelHarbourCargoBay/scripts.pory"
	lock
# 648 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_unset harborcartquestaccepted, RebelHarborLoadBox5_2
# 657 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 0
	goto_if_eq RebelHarborLoadBox5_6
RebelHarborLoadBox5_5:
# 668 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 1
	goto_if_eq RebelHarborLoadBox5_9
RebelHarborLoadBox5_8:
# 679 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 2
	goto_if_eq RebelHarborLoadBox5_12
RebelHarborLoadBox5_11:
# 690 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 3
	goto_if_eq RebelHarborLoadBox5_15
RebelHarborLoadBox5_14:
# 696 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addvar VAR_HARBORCARTBOXCOUNT, + 1
RebelHarborLoadBox5_1:
# 700 "data/maps/RebelHarbourCargoBay/scripts.pory"
	release
	return

RebelHarborLoadBox5_2:
# 650 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborLoadBox1_Text_0
	goto RebelHarborLoadBox5_1

RebelHarborLoadBox5_6:
# 659 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 10
# 660 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxv
# 661 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 2
# 662 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 2, RebelHarborCartQuestWorker_Movement_3
# 663 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 2, 4, 22
# 664 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 665 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX1, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox5_5

RebelHarborLoadBox5_9:
# 670 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 10
# 671 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxv
# 672 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 8
# 673 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 8, RebelHarborCartQuestWorker_Movement_3
# 674 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 8, 4, 22
# 675 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 676 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX2, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox5_8

RebelHarborLoadBox5_12:
# 681 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 10
# 682 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxv
# 683 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 9
# 684 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 9, RebelHarborCartQuestWorker_Movement_3
# 685 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 9, 4, 22
# 686 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 687 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX3, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox5_11

RebelHarborLoadBox5_15:
# 692 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborLoadBox1_Text_1
# 693 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofloadbox2
	goto RebelHarborLoadBox5_14


RebelHarborLoadBox6::
# 704 "data/maps/RebelHarbourCargoBay/scripts.pory"
	lock
# 707 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_unset harborcartquestaccepted, RebelHarborLoadBox6_2
# 716 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 0
	goto_if_eq RebelHarborLoadBox6_6
RebelHarborLoadBox6_5:
# 727 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 1
	goto_if_eq RebelHarborLoadBox6_9
RebelHarborLoadBox6_8:
# 738 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 2
	goto_if_eq RebelHarborLoadBox6_12
RebelHarborLoadBox6_11:
# 749 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 3
	goto_if_eq RebelHarborLoadBox6_15
RebelHarborLoadBox6_14:
# 755 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addvar VAR_HARBORCARTBOXCOUNT, + 1
RebelHarborLoadBox6_1:
# 759 "data/maps/RebelHarbourCargoBay/scripts.pory"
	release
	return

RebelHarborLoadBox6_2:
# 709 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborLoadBox1_Text_0
	goto RebelHarborLoadBox6_1

RebelHarborLoadBox6_6:
# 718 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 12
# 719 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxx
# 720 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 2
# 721 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 2, RebelHarborCartQuestWorker_Movement_3
# 722 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 2, 3, 25
# 723 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 724 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX1, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox6_5

RebelHarborLoadBox6_9:
# 729 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 12
# 730 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxx
# 731 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 8
# 732 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 8, RebelHarborCartQuestWorker_Movement_3
# 733 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 8, 3, 25
# 734 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 735 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX2, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox6_8

RebelHarborLoadBox6_12:
# 740 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 12
# 741 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxx
# 742 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 9
# 743 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 9, RebelHarborCartQuestWorker_Movement_3
# 744 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 9, 3, 25
# 745 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 746 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX3, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox6_11

RebelHarborLoadBox6_15:
# 751 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborLoadBox1_Text_1
# 752 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofloadbox2
	goto RebelHarborLoadBox6_14


RebelHarborLoadBox7::
# 763 "data/maps/RebelHarbourCargoBay/scripts.pory"
	lock
# 766 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_unset harborcartquestaccepted, RebelHarborLoadBox7_2
# 775 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 0
	goto_if_eq RebelHarborLoadBox7_6
RebelHarborLoadBox7_5:
# 786 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 1
	goto_if_eq RebelHarborLoadBox7_9
RebelHarborLoadBox7_8:
# 797 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 2
	goto_if_eq RebelHarborLoadBox7_12
RebelHarborLoadBox7_11:
# 808 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 3
	goto_if_eq RebelHarborLoadBox7_15
RebelHarborLoadBox7_14:
# 814 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addvar VAR_HARBORCARTBOXCOUNT, + 1
RebelHarborLoadBox7_1:
# 818 "data/maps/RebelHarbourCargoBay/scripts.pory"
	release
	return

RebelHarborLoadBox7_2:
# 768 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborLoadBox1_Text_0
	goto RebelHarborLoadBox7_1

RebelHarborLoadBox7_6:
# 777 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 13
# 778 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxx
# 779 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 2
# 780 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 2, RebelHarborCartQuestWorker_Movement_0
# 781 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 2, 8, 24
# 782 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 783 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX1, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox7_5

RebelHarborLoadBox7_9:
# 788 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 13
# 789 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxx
# 790 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 8
# 791 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 8, RebelHarborCartQuestWorker_Movement_0
# 792 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 8, 8, 24
# 793 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 794 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX2, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox7_8

RebelHarborLoadBox7_12:
# 799 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 13
# 800 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxx
# 801 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 9
# 802 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 9, RebelHarborCartQuestWorker_Movement_0
# 803 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 9, 8, 24
# 804 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 805 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX3, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox7_11

RebelHarborLoadBox7_15:
# 810 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborLoadBox1_Text_1
# 811 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofloadbox2
	goto RebelHarborLoadBox7_14


RebelHarborCartGrab::
# 837 "data/maps/RebelHarbourCargoBay/scripts.pory"
	lock
# 839 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_unset harborcartquestaccepted, RebelHarborCartGrab_2
RebelHarborCartGrab_1:
# 844 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborcartquestaccepted, RebelHarborCartGrab_5
RebelHarborCartGrab_4:
# 851 "data/maps/RebelHarbourCargoBay/scripts.pory"
	release
	return

RebelHarborCartGrab_2:
# 841 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartGrab_Text_0
	goto RebelHarborCartGrab_1

RebelHarborCartGrab_5:
# 846 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartGrab_Text_1
# 847 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_EMPTYCART, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborCartGrab_4


RebelHarborCargoBaySign::
# 856 "data/maps/RebelHarbourCargoBay/scripts.pory"
	lock
# 857 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCargoBaySign_Text_0
# 858 "data/maps/RebelHarbourCargoBay/scripts.pory"
	release
	return


RebelHarborCargoBayForklift::
# 862 "data/maps/RebelHarbourCargoBay/scripts.pory"
	lock
	checkitem ITEM_SCIZORITE
# 0 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RebelHarborCargoBayForklift_2
# 871 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCargoBayForklift_Text_1
RebelHarborCargoBayForklift_1:
# 875 "data/maps/RebelHarbourCargoBay/scripts.pory"
	releaseall
	return

RebelHarborCargoBayForklift_2:
# 866 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCargoBayForklift_Text_0
	goto RebelHarborCargoBayForklift_1


# 72 "data/maps/RebelHarbourCargoBay/scripts.pory"
RebelHarborCartQuestPlayerLeaves_Movement_0:
# 72 "data/maps/RebelHarbourCargoBay/scripts.pory"
	walk_right
	step_end

# 129 "data/maps/RebelHarbourCargoBay/scripts.pory"
RebelHarborCartQuestWorker_Movement_0:
# 129 "data/maps/RebelHarbourCargoBay/scripts.pory"
	face_right
	step_end

# 276 "data/maps/RebelHarbourCargoBay/scripts.pory"
RebelHarborCartQuestWorker_Movement_1:
# 276 "data/maps/RebelHarbourCargoBay/scripts.pory"
	walk_in_place_left
	step_end

# 284 "data/maps/RebelHarbourCargoBay/scripts.pory"
RebelHarborCartQuestWorker_Movement_2:
# 284 "data/maps/RebelHarbourCargoBay/scripts.pory"
	walk_in_place_right
	step_end

# 293 "data/maps/RebelHarbourCargoBay/scripts.pory"
RebelHarborCartQuestWorker_Movement_3:
# 293 "data/maps/RebelHarbourCargoBay/scripts.pory"
	face_left
	step_end

RebelHarborCartQuestPlayerLeaves_Text_0:
# 45 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Hey, where are you going!? There's no\n"
	.string "boxes over there.\p"
	.string "Unless you want to call it quits?$"

RebelHarborCartQuestPlayerLeaves_Text_1:
# 49 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Yes$"

RebelHarborCartQuestPlayerLeaves_Text_2:
# 50 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "No$"

RebelHarborCartQuestPlayerLeaves_Text_3:
# 56 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Well, you haven't delivered anything, so\n"
	.string "there's no money for you.\p"
	.string "Just leave that trolley over there.\n"
	.string "Someone will get more use off it.$"

RebelHarborCartQuestPlayerLeaves_Text_4:
# 70 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Well, you've done some work, so come\n"
	.string "here so I can tally it and give you your\l"
	.string "pay.$"

RebelHarborCartQuestPlayerLeaves_Text_5:
# 78 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Then get back to work. You can take a\n"
	.string "break once you're done!$"

RebelHarborCartQuestWorker_Text_0:
# 90 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Come back tomorrow - we'll likely need\n"
	.string "some help again.$"

RebelHarborCartQuestWorker_Text_1:
# 97 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Yeah?$"

RebelHarborCartQuestWorker_Text_2:
# 100 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Deliver boxes$"

RebelHarborCartQuestWorker_Text_3:
# 101 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Call it quits$"

RebelHarborCartQuestWorker_Text_4:
# 107 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "... the trolley is empty. Are you okay?$"

RebelHarborCartQuestWorker_Text_5:
# 113 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Hm, one box. Taking it easy, hey?$"

RebelHarborCartQuestWorker_Text_6:
# 118 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Two boxes? Let's see...$"

RebelHarborCartQuestWorker_Text_7:
# 123 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Three boxes? Now that's a hard worker.$"

RebelHarborCartQuestWorker_Text_8:
# 135 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "That's your first box delivered. Still\n"
	.string "many to go!$"

RebelHarborCartQuestWorker_Text_9:
# 138 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "That's two boxes delivered. Keep at it.$"

RebelHarborCartQuestWorker_Text_10:
# 141 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "That's three boxes delivered. Getting\n"
	.string "there!$"

RebelHarborCartQuestWorker_Text_11:
# 151 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Alright, let's tally how much work you've\n"
	.string "done...$"

RebelHarborCartQuestWorker_Text_12:
# 156 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "... absolutely none. Are you just fooling\n"
	.string "around!?$"

RebelHarborCartQuestWorker_Text_13:
# 160 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Give me that back, and come back when\n"
	.string "you grow up.$"

RebelHarborCartQuestWorker_Text_14:
# 164 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "One box delivered. That's 200¥.$"

RebelHarborCartQuestWorker_Text_15:
# 170 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "I expected better. If you come again, I\n"
	.string "hope you work a bit longer!$"

RebelHarborCartQuestWorker_Text_16:
# 175 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Two boxes delivered. That's 400¥.$"

RebelHarborCartQuestWorker_Text_17:
# 186 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Three boxes delivered. That's 600¥.$"

RebelHarborCartQuestWorker_Text_18:
# 192 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "You were a little help, I guess.\p"
	.string "If you come again, I hope you work a bit\n"
	.string "longer!$"

RebelHarborCartQuestWorker_Text_19:
# 197 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Four boxes delivered. That's 800¥.$"

RebelHarborCartQuestWorker_Text_20:
# 203 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "You left some work to do. You should be\n"
	.string "a bit more ambitious in life.$"

RebelHarborCartQuestWorker_Text_21:
# 208 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Five boxes delivered. That's 1000¥.$"

RebelHarborCartQuestWorker_Text_22:
# 219 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Six boxes delivered. That's 1200¥.$"

RebelHarborCartQuestWorker_Text_23:
# 225 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "That was a good hustle. You should come\n"
	.string "back tomorrow!$"

RebelHarborCartQuestWorker_Text_24:
# 230 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Seven boxes delivered. That's 1400¥.$"

RebelHarborCartQuestWorker_Text_25:
# 236 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Damn, I've never seen the cargo bay so\n"
	.string "organized. Way to go, kid!\p"
	.string "Come back tomorrow, we'll likely need\n"
	.string "some more help.$"

RebelHarborCartQuestWorker_Text_26:
# 258 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Hey kid. Interested in some part-time\n"
	.string "work?$"

RebelHarborCartQuestWorker_Text_27:
# 265 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "What kind of work?$"

RebelHarborCartQuestWorker_Text_28:
# 270 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "That's the spirit - and they say folks\n"
	.string "your age are lazy!$"

RebelHarborCartQuestWorker_Text_29:
# 272 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "It's simple. You see, unlike in Devon\n"
	.string "facilities like Oldale Warehouse...\p"
	.string "We don't have Pokémon specialized in\n"
	.string "carrying stuff here.$"

RebelHarborCartQuestWorker_Text_30:
# 281 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "We normally use that forklift over\n"
	.string "there - but it's broken now.$"

RebelHarborCartQuestWorker_Text_31:
# 291 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "I need you to use this trolley and bring\n"
	.string "some of the white boxes around.$"

RebelHarborCartQuestWorker_Text_32:
# 295 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Alright, here's the trolley!$"

RebelHarborCartQuestWorker_Text_33:
# 300 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Good - you know how it works. Here's the\n"
	.string "trolley!$"

RebelHarborCartQuestWorker_Text_34:
# 311 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "{COLOR GREEN}{PLAYER} is now using a Transport\n"
	.string "Trolley!$"

RebelHarborCartQuestWorker_Text_35:
# 313 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Load the boxes on that and bring them\n"
	.string "to me.\p"
	.string "It's 200¥ per delivered box,\n"
	.string "non-negotiable! Get on with it!$"

RebelHarborCartQuestWorker_Text_36:
# 323 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Too bad. Clear the area then.$"

RebelHarborCartQuestWorker_Text_37:
# 352 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "So, you in?\n"
	.string "It's 200¥ per box delivered.$"

RebelHarborCartQuestWorker_Text_38:
# 359 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "I already explained it...$"

RebelHarborCartFollow_Text_0:
# 381 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "The Platform Trolley is empty.$"

RebelHarborCartFollow_Text_1:
# 386 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "There's a single box in the Platform\n"
	.string "Trolley.$"

RebelHarborCartFollow_Text_2:
# 391 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "There's two boxes in the Platform\n"
	.string "Trolley.$"

RebelHarborCartFollow_Text_3:
# 396 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "There's three boxes in the Platform\n"
	.string "Trolley. Can't carry any more.$"

RebelHarborLoadBox1_Text_0:
# 412 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "The box seems a little out of place.$"

RebelHarborLoadBox1_Text_1:
# 453 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Can't carry any more boxes... should\n"
	.string "bring them back to the boss.$"

RebelHarborCartGrab_Text_0:
# 841 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "It's a platform trolley.$"

RebelHarborCartGrab_Text_1:
# 846 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "{PLAYER} is using the platform\n"
	.string "trolley.$"

RebelHarborCargoBaySign_Text_0:
# 857 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "To Eastern Bay.$"

RebelHarborCargoBayForklift_Text_0:
# 866 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "It's a forklift - suspiciously similar to\n"
	.string "the ones in Oldale Warehouse...$"

RebelHarborCargoBayForklift_Text_1:
# 871 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "The forklift could have fuel to scoop,\n"
	.string "but there's no way to reach the fuel\l"
	.string "cap.$"
