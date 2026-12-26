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
# 42 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborforklift, RebelHarbourCargoBayMapscriptBundle_17
RebelHarbourCargoBayMapscriptBundle_16:
# 45 "data/maps/RebelHarbourCargoBay/scripts.pory"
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

RebelHarbourCargoBayMapscriptBundle_17:
# 43 "data/maps/RebelHarbourCargoBay/scripts.pory"
	special ItemUseOnFieldCB_Bike
	goto RebelHarbourCargoBayMapscriptBundle_16


TryForceBike::
# 49 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox TryForceBike_Text_0
# 51 "data/maps/RebelHarbourCargoBay/scripts.pory"
	special ItemUseOnFieldCB_Bike
# 52 "data/maps/RebelHarbourCargoBay/scripts.pory"
	special SwitchCharacters
# 53 "data/maps/RebelHarbourCargoBay/scripts.pory"
	closemessage
	return


TrySwitchCharacters::
# 60 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox TrySwitchCharacters_Text_0
# 61 "data/maps/RebelHarbourCargoBay/scripts.pory"
	closemessage
# 63 "data/maps/RebelHarbourCargoBay/scripts.pory"
	special SwitchCharacters
	return


RebelHarborCartQuestPlayerLeavesLeft::
# 73 "data/maps/RebelHarbourCargoBay/scripts.pory"
	lock
# 74 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestPlayerLeavesLeft_Text_0
# 77 "data/maps/RebelHarbourCargoBay/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, RebelHarborCartQuestPlayerLeavesLeft_Text_1, RebelHarborCartQuestPlayerLeavesLeft_Text_2
# 81 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq RebelHarborCartQuestPlayerLeavesLeft_2
RebelHarborCartQuestPlayerLeavesLeft_1:
# 131 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq RebelHarborCartQuestPlayerLeavesLeft_5
RebelHarborCartQuestPlayerLeavesLeft_4:
# 137 "data/maps/RebelHarbourCargoBay/scripts.pory"
	release
	return

RebelHarborCartQuestPlayerLeavesLeft_2:
# 83 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 0
	goto_if_eq RebelHarborCartQuestPlayerLeavesLeft_8
RebelHarborCartQuestPlayerLeavesLeft_7:
# 122 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 0
	goto_if_gt RebelHarborCartQuestPlayerLeavesLeft_10
	goto RebelHarborCartQuestPlayerLeavesLeft_1

RebelHarborCartQuestPlayerLeavesLeft_5:
# 132 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestPlayerLeavesLeft_Text_7
# 133 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RebelHarborCartQuestPlayerLeavesLeft_Movement_0
# 134 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
	goto RebelHarborCartQuestPlayerLeavesLeft_4

RebelHarborCartQuestPlayerLeavesLeft_8:
# 85 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestPlayerLeavesLeft_Text_3
# 87 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborexampletrolley, RebelHarborCartQuestPlayerLeavesLeft_13
RebelHarborCartQuestPlayerLeavesLeft_12:
# 92 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborforkliftrepaired, RebelHarborCartQuestPlayerLeavesLeft_17
RebelHarborCartQuestPlayerLeavesLeft_15:
# 97 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborforkliftrepaired, RebelHarborCartQuestPlayerLeavesLeft_22
RebelHarborCartQuestPlayerLeavesLeft_20:
# 102 "data/maps/RebelHarbourCargoBay/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 104 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborforkliftrepaired, RebelHarborCartQuestPlayerLeavesLeft_27
RebelHarborCartQuestPlayerLeavesLeft_25:
# 109 "data/maps/RebelHarbourCargoBay/scripts.pory"
	clearflag harborcartquestaccepted
# 110 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 111 "data/maps/RebelHarbourCargoBay/scripts.pory"
	clearflag harborforklift
# 112 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 5
# 113 "data/maps/RebelHarbourCargoBay/scripts.pory"
	clearflag harborexampletrolley
# 114 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 15
# 115 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag FLAG_SYS_B_DASH
# 116 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setvar VAR_HARBORCANTEXITDURINGCARGOQUEST, 0
# 117 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setvar VAR_HARBORDELIVEREDBOXCOUNT, 0
# 118 "data/maps/RebelHarbourCargoBay/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 119 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofharborquestquitattempt
	goto RebelHarborCartQuestPlayerLeavesLeft_7

RebelHarborCartQuestPlayerLeavesLeft_10:
# 124 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestPlayerLeavesLeft_Text_6
# 126 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RebelHarborCartQuestPlayerLeavesLeft_Movement_0
# 127 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
	goto RebelHarborCartQuestPlayerLeavesLeft_1

RebelHarborCartQuestPlayerLeavesLeft_13:
# 89 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestPlayerLeavesLeft_Text_4
	goto RebelHarborCartQuestPlayerLeavesLeft_12

RebelHarborCartQuestPlayerLeavesLeft_16:
# 94 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestPlayerLeavesLeft_Text_5
	goto RebelHarborCartQuestPlayerLeavesLeft_15

RebelHarborCartQuestPlayerLeavesLeft_17:
	checkitem ITEM_ACRO_BIKE
# 0 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RebelHarborCartQuestPlayerLeavesLeft_16
	goto RebelHarborCartQuestPlayerLeavesLeft_15

RebelHarborCartQuestPlayerLeavesLeft_21:
# 99 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestPlayerLeavesLeft_Text_5
	goto RebelHarborCartQuestPlayerLeavesLeft_20

RebelHarborCartQuestPlayerLeavesLeft_22:
	checkitem ITEM_ACRO_BIKE
# 0 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq RebelHarborCartQuestPlayerLeavesLeft_21
	goto RebelHarborCartQuestPlayerLeavesLeft_20

RebelHarborCartQuestPlayerLeavesLeft_26:
# 106 "data/maps/RebelHarbourCargoBay/scripts.pory"
	special ItemUseOnFieldCB_Bike
	goto RebelHarborCartQuestPlayerLeavesLeft_25

RebelHarborCartQuestPlayerLeavesLeft_27:
	checkitem ITEM_ACRO_BIKE
# 0 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RebelHarborCartQuestPlayerLeavesLeft_26
	goto RebelHarborCartQuestPlayerLeavesLeft_25


RebelHarborCartQuestPlayerLeavesRight::
# 142 "data/maps/RebelHarbourCargoBay/scripts.pory"
	lock
# 143 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestPlayerLeavesLeft_Text_0
# 146 "data/maps/RebelHarbourCargoBay/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, RebelHarborCartQuestPlayerLeavesLeft_Text_1, RebelHarborCartQuestPlayerLeavesLeft_Text_2
# 150 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq RebelHarborCartQuestPlayerLeavesRight_2
RebelHarborCartQuestPlayerLeavesRight_1:
# 200 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq RebelHarborCartQuestPlayerLeavesRight_5
RebelHarborCartQuestPlayerLeavesRight_4:
# 206 "data/maps/RebelHarbourCargoBay/scripts.pory"
endofharborquestquitattempt:
# 207 "data/maps/RebelHarbourCargoBay/scripts.pory"
	release
	return

RebelHarborCartQuestPlayerLeavesRight_2:
# 152 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 0
	goto_if_eq RebelHarborCartQuestPlayerLeavesRight_8
RebelHarborCartQuestPlayerLeavesRight_7:
# 191 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 0
	goto_if_gt RebelHarborCartQuestPlayerLeavesRight_10
	goto RebelHarborCartQuestPlayerLeavesRight_1

RebelHarborCartQuestPlayerLeavesRight_5:
# 201 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestPlayerLeavesLeft_Text_7
# 202 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RebelHarborCartQuestPlayerLeavesRight_Movement_0
# 203 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
	goto RebelHarborCartQuestPlayerLeavesRight_4

RebelHarborCartQuestPlayerLeavesRight_8:
# 154 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestPlayerLeavesLeft_Text_3
# 156 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborexampletrolley, RebelHarborCartQuestPlayerLeavesRight_13
RebelHarborCartQuestPlayerLeavesRight_12:
# 161 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborforkliftrepaired, RebelHarborCartQuestPlayerLeavesRight_17
RebelHarborCartQuestPlayerLeavesRight_15:
# 166 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborforkliftrepaired, RebelHarborCartQuestPlayerLeavesRight_22
RebelHarborCartQuestPlayerLeavesRight_20:
# 171 "data/maps/RebelHarbourCargoBay/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 173 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborforkliftrepaired, RebelHarborCartQuestPlayerLeavesRight_27
RebelHarborCartQuestPlayerLeavesRight_25:
# 178 "data/maps/RebelHarbourCargoBay/scripts.pory"
	clearflag harborcartquestaccepted
# 179 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 180 "data/maps/RebelHarbourCargoBay/scripts.pory"
	clearflag harborforklift
# 181 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 5
# 182 "data/maps/RebelHarbourCargoBay/scripts.pory"
	clearflag harborexampletrolley
# 183 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 15
# 184 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag FLAG_SYS_B_DASH
# 185 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setvar VAR_HARBORCANTEXITDURINGCARGOQUEST, 0
# 186 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setvar VAR_HARBORDELIVEREDBOXCOUNT, 0
# 187 "data/maps/RebelHarbourCargoBay/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 188 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofharborquestquitattempt
	goto RebelHarborCartQuestPlayerLeavesRight_7

RebelHarborCartQuestPlayerLeavesRight_10:
# 193 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestPlayerLeavesLeft_Text_6
# 195 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RebelHarborCartQuestPlayerLeavesRight_Movement_0
# 196 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
	goto RebelHarborCartQuestPlayerLeavesRight_1

RebelHarborCartQuestPlayerLeavesRight_13:
# 158 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestPlayerLeavesLeft_Text_4
	goto RebelHarborCartQuestPlayerLeavesRight_12

RebelHarborCartQuestPlayerLeavesRight_16:
# 163 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestPlayerLeavesLeft_Text_5
	goto RebelHarborCartQuestPlayerLeavesRight_15

RebelHarborCartQuestPlayerLeavesRight_17:
	checkitem ITEM_ACRO_BIKE
# 0 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RebelHarborCartQuestPlayerLeavesRight_16
	goto RebelHarborCartQuestPlayerLeavesRight_15

RebelHarborCartQuestPlayerLeavesRight_21:
# 168 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestPlayerLeavesLeft_Text_5
	goto RebelHarborCartQuestPlayerLeavesRight_20

RebelHarborCartQuestPlayerLeavesRight_22:
	checkitem ITEM_ACRO_BIKE
# 0 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq RebelHarborCartQuestPlayerLeavesRight_21
	goto RebelHarborCartQuestPlayerLeavesRight_20

RebelHarborCartQuestPlayerLeavesRight_26:
# 175 "data/maps/RebelHarbourCargoBay/scripts.pory"
	special ItemUseOnFieldCB_Bike
	goto RebelHarborCartQuestPlayerLeavesRight_25

RebelHarborCartQuestPlayerLeavesRight_27:
	checkitem ITEM_ACRO_BIKE
# 0 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RebelHarborCartQuestPlayerLeavesRight_26
	goto RebelHarborCartQuestPlayerLeavesRight_25


RebelHarborCargoBayForklift::
# 212 "data/maps/RebelHarbourCargoBay/scripts.pory"
	lock
# 214 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborforkliftrepaired, RebelHarborCargoBayForklift_2
RebelHarborCargoBayForklift_1:
# 219 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_unset forkliftrepairkitrecipe, RebelHarborCargoBayForklift_5
RebelHarborCargoBayForklift_4:
# 223 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set forkliftrepairkitrecipe, RebelHarborCargoBayForklift_8
RebelHarborCargoBayForklift_7:
# 240 "data/maps/RebelHarbourCargoBay/scripts.pory"
endofharborforkliftcheck:
# 241 "data/maps/RebelHarbourCargoBay/scripts.pory"
	release
	return

RebelHarborCargoBayForklift_2:
# 215 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCargoBayForklift_Text_0
# 216 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofharborforkliftcheck
	goto RebelHarborCargoBayForklift_1

RebelHarborCargoBayForklift_5:
# 220 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCargoBayForklift_Text_1
	goto RebelHarborCargoBayForklift_4

RebelHarborCargoBayForklift_8:
	checkitem ITEM_STEELIUM_Z, 1
# 0 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RebelHarborCargoBayForklift_11
RebelHarborCargoBayForklift_10:
	checkitem ITEM_STEELIUM_Z, 1
# 0 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq RebelHarborCargoBayForklift_13
	goto RebelHarborCargoBayForklift_7

RebelHarborCargoBayForklift_11:
# 227 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCargoBayForklift_Text_2
	goto RebelHarborCargoBayForklift_10

RebelHarborCargoBayForklift_13:
# 233 "data/maps/RebelHarbourCargoBay/scripts.pory"
	playse SE_PIN
# 234 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 3, RebelHarborCargoBayForklift_Movement_0
# 235 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCargoBayForklift_Text_3
# 236 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto foundforkliftrepairkit
	goto RebelHarborCargoBayForklift_7


RebelHarborCartQuestWorker::
# 246 "data/maps/RebelHarbourCargoBay/scripts.pory"
	lock
# 248 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set forkliftrepairkitrecipe, RebelHarborCartQuestWorker_3
RebelHarborCartQuestWorker_1:
# 289 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborcartquestdailydone, RebelHarborCartQuestWorker_7
RebelHarborCartQuestWorker_6:
# 294 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborcartquestaccepted, RebelHarborCartQuestWorker_10
RebelHarborCartQuestWorker_9:
# 585 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_unset harborcartquestaccepted, RebelHarborCartQuestWorker_13
RebelHarborCartQuestWorker_12:
# 774 "data/maps/RebelHarbourCargoBay/scripts.pory"
endofharborcartquestworker:
# 775 "data/maps/RebelHarbourCargoBay/scripts.pory"
	release
	return

RebelHarborCartQuestWorker_2:
# 250 "data/maps/RebelHarbourCargoBay/scripts.pory"
	playse SE_PIN
# 251 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 3, RebelHarborCargoBayForklift_Movement_0
# 252 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitmovement 3
# 253 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCargoBayForklift_Text_3
# 254 "data/maps/RebelHarbourCargoBay/scripts.pory"
foundforkliftrepairkit:
# 255 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 3, RebelHarborCartQuestWorker_Movement_0
# 256 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RebelHarborCartQuestWorker_Movement_0
# 257 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 259 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_0
# 261 "data/maps/RebelHarbourCargoBay/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 262 "data/maps/RebelHarbourCargoBay/scripts.pory"
	fadeoutbgm 1
# 263 "data/maps/RebelHarbourCargoBay/scripts.pory"
	playse SE_ELEVATOR
# 264 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitse
# 265 "data/maps/RebelHarbourCargoBay/scripts.pory"
	playse SE_SWITCH
# 266 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitse
# 267 "data/maps/RebelHarbourCargoBay/scripts.pory"
	playse SE_SWITCH
# 268 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitse
# 269 "data/maps/RebelHarbourCargoBay/scripts.pory"
	fadeinbgm 1
# 270 "data/maps/RebelHarbourCargoBay/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 272 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeitem ITEM_STEELIUM_Z, 1
# 274 "data/maps/RebelHarbourCargoBay/scripts.pory"
	playfanfare MUS_OBTAIN_B_POINTS
# 276 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_1
# 278 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 3, RebelHarborCartQuestWorker_Movement_1
# 279 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RebelHarborCartQuestWorker_Movement_2
# 280 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 282 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_2
# 284 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag harborforkliftrepaired
# 285 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofharborcartquestworker
	goto RebelHarborCartQuestWorker_1

RebelHarborCartQuestWorker_3:
	checkitem ITEM_STEELIUM_Z
# 0 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq RebelHarborCartQuestWorker_2
	goto RebelHarborCartQuestWorker_1

RebelHarborCartQuestWorker_7:
# 290 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_3
# 291 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofharborcartquestworker
	goto RebelHarborCartQuestWorker_6

RebelHarborCartQuestWorker_10:
# 296 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_4
# 298 "data/maps/RebelHarbourCargoBay/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, RebelHarborCartQuestWorker_Text_5, RebelHarborCartQuestWorker_Text_6
# 302 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq RebelHarborCartQuestWorker_16
RebelHarborCartQuestWorker_15:
# 367 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq RebelHarborCartQuestWorker_21
	goto RebelHarborCartQuestWorker_9

RebelHarborCartQuestWorker_13:
# 588 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_48
# 590 "data/maps/RebelHarbourCargoBay/scripts.pory"
harborquestchoice:
# 592 "data/maps/RebelHarbourCargoBay/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, RebelHarborCartQuestPlayerLeavesLeft_Text_1, RebelHarborCartQuestPlayerLeavesLeft_Text_2, RebelHarborCartQuestWorker_Text_49
# 598 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq RebelHarborCartQuestWorker_19
RebelHarborCartQuestWorker_18:
# 631 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq RebelHarborCartQuestWorker_27
RebelHarborCartQuestWorker_26:
# 636 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq RebelHarborCartQuestWorker_38
	goto RebelHarborCartQuestWorker_12

RebelHarborCartQuestWorker_16:
# 304 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 0
	goto_if_eq RebelHarborCartQuestWorker_24
RebelHarborCartQuestWorker_23:
# 310 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 1
	goto_if_eq RebelHarborCartQuestWorker_36
RebelHarborCartQuestWorker_35:
# 315 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 2
	goto_if_eq RebelHarborCartQuestWorker_50
RebelHarborCartQuestWorker_49:
# 320 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 3
	goto_if_eq RebelHarborCartQuestWorker_59
RebelHarborCartQuestWorker_58:
# 327 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborexampletrolley, RebelHarborCartQuestWorker_72
RebelHarborCartQuestWorker_71:
# 335 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 1
	goto_if_eq RebelHarborCartQuestWorker_88
RebelHarborCartQuestWorker_87:
# 339 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 2
	goto_if_eq RebelHarborCartQuestWorker_103
RebelHarborCartQuestWorker_102:
# 342 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 3
	goto_if_eq RebelHarborCartQuestWorker_112
RebelHarborCartQuestWorker_111:
# 345 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 4
	goto_if_eq RebelHarborCartQuestWorker_123
RebelHarborCartQuestWorker_122:
# 349 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 5
	goto_if_eq RebelHarborCartQuestWorker_137
RebelHarborCartQuestWorker_136:
# 352 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 6
	goto_if_eq RebelHarborCartQuestWorker_145
RebelHarborCartQuestWorker_144:
# 355 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 7
	goto_if_eq RebelHarborCartQuestWorker_155
RebelHarborCartQuestWorker_154:
# 361 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setvar VAR_HARBORCARTBOXCOUNT, 0
# 363 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofharborcartquestworker
	goto RebelHarborCartQuestWorker_15

RebelHarborCartQuestWorker_19:
# 600 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborcartquestintro, RebelHarborCartQuestWorker_30
RebelHarborCartQuestWorker_29:
# 603 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_51
# 608 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborforkliftrepaired, RebelHarborCartQuestWorker_41
RebelHarborCartQuestWorker_40:
# 615 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 3, RebelHarborCartQuestWorker_Movement_3
# 616 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitmovement 3
# 617 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_53
# 619 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 3, RebelHarborCartQuestWorker_Movement_4
# 620 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitmovement 3
# 621 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_54
# 622 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 3, RebelHarborCartQuestWorker_Movement_5
# 623 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitmovement 3
# 624 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_55
# 625 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag harborcartquestintro
# 626 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto harborquestchoice
	goto RebelHarborCartQuestWorker_18

RebelHarborCartQuestWorker_21:
# 368 "data/maps/RebelHarbourCargoBay/scripts.pory"
harborletstallywork:
# 369 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_18
# 370 "data/maps/RebelHarbourCargoBay/scripts.pory"
	showmoneybox 18, 0
# 372 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 0
	goto_if_eq RebelHarborCartQuestWorker_33
RebelHarborCartQuestWorker_32:
# 389 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 1
	goto_if_eq RebelHarborCartQuestWorker_44
RebelHarborCartQuestWorker_43:
# 400 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 2
	goto_if_eq RebelHarborCartQuestWorker_56
RebelHarborCartQuestWorker_55:
# 411 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 3
	goto_if_eq RebelHarborCartQuestWorker_69
RebelHarborCartQuestWorker_68:
# 422 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 4
	goto_if_eq RebelHarborCartQuestWorker_85
RebelHarborCartQuestWorker_84:
# 433 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 5
	goto_if_eq RebelHarborCartQuestWorker_100
RebelHarborCartQuestWorker_99:
# 444 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 6
	goto_if_eq RebelHarborCartQuestWorker_109
RebelHarborCartQuestWorker_108:
# 455 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORDELIVEREDBOXCOUNT, 7
	goto_if_eq RebelHarborCartQuestWorker_120
RebelHarborCartQuestWorker_119:
# 516 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag FLAG_SYS_B_DASH
# 517 "data/maps/RebelHarbourCargoBay/scripts.pory"
	clearflag harborcartquestaccepted
# 518 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 520 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborexampletrolley, RebelHarborCartQuestWorker_129
RebelHarborCartQuestWorker_128:
	checkitem ITEM_ACRO_BIKE
# 0 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RebelHarborCartQuestWorker_140
RebelHarborCartQuestWorker_139:
# 540 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setvar VAR_HARBORDELIVEREDBOXCOUNT, 0
# 541 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setvar VAR_HARBORCANTEXITDURINGCARGOQUEST, 0
# 542 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag harborcartquestdailydone
# 546 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborforkliftrepaired, RebelHarborCartQuestWorker_150
RebelHarborCartQuestWorker_147:
# 579 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofharborcartquestworker
	goto RebelHarborCartQuestWorker_9

RebelHarborCartQuestWorker_24:
# 306 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_7
# 307 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofharborcartquestworker
	goto RebelHarborCartQuestWorker_23

RebelHarborCartQuestWorker_27:
# 632 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_56
# 633 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofharborcartquestworker
	goto RebelHarborCartQuestWorker_26

RebelHarborCartQuestWorker_30:
# 601 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_50
	goto RebelHarborCartQuestWorker_29

RebelHarborCartQuestWorker_33:
# 374 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_19
# 376 "data/maps/RebelHarbourCargoBay/scripts.pory"
	hidemoneybox
# 378 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborexampletrolley, RebelHarborCartQuestWorker_46
# 384 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_21
	goto RebelHarborCartQuestWorker_32

RebelHarborCartQuestWorker_36:
# 312 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_8
# 313 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addvar VAR_HARBORDELIVEREDBOXCOUNT, + 1
	goto RebelHarborCartQuestWorker_35

RebelHarborCartQuestWorker_38:
# 637 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_unset harborcartquestintro, RebelHarborCartQuestWorker_53
RebelHarborCartQuestWorker_52:
# 660 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborforkliftrepaired, RebelHarborCartQuestWorker_64
RebelHarborCartQuestWorker_61:
# 693 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborforkliftrepaired, RebelHarborCartQuestWorker_77
RebelHarborCartQuestWorker_74:
# 705 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborforkliftrepaired, RebelHarborCartQuestWorker_93
RebelHarborCartQuestWorker_92:
# 749 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_69
RebelHarborCartQuestWorker_90:
# 752 "data/maps/RebelHarbourCargoBay/scripts.pory"
doneharborquestintro:
# 753 "data/maps/RebelHarbourCargoBay/scripts.pory"
	hidefollower
# 754 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag harborexampletrolley
# 755 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 5
# 756 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 1
# 757 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 1, 6, 22
# 758 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 1, RebelHarborCartQuestWorker_Movement_3
# 759 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_EMPTYCART, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
# 760 "data/maps/RebelHarbourCargoBay/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 761 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_70
# 762 "data/maps/RebelHarbourCargoBay/scripts.pory"
	clearflag FLAG_SYS_B_DASH
# 763 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_71
# 766 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag harborcartquestaccepted
# 767 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setvar VAR_HARBORCANTEXITDURINGCARGOQUEST, 1
# 768 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofharborcartquestworker
	goto RebelHarborCartQuestWorker_12

RebelHarborCartQuestWorker_41:
# 610 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_52
# 612 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto harborquestchoice
	goto RebelHarborCartQuestWorker_40

RebelHarborCartQuestWorker_44:
# 390 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_22
# 391 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addmoney 200
# 392 "data/maps/RebelHarbourCargoBay/scripts.pory"
	updatemoneybox
# 393 "data/maps/RebelHarbourCargoBay/scripts.pory"
	playse SE_RG_SHOP
# 394 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitse
# 395 "data/maps/RebelHarbourCargoBay/scripts.pory"
	hidemoneybox
# 396 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_23
	goto RebelHarborCartQuestWorker_43

RebelHarborCartQuestWorker_46:
# 380 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_20
	goto RebelHarborCartQuestWorker_32

RebelHarborCartQuestWorker_50:
# 317 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_9
# 318 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addvar VAR_HARBORDELIVEREDBOXCOUNT, + 2
	goto RebelHarborCartQuestWorker_49

RebelHarborCartQuestWorker_53:
# 639 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_57
# 640 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_58
# 645 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 3, RebelHarborCartQuestWorker_Movement_3
# 646 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitmovement 3
# 647 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_53
# 649 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 3, RebelHarborCartQuestWorker_Movement_4
# 650 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitmovement 3
# 651 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_54
# 652 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 3, RebelHarborCartQuestWorker_Movement_5
# 653 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitmovement 3
# 654 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_59
# 655 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag harborcartquestintro
# 656 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto doneharborquestintro
	goto RebelHarborCartQuestWorker_52

RebelHarborCartQuestWorker_56:
# 401 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_24
# 402 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addmoney 400
# 403 "data/maps/RebelHarbourCargoBay/scripts.pory"
	updatemoneybox
# 404 "data/maps/RebelHarbourCargoBay/scripts.pory"
	playse SE_RG_SHOP
# 405 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitse
# 406 "data/maps/RebelHarbourCargoBay/scripts.pory"
	hidemoneybox
# 407 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_23
	goto RebelHarborCartQuestWorker_55

RebelHarborCartQuestWorker_59:
# 322 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_10
# 323 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addvar VAR_HARBORDELIVEREDBOXCOUNT, + 3
	goto RebelHarborCartQuestWorker_58

RebelHarborCartQuestWorker_62:
# 663 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_60
# 665 "data/maps/RebelHarbourCargoBay/scripts.pory"
	giveitem ITEM_ACRO_BIKE
# 666 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_61
# 668 "data/maps/RebelHarbourCargoBay/scripts.pory"
retryenteringforklift:
# 669 "data/maps/RebelHarbourCargoBay/scripts.pory"
	special Bag_ChooseForkliftKey
# 670 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitstate
# 671 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_ITEM_ID, 0
	goto_if_eq RebelHarborCartQuestWorker_82
RebelHarborCartQuestWorker_81:
# 677 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_ITEM_ID, ITEM_ACRO_BIKE
	goto_if_eq RebelHarborCartQuestWorker_97
RebelHarborCartQuestWorker_96:
# 686 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag harborcartquestaccepted
# 687 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setvar VAR_HARBORCANTEXITDURINGCARGOQUEST, 1
# 688 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofharborcartquestworker
	goto RebelHarborCartQuestWorker_61

RebelHarborCartQuestWorker_63:
# 661 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_unset pawnedforklift, RebelHarborCartQuestWorker_62
	goto RebelHarborCartQuestWorker_61

RebelHarborCartQuestWorker_64:
	checkitem ITEM_ACRO_BIKE
# 0 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RebelHarborCartQuestWorker_63
	goto RebelHarborCartQuestWorker_61

RebelHarborCartQuestWorker_69:
# 412 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_25
# 413 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addmoney 600
# 414 "data/maps/RebelHarbourCargoBay/scripts.pory"
	updatemoneybox
# 415 "data/maps/RebelHarbourCargoBay/scripts.pory"
	playse SE_RG_SHOP
# 416 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitse
# 417 "data/maps/RebelHarbourCargoBay/scripts.pory"
	hidemoneybox
# 418 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_26
	goto RebelHarborCartQuestWorker_68

RebelHarborCartQuestWorker_72:
# 328 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 329 "data/maps/RebelHarbourCargoBay/scripts.pory"
	clearflag rebelharborcart
# 330 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 1
# 331 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 1, RebelHarborCartQuestWorker_Movement_3
# 332 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 1, 6, 22
# 333 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_EMPTYCART, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborCartQuestWorker_71

RebelHarborCartQuestWorker_75:
# 697 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_63
# 699 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag harborcartquestaccepted
# 701 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setvar VAR_HARBORCANTEXITDURINGCARGOQUEST, 1
# 702 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto doneharborquestintro
	goto RebelHarborCartQuestWorker_74

RebelHarborCartQuestWorker_76:
# 694 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set pawnedforklift, RebelHarborCartQuestWorker_75
	goto RebelHarborCartQuestWorker_74

RebelHarborCartQuestWorker_77:
	checkitem ITEM_ACRO_BIKE
# 0 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RebelHarborCartQuestWorker_76
	goto RebelHarborCartQuestWorker_74

RebelHarborCartQuestWorker_82:
# 672 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_62
# 674 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto retryenteringforklift
	goto RebelHarborCartQuestWorker_81

RebelHarborCartQuestWorker_85:
# 423 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_27
# 424 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addmoney 800
# 425 "data/maps/RebelHarbourCargoBay/scripts.pory"
	updatemoneybox
# 426 "data/maps/RebelHarbourCargoBay/scripts.pory"
	playse SE_RG_SHOP
# 427 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitse
# 428 "data/maps/RebelHarbourCargoBay/scripts.pory"
	hidemoneybox
# 429 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_28
	goto RebelHarborCartQuestWorker_84

RebelHarborCartQuestWorker_88:
# 337 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_11
	goto RebelHarborCartQuestWorker_87

RebelHarborCartQuestWorker_91:
# 708 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_64
# 710 "data/maps/RebelHarbourCargoBay/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, RebelHarborCartQuestWorker_Text_65, RebelHarborCartQuestWorker_Text_66
# 714 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq RebelHarborCartQuestWorker_106
RebelHarborCartQuestWorker_105:
# 738 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq RebelHarborCartQuestWorker_114
	goto RebelHarborCartQuestWorker_90

RebelHarborCartQuestWorker_93:
	checkitem ITEM_ACRO_BIKE
# 0 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq RebelHarborCartQuestWorker_91
	goto RebelHarborCartQuestWorker_92

RebelHarborCartQuestWorker_97:
# 679 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 15, 0, 0
# 680 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeitem 15
# 681 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag harborforklift
# 682 "data/maps/RebelHarbourCargoBay/scripts.pory"
	special ItemUseOnFieldCB_Bike
# 683 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeitem ITEM_ACRO_BIKE
	goto RebelHarborCartQuestWorker_96

RebelHarborCartQuestWorker_100:
# 434 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_29
# 435 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addmoney 1000
# 436 "data/maps/RebelHarbourCargoBay/scripts.pory"
	updatemoneybox
# 437 "data/maps/RebelHarbourCargoBay/scripts.pory"
	playse SE_RG_SHOP
# 438 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitse
# 439 "data/maps/RebelHarbourCargoBay/scripts.pory"
	hidemoneybox
# 440 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_28
	goto RebelHarborCartQuestWorker_99

RebelHarborCartQuestWorker_103:
# 340 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_12
	goto RebelHarborCartQuestWorker_102

RebelHarborCartQuestWorker_106:
# 715 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_67
# 716 "data/maps/RebelHarbourCargoBay/scripts.pory"
	closemessage
# 718 "data/maps/RebelHarbourCargoBay/scripts.pory"
retryenteringownforklift:
# 719 "data/maps/RebelHarbourCargoBay/scripts.pory"
	special Bag_ChooseForkliftKey
# 720 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitstate
# 722 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_ITEM_ID, 0
	goto_if_eq RebelHarborCartQuestWorker_117
RebelHarborCartQuestWorker_116:
# 728 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_ITEM_ID, ITEM_ACRO_BIKE
	goto_if_eq RebelHarborCartQuestWorker_126
RebelHarborCartQuestWorker_125:
# 732 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag harborcartquestaccepted
# 733 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setvar VAR_HARBORCANTEXITDURINGCARGOQUEST, 1
# 734 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofharborcartquestworker
	goto RebelHarborCartQuestWorker_105

RebelHarborCartQuestWorker_109:
# 445 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_30
# 446 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addmoney 1200
# 447 "data/maps/RebelHarbourCargoBay/scripts.pory"
	updatemoneybox
# 448 "data/maps/RebelHarbourCargoBay/scripts.pory"
	playse SE_RG_SHOP
# 449 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitse
# 450 "data/maps/RebelHarbourCargoBay/scripts.pory"
	hidemoneybox
# 451 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_31
	goto RebelHarborCartQuestWorker_108

RebelHarborCartQuestWorker_112:
# 343 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_13
	goto RebelHarborCartQuestWorker_111

RebelHarborCartQuestWorker_114:
# 739 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_68
# 741 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag harborcartquestaccepted
# 742 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setvar VAR_HARBORCANTEXITDURINGCARGOQUEST, 1
# 743 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto doneharborquestintro
	goto RebelHarborCartQuestWorker_90

RebelHarborCartQuestWorker_117:
# 723 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_62
# 725 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto retryenteringownforklift
	goto RebelHarborCartQuestWorker_116

RebelHarborCartQuestWorker_120:
# 456 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_32
# 457 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addmoney 1400
# 458 "data/maps/RebelHarbourCargoBay/scripts.pory"
	updatemoneybox
# 459 "data/maps/RebelHarbourCargoBay/scripts.pory"
	playse SE_RG_SHOP
# 460 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitse
# 461 "data/maps/RebelHarbourCargoBay/scripts.pory"
	hidemoneybox
# 463 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_33
# 465 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set forkliftrepairkitrecipe, RebelHarborCartQuestWorker_133
RebelHarborCartQuestWorker_131:
# 478 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_unset forkliftrepairkitrecipe, RebelHarborCartQuestWorker_142
	goto RebelHarborCartQuestWorker_119

RebelHarborCartQuestWorker_123:
# 347 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_14
	goto RebelHarborCartQuestWorker_122

RebelHarborCartQuestWorker_126:
# 730 "data/maps/RebelHarbourCargoBay/scripts.pory"
	special ItemUseOnFieldCB_Bike
	goto RebelHarborCartQuestWorker_125

RebelHarborCartQuestWorker_129:
# 521 "data/maps/RebelHarbourCargoBay/scripts.pory"
	clearflag harborexampletrolley
# 522 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 5
	goto RebelHarborCartQuestWorker_128

RebelHarborCartQuestWorker_132:
# 468 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 3, RebelHarborCartQuestWorker_Movement_4
# 469 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_34
# 471 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 3, RebelHarborCartQuestWorker_Movement_5
# 472 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_35
	goto RebelHarborCartQuestWorker_131

RebelHarborCartQuestWorker_133:
# 465 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_unset harborforkliftrepaired, RebelHarborCartQuestWorker_132
	goto RebelHarborCartQuestWorker_131

RebelHarborCartQuestWorker_137:
# 350 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_15
	goto RebelHarborCartQuestWorker_136

RebelHarborCartQuestWorker_140:
# 526 "data/maps/RebelHarbourCargoBay/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 527 "data/maps/RebelHarbourCargoBay/scripts.pory"
	fadeoutbgm 1
# 528 "data/maps/RebelHarbourCargoBay/scripts.pory"
	playse SE_BALL_OPEN
# 529 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitse
# 530 "data/maps/RebelHarbourCargoBay/scripts.pory"
	clearflag harborforklift
# 531 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 15
# 532 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 15, RebelHarborCartQuestWorker_Movement_5
# 533 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitmovement 15
# 534 "data/maps/RebelHarbourCargoBay/scripts.pory"
	fadeinbgm 1
# 535 "data/maps/RebelHarbourCargoBay/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 536 "data/maps/RebelHarbourCargoBay/scripts.pory"
	special ItemUseOnFieldCB_Bike
	goto RebelHarborCartQuestWorker_139

RebelHarborCartQuestWorker_142:
# 480 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_36
# 483 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 3, RebelHarborCartQuestWorker_Movement_4
# 484 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RebelHarborCartQuestWorker_Movement_4
# 485 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 486 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_37
# 488 "data/maps/RebelHarbourCargoBay/scripts.pory"
	playse SE_M_SWAGGER2
# 489 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 3, RebelHarborCartQuestWorker_Movement_6
# 490 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitmovement 3
# 491 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_38
# 494 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 3, RebelHarborCartQuestWorker_Movement_5
# 495 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitmovement 3
# 496 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_39
# 498 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_40
# 499 "data/maps/RebelHarbourCargoBay/scripts.pory"
	playfanfare MUS_OBTAIN_B_POINTS
# 500 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_41
# 502 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag forkliftrepairkitrecipe
# 504 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 3, RebelHarborCartQuestWorker_Movement_7
# 505 "data/maps/RebelHarbourCargoBay/scripts.pory"
	playse SE_M_METRONOME
# 507 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_42
# 509 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RebelHarborCartQuestWorker_Movement_3
# 510 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 511 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_43
	goto RebelHarborCartQuestWorker_119

RebelHarborCartQuestWorker_145:
# 353 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_16
	goto RebelHarborCartQuestWorker_144

RebelHarborCartQuestWorker_148:
# 550 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_44
# 556 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeitem 15
# 557 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag harborforklift
# 559 "data/maps/RebelHarbourCargoBay/scripts.pory"
	giveitem ITEM_ACRO_BIKE
# 561 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_45
# 564 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 3, RebelHarborCartQuestWorker_Movement_0
# 565 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitmovement 3
# 567 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_46
# 571 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 3, RebelHarborCartQuestWorker_Movement_1
# 572 "data/maps/RebelHarbourCargoBay/scripts.pory"
	waitmovement 3
# 574 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_47
	goto RebelHarborCartQuestWorker_147

RebelHarborCartQuestWorker_149:
# 547 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_unset pawnedforklift, RebelHarborCartQuestWorker_148
	goto RebelHarborCartQuestWorker_147

RebelHarborCartQuestWorker_150:
	checkitem ITEM_ACRO_BIKE
# 0 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RebelHarborCartQuestWorker_149
	goto RebelHarborCartQuestWorker_147

RebelHarborCartQuestWorker_155:
# 356 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartQuestWorker_Text_17
# 357 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setvar VAR_HARBORCARTBOXCOUNT, 0
# 358 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto harborletstallywork
	goto RebelHarborCartQuestWorker_154


RebelHarborCartFollow::
# 780 "data/maps/RebelHarbourCargoBay/scripts.pory"
	lock
# 782 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 0
	goto_if_eq RebelHarborCartFollow_2
RebelHarborCartFollow_1:
# 787 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 1
	goto_if_eq RebelHarborCartFollow_5
RebelHarborCartFollow_4:
# 792 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 2
	goto_if_eq RebelHarborCartFollow_8
RebelHarborCartFollow_7:
# 797 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 3
	goto_if_eq RebelHarborCartFollow_11
RebelHarborCartFollow_10:
# 803 "data/maps/RebelHarbourCargoBay/scripts.pory"
	release
	return

RebelHarborCartFollow_2:
# 784 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartFollow_Text_0
	goto RebelHarborCartFollow_1

RebelHarborCartFollow_5:
# 789 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartFollow_Text_1
	goto RebelHarborCartFollow_4

RebelHarborCartFollow_8:
# 794 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartFollow_Text_2
	goto RebelHarborCartFollow_7

RebelHarborCartFollow_11:
# 799 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartFollow_Text_3
	goto RebelHarborCartFollow_10


RebelHarborLoadBox1::
# 810 "data/maps/RebelHarbourCargoBay/scripts.pory"
	lock
# 813 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_unset harborcartquestaccepted, RebelHarborLoadBox1_2
# 819 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 0
	goto_if_eq RebelHarborLoadBox1_6
RebelHarborLoadBox1_5:
# 834 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 1
	goto_if_eq RebelHarborLoadBox1_9
RebelHarborLoadBox1_8:
# 849 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 2
	goto_if_eq RebelHarborLoadBox1_14
RebelHarborLoadBox1_13:
# 862 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 3
	goto_if_eq RebelHarborLoadBox1_19
RebelHarborLoadBox1_18:
# 868 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addvar VAR_HARBORCARTBOXCOUNT, + 1
RebelHarborLoadBox1_1:
# 872 "data/maps/RebelHarbourCargoBay/scripts.pory"
	release
	return

RebelHarborLoadBox1_2:
# 815 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborLoadBox1_Text_0
	goto RebelHarborLoadBox1_1

RebelHarborLoadBox1_6:
# 821 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 6
# 822 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborbox1
# 824 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborexampletrolley, RebelHarborLoadBox1_11
	goto RebelHarborLoadBox1_5

RebelHarborLoadBox1_9:
# 836 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 6
# 837 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborbox1
# 839 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborexampletrolley, RebelHarborLoadBox1_16
	goto RebelHarborLoadBox1_8

RebelHarborLoadBox1_11:
# 826 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 2
# 827 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 2, RebelHarborCartQuestWorker_Movement_5
# 828 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 2, 2, 12
# 829 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 830 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX1, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox1_5

RebelHarborLoadBox1_14:
# 851 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 6
# 852 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborbox1
# 853 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborexampletrolley, RebelHarborLoadBox1_21
	goto RebelHarborLoadBox1_13

RebelHarborLoadBox1_16:
# 841 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 8
# 842 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 8, RebelHarborCartQuestWorker_Movement_5
# 843 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 8, 2, 12
# 844 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 845 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX2, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox1_8

RebelHarborLoadBox1_19:
# 864 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborLoadBox1_Text_1
# 865 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofloadbox2
	goto RebelHarborLoadBox1_18

RebelHarborLoadBox1_21:
# 855 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 9
# 856 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 9, RebelHarborCartQuestWorker_Movement_5
# 857 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 9, 2, 12
# 858 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 859 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX3, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox1_13


RebelHarborLoadBox2::
# 877 "data/maps/RebelHarbourCargoBay/scripts.pory"
	lock
# 880 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_unset harborcartquestaccepted, RebelHarborLoadBox2_2
# 888 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 0
	goto_if_eq RebelHarborLoadBox2_6
RebelHarborLoadBox2_5:
# 904 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 1
	goto_if_eq RebelHarborLoadBox2_9
RebelHarborLoadBox2_8:
# 921 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 2
	goto_if_eq RebelHarborLoadBox2_14
RebelHarborLoadBox2_13:
# 937 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 3
	goto_if_eq RebelHarborLoadBox2_19
RebelHarborLoadBox2_18:
# 943 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addvar VAR_HARBORCARTBOXCOUNT, + 1
# 944 "data/maps/RebelHarbourCargoBay/scripts.pory"
endofloadbox2:
RebelHarborLoadBox2_1:
# 947 "data/maps/RebelHarbourCargoBay/scripts.pory"
	release
	return

RebelHarborLoadBox2_2:
# 882 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborLoadBox1_Text_0
	goto RebelHarborLoadBox2_1

RebelHarborLoadBox2_6:
# 890 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 14
# 891 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxs
# 893 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborexampletrolley, RebelHarborLoadBox2_11
	goto RebelHarborLoadBox2_5

RebelHarborLoadBox2_9:
# 906 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 14
# 907 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxs
# 909 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborexampletrolley, RebelHarborLoadBox2_16
	goto RebelHarborLoadBox2_8

RebelHarborLoadBox2_11:
# 896 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 2
# 897 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 2, RebelHarborCartQuestWorker_Movement_3
# 898 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 2, 8, 12
# 899 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 900 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX1, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox2_5

RebelHarborLoadBox2_14:
# 923 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 14
# 924 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxs
# 926 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborexampletrolley, RebelHarborLoadBox2_21
	goto RebelHarborLoadBox2_13

RebelHarborLoadBox2_16:
# 913 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 8
# 914 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 8, RebelHarborCartQuestWorker_Movement_3
# 915 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 8, 8, 12
# 916 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 917 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX2, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox2_8

RebelHarborLoadBox2_19:
# 939 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborLoadBox1_Text_1
# 940 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofloadbox2
	goto RebelHarborLoadBox2_18

RebelHarborLoadBox2_21:
# 928 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 9
# 929 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 9, RebelHarborCartQuestWorker_Movement_3
# 930 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 9, 8, 12
# 931 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 932 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX3, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox2_13


RebelHarborLoadBox3::
# 952 "data/maps/RebelHarbourCargoBay/scripts.pory"
	lock
# 955 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_unset harborcartquestaccepted, RebelHarborLoadBox3_2
# 964 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 0
	goto_if_eq RebelHarborLoadBox3_6
RebelHarborLoadBox3_5:
# 979 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 1
	goto_if_eq RebelHarborLoadBox3_9
RebelHarborLoadBox3_8:
# 995 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 2
	goto_if_eq RebelHarborLoadBox3_14
RebelHarborLoadBox3_13:
# 1010 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 3
	goto_if_eq RebelHarborLoadBox3_19
RebelHarborLoadBox3_18:
# 1016 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addvar VAR_HARBORCARTBOXCOUNT, + 1
RebelHarborLoadBox3_1:
# 1020 "data/maps/RebelHarbourCargoBay/scripts.pory"
	release
	return

RebelHarborLoadBox3_2:
# 957 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborLoadBox1_Text_0
	goto RebelHarborLoadBox3_1

RebelHarborLoadBox3_6:
# 966 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 7
# 967 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxt
# 969 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborexampletrolley, RebelHarborLoadBox3_11
	goto RebelHarborLoadBox3_5

RebelHarborLoadBox3_9:
# 981 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 7
# 982 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxt
# 984 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborexampletrolley, RebelHarborLoadBox3_16
	goto RebelHarborLoadBox3_8

RebelHarborLoadBox3_11:
# 971 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 2
# 972 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 2, RebelHarborCartQuestWorker_Movement_3
# 973 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 2, 6, 15
# 974 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 975 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX1, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox3_5

RebelHarborLoadBox3_14:
# 997 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 7
# 998 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxt
# 1000 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborexampletrolley, RebelHarborLoadBox3_21
	goto RebelHarborLoadBox3_13

RebelHarborLoadBox3_16:
# 986 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 8
# 987 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 8, RebelHarborCartQuestWorker_Movement_3
# 988 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 8, 6, 15
# 989 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 990 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX2, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox3_8

RebelHarborLoadBox3_19:
# 1012 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborLoadBox1_Text_1
# 1013 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofloadbox2
	goto RebelHarborLoadBox3_18

RebelHarborLoadBox3_21:
# 1002 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 9
# 1003 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 9, RebelHarborCartQuestWorker_Movement_3
# 1004 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 9, 6, 15
# 1005 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 1006 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX3, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox3_13


RebelHarborLoadBox4::
# 1026 "data/maps/RebelHarbourCargoBay/scripts.pory"
	lock
# 1029 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_unset harborcartquestaccepted, RebelHarborLoadBox4_2
# 1038 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 0
	goto_if_eq RebelHarborLoadBox4_6
RebelHarborLoadBox4_5:
# 1053 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 1
	goto_if_eq RebelHarborLoadBox4_9
RebelHarborLoadBox4_8:
# 1068 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 2
	goto_if_eq RebelHarborLoadBox4_14
RebelHarborLoadBox4_13:
# 1084 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 3
	goto_if_eq RebelHarborLoadBox4_19
RebelHarborLoadBox4_18:
# 1090 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addvar VAR_HARBORCARTBOXCOUNT, + 1
RebelHarborLoadBox4_1:
# 1094 "data/maps/RebelHarbourCargoBay/scripts.pory"
	release
	return

RebelHarborLoadBox4_2:
# 1031 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborLoadBox1_Text_0
	goto RebelHarborLoadBox4_1

RebelHarborLoadBox4_6:
# 1040 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 11
# 1041 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxf
# 1043 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborexampletrolley, RebelHarborLoadBox4_11
	goto RebelHarborLoadBox4_5

RebelHarborLoadBox4_9:
# 1055 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 11
# 1056 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxf
# 1058 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborexampletrolley, RebelHarborLoadBox4_16
	goto RebelHarborLoadBox4_8

RebelHarborLoadBox4_11:
# 1045 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 2
# 1046 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 2, RebelHarborCartQuestWorker_Movement_5
# 1047 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 2, 3, 15
# 1048 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 1049 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX1, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox4_5

RebelHarborLoadBox4_14:
# 1070 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 11
# 1071 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxf
# 1073 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborexampletrolley, RebelHarborLoadBox4_21
	goto RebelHarborLoadBox4_13

RebelHarborLoadBox4_16:
# 1060 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 8
# 1061 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 8, RebelHarborCartQuestWorker_Movement_5
# 1062 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 8, 3, 15
# 1063 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 1064 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX2, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox4_8

RebelHarborLoadBox4_19:
# 1086 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborLoadBox1_Text_1
# 1087 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofloadbox2
	goto RebelHarborLoadBox4_18

RebelHarborLoadBox4_21:
# 1075 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 9
# 1076 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 9, RebelHarborCartQuestWorker_Movement_5
# 1077 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 9, 3, 15
# 1078 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 1079 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX3, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox4_13


RebelHarborLoadBox5::
# 1099 "data/maps/RebelHarbourCargoBay/scripts.pory"
	lock
# 1102 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_unset harborcartquestaccepted, RebelHarborLoadBox5_2
# 1109 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 0
	goto_if_eq RebelHarborLoadBox5_6
RebelHarborLoadBox5_5:
# 1124 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 1
	goto_if_eq RebelHarborLoadBox5_9
RebelHarborLoadBox5_8:
# 1140 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 2
	goto_if_eq RebelHarborLoadBox5_14
RebelHarborLoadBox5_13:
# 1155 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 3
	goto_if_eq RebelHarborLoadBox5_19
RebelHarborLoadBox5_18:
# 1161 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addvar VAR_HARBORCARTBOXCOUNT, + 1
RebelHarborLoadBox5_1:
# 1165 "data/maps/RebelHarbourCargoBay/scripts.pory"
	release
	return

RebelHarborLoadBox5_2:
# 1104 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborLoadBox1_Text_0
	goto RebelHarborLoadBox5_1

RebelHarborLoadBox5_6:
# 1111 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 10
# 1112 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxv
# 1114 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborexampletrolley, RebelHarborLoadBox5_11
	goto RebelHarborLoadBox5_5

RebelHarborLoadBox5_9:
# 1126 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 10
# 1127 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxv
# 1129 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborexampletrolley, RebelHarborLoadBox5_16
	goto RebelHarborLoadBox5_8

RebelHarborLoadBox5_11:
# 1116 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 2
# 1117 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 2, RebelHarborCartQuestWorker_Movement_5
# 1118 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 2, 2, 22
# 1119 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 1120 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX1, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox5_5

RebelHarborLoadBox5_14:
# 1142 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 10
# 1143 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxv
# 1145 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborexampletrolley, RebelHarborLoadBox5_21
	goto RebelHarborLoadBox5_13

RebelHarborLoadBox5_16:
# 1131 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 8
# 1132 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 8, RebelHarborCartQuestWorker_Movement_5
# 1133 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 8, 2, 22
# 1134 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 1135 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX2, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox5_8

RebelHarborLoadBox5_19:
# 1157 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborLoadBox1_Text_1
# 1158 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofloadbox2
	goto RebelHarborLoadBox5_18

RebelHarborLoadBox5_21:
# 1147 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 9
# 1148 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 9, RebelHarborCartQuestWorker_Movement_5
# 1149 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 9, 2, 22
# 1150 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 1151 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX3, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox5_13


RebelHarborLoadBox6::
# 1169 "data/maps/RebelHarbourCargoBay/scripts.pory"
	lock
# 1172 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_unset harborcartquestaccepted, RebelHarborLoadBox6_2
# 1178 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 0
	goto_if_eq RebelHarborLoadBox6_6
RebelHarborLoadBox6_5:
# 1194 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 1
	goto_if_eq RebelHarborLoadBox6_9
RebelHarborLoadBox6_8:
# 1209 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 2
	goto_if_eq RebelHarborLoadBox6_14
RebelHarborLoadBox6_13:
# 1224 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 3
	goto_if_eq RebelHarborLoadBox6_19
RebelHarborLoadBox6_18:
# 1230 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addvar VAR_HARBORCARTBOXCOUNT, + 1
RebelHarborLoadBox6_1:
# 1234 "data/maps/RebelHarbourCargoBay/scripts.pory"
	release
	return

RebelHarborLoadBox6_2:
# 1174 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborLoadBox1_Text_0
	goto RebelHarborLoadBox6_1

RebelHarborLoadBox6_6:
# 1180 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 12
# 1181 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxx
# 1183 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborexampletrolley, RebelHarborLoadBox6_11
	goto RebelHarborLoadBox6_5

RebelHarborLoadBox6_9:
# 1196 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 12
# 1197 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxx
# 1199 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborexampletrolley, RebelHarborLoadBox6_16
	goto RebelHarborLoadBox6_8

RebelHarborLoadBox6_11:
# 1185 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 2
# 1186 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 2, RebelHarborCartQuestWorker_Movement_5
# 1187 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 2, 3, 25
# 1188 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 1189 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX1, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox6_5

RebelHarborLoadBox6_14:
# 1211 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 12
# 1212 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxx
# 1214 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborexampletrolley, RebelHarborLoadBox6_21
	goto RebelHarborLoadBox6_13

RebelHarborLoadBox6_16:
# 1201 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 8
# 1202 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 8, RebelHarborCartQuestWorker_Movement_5
# 1203 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 8, 3, 25
# 1204 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 1205 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX2, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox6_8

RebelHarborLoadBox6_19:
# 1226 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborLoadBox1_Text_1
# 1227 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofloadbox2
	goto RebelHarborLoadBox6_18

RebelHarborLoadBox6_21:
# 1216 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 9
# 1217 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 9, RebelHarborCartQuestWorker_Movement_5
# 1218 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 9, 3, 25
# 1219 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 1220 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX3, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox6_13


RebelHarborLoadBox7::
# 1238 "data/maps/RebelHarbourCargoBay/scripts.pory"
	lock
# 1241 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_unset harborcartquestaccepted, RebelHarborLoadBox7_2
# 1247 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 0
	goto_if_eq RebelHarborLoadBox7_6
RebelHarborLoadBox7_5:
# 1262 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 1
	goto_if_eq RebelHarborLoadBox7_9
RebelHarborLoadBox7_8:
# 1277 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 2
	goto_if_eq RebelHarborLoadBox7_14
RebelHarborLoadBox7_13:
# 1292 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_HARBORCARTBOXCOUNT, 3
	goto_if_eq RebelHarborLoadBox7_19
RebelHarborLoadBox7_18:
# 1298 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addvar VAR_HARBORCARTBOXCOUNT, + 1
RebelHarborLoadBox7_1:
# 1302 "data/maps/RebelHarbourCargoBay/scripts.pory"
	release
	return

RebelHarborLoadBox7_2:
# 1243 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborLoadBox1_Text_0
	goto RebelHarborLoadBox7_1

RebelHarborLoadBox7_6:
# 1249 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 13
# 1250 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxx
# 1252 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborexampletrolley, RebelHarborLoadBox7_11
	goto RebelHarborLoadBox7_5

RebelHarborLoadBox7_9:
# 1264 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 13
# 1265 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxx
# 1267 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborexampletrolley, RebelHarborLoadBox7_16
	goto RebelHarborLoadBox7_8

RebelHarborLoadBox7_11:
# 1254 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 2
# 1255 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 2, RebelHarborCartQuestWorker_Movement_3
# 1256 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 2, 8, 24
# 1257 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 1258 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX1, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox7_5

RebelHarborLoadBox7_14:
# 1279 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeobject 13
# 1280 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag rebelharborboxx
# 1282 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborexampletrolley, RebelHarborLoadBox7_21
	goto RebelHarborLoadBox7_13

RebelHarborLoadBox7_16:
# 1269 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 8
# 1270 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 8, RebelHarborCartQuestWorker_Movement_3
# 1271 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 8, 8, 24
# 1272 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 1273 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX2, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox7_8

RebelHarborLoadBox7_19:
# 1294 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborLoadBox1_Text_1
# 1295 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofloadbox2
	goto RebelHarborLoadBox7_18

RebelHarborLoadBox7_21:
# 1284 "data/maps/RebelHarbourCargoBay/scripts.pory"
	addobject 9
# 1285 "data/maps/RebelHarbourCargoBay/scripts.pory"
	applymovement 9, RebelHarborCartQuestWorker_Movement_3
# 1286 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setobjectxy 9, 8, 24
# 1287 "data/maps/RebelHarbourCargoBay/scripts.pory"
	destroyfollowernpc
# 1288 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_CARTBOX3, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborLoadBox7_13


RebelHarborCartGrab::
# 1321 "data/maps/RebelHarbourCargoBay/scripts.pory"
	lock
# 1323 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_unset harborcartquestaccepted, RebelHarborCartGrab_2
RebelHarborCartGrab_1:
# 1328 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto_if_set harborcartquestaccepted, RebelHarborCartGrab_5
RebelHarborCartGrab_4:
# 1335 "data/maps/RebelHarbourCargoBay/scripts.pory"
	release
	return

RebelHarborCartGrab_2:
# 1325 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartGrab_Text_0
	goto RebelHarborCartGrab_1

RebelHarborCartGrab_5:
# 1330 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCartGrab_Text_1
# 1331 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setfollowernpc LOCALID_REBELHARBOR_EMPTYCART, FNPC_ALL, RebelHarborCartFollow, PARTNER_RIVAL_FEMALE
	goto RebelHarborCartGrab_4


RebelHarborCargoBaySign::
# 1340 "data/maps/RebelHarbourCargoBay/scripts.pory"
	lock
# 1341 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox RebelHarborCargoBaySign_Text_0
# 1342 "data/maps/RebelHarbourCargoBay/scripts.pory"
	release
	return


trash::
# 1349 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox trash_Text_0
# 1350 "data/maps/RebelHarbourCargoBay/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, trash_Text_1, trash_Text_2
# 1355 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox trash_Text_3
	checkitem ITEM_CHARCOAL, 1
# 0 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq trash_2
trash_1:
	checkitem ITEM_CHARCOAL, 1
# 0 "data/maps/RebelHarbourCargoBay/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq trash_4
	return

trash_2:
# 1360 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox trash_Text_4
	goto trash_1

trash_4:
# 1368 "data/maps/RebelHarbourCargoBay/scripts.pory"
	removeitem ITEM_CHARCOAL, 1
# 1369 "data/maps/RebelHarbourCargoBay/scripts.pory"
	msgbox trash_Text_5
# 1371 "data/maps/RebelHarbourCargoBay/scripts.pory"
	special SwitchCharacters
# 1373 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag harborforklift
# 1374 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setflag harborcartquestaccepted
# 1375 "data/maps/RebelHarbourCargoBay/scripts.pory"
	setvar VAR_HARBORCANTEXITDURINGCARGOQUEST, 1
# 1376 "data/maps/RebelHarbourCargoBay/scripts.pory"
	warpsilent MAP_REBEL_HARBOUR_CARGO_BAY, 4
# 1377 "data/maps/RebelHarbourCargoBay/scripts.pory"
	special ItemUseOnFieldCB_Bike
# 1378 "data/maps/RebelHarbourCargoBay/scripts.pory"
	goto endofharborcartquestworker
	return


# 126 "data/maps/RebelHarbourCargoBay/scripts.pory"
RebelHarborCartQuestPlayerLeavesLeft_Movement_0:
# 126 "data/maps/RebelHarbourCargoBay/scripts.pory"
	walk_right
	step_end

# 195 "data/maps/RebelHarbourCargoBay/scripts.pory"
RebelHarborCartQuestPlayerLeavesRight_Movement_0:
# 195 "data/maps/RebelHarbourCargoBay/scripts.pory"
	walk_left
	step_end

# 234 "data/maps/RebelHarbourCargoBay/scripts.pory"
RebelHarborCargoBayForklift_Movement_0:
# 234 "data/maps/RebelHarbourCargoBay/scripts.pory"
	emote_exclamation_mark
	step_end

# 255 "data/maps/RebelHarbourCargoBay/scripts.pory"
RebelHarborCartQuestWorker_Movement_0:
# 255 "data/maps/RebelHarbourCargoBay/scripts.pory"
	walk_in_place_down
	step_end

# 278 "data/maps/RebelHarbourCargoBay/scripts.pory"
RebelHarborCartQuestWorker_Movement_1:
# 278 "data/maps/RebelHarbourCargoBay/scripts.pory"
	walk_in_place_left
	step_end

# 279 "data/maps/RebelHarbourCargoBay/scripts.pory"
RebelHarborCartQuestWorker_Movement_2:
# 279 "data/maps/RebelHarbourCargoBay/scripts.pory"
	walk_in_place_right
	step_end

# 331 "data/maps/RebelHarbourCargoBay/scripts.pory"
RebelHarborCartQuestWorker_Movement_3:
# 331 "data/maps/RebelHarbourCargoBay/scripts.pory"
	face_right
	step_end

# 468 "data/maps/RebelHarbourCargoBay/scripts.pory"
RebelHarborCartQuestWorker_Movement_4:
# 468 "data/maps/RebelHarbourCargoBay/scripts.pory"
	face_down
	step_end

# 471 "data/maps/RebelHarbourCargoBay/scripts.pory"
RebelHarborCartQuestWorker_Movement_5:
# 471 "data/maps/RebelHarbourCargoBay/scripts.pory"
	face_left
	step_end

# 489 "data/maps/RebelHarbourCargoBay/scripts.pory"
RebelHarborCartQuestWorker_Movement_6:
# 489 "data/maps/RebelHarbourCargoBay/scripts.pory"
	emote_double_exclamation_mark
	step_end

# 504 "data/maps/RebelHarbourCargoBay/scripts.pory"
RebelHarborCartQuestWorker_Movement_7:
# 504 "data/maps/RebelHarbourCargoBay/scripts.pory"
	emote_question_mark
	step_end

TryForceBike_Text_0:
# 49 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Forcing Bike.$"

TrySwitchCharacters_Text_0:
# 60 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Changing characters.$"

RebelHarborCartQuestPlayerLeavesLeft_Text_0:
# 74 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Hey, where are you going!? There's no\n"
	.string "boxes over there.\p"
	.string "Unless you want to call it quits?$"

RebelHarborCartQuestPlayerLeavesLeft_Text_1:
# 78 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Yes$"

RebelHarborCartQuestPlayerLeavesLeft_Text_2:
# 79 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "No$"

RebelHarborCartQuestPlayerLeavesLeft_Text_3:
# 85 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Well, you haven't delivered anything, so\n"
	.string "there's no money for you.$"

RebelHarborCartQuestPlayerLeavesLeft_Text_4:
# 89 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Just leave that trolley over there.\n"
	.string "Someone will get more use off it.$"

RebelHarborCartQuestPlayerLeavesLeft_Text_5:
# 94 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Next time, I hope you make better use\n"
	.string "of that forklift I gave you!$"

RebelHarborCartQuestPlayerLeavesLeft_Text_6:
# 124 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Well, you've done some work, so come\n"
	.string "here so I can tally it and give you your\l"
	.string "pay.$"

RebelHarborCartQuestPlayerLeavesLeft_Text_7:
# 132 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Then get back to work. You can take a\n"
	.string "break once you're done!$"

RebelHarborCargoBayForklift_Text_0:
# 215 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "The forklift is in a good state now.$"

RebelHarborCargoBayForklift_Text_1:
# 220 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "This forklift shows signs of great\n"
	.string "misuse.$"

RebelHarborCargoBayForklift_Text_2:
# 227 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "This forklift is not fit for driving, but\n"
	.string "it could be repaired with a Forklift\l"
	.string "Repair Kit.$"

RebelHarborCargoBayForklift_Text_3:
# 235 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "That's... a Forklift Repair Kit! You're a\n"
	.string "life saver!$"

RebelHarborCartQuestWorker_Text_0:
# 259 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Give me a hand, and let's repair this\n"
	.string "beauty right away!$"

RebelHarborCartQuestWorker_Text_1:
# 276 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "{COLOR GREEN}The Mini Forklift is now repaired!$"

RebelHarborCartQuestWorker_Text_2:
# 282 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Good job, kid! You're handy for your\n"
	.string "age!\p"
	.string "Now you can use this next time you work\n"
	.string "for us! Can't thank you enough.$"

RebelHarborCartQuestWorker_Text_3:
# 290 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Come back tomorrow - we'll likely need\n"
	.string "some help again.$"

RebelHarborCartQuestWorker_Text_4:
# 296 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Yeah?$"

RebelHarborCartQuestWorker_Text_5:
# 299 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Deliver boxes$"

RebelHarborCartQuestWorker_Text_6:
# 300 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Call it quits$"

RebelHarborCartQuestWorker_Text_7:
# 306 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "... you don't have any boxes. Are you\n"
	.string "okay?$"

RebelHarborCartQuestWorker_Text_8:
# 312 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Hm, one box. Taking it easy, hey?$"

RebelHarborCartQuestWorker_Text_9:
# 317 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Two boxes? Let's see...$"

RebelHarborCartQuestWorker_Text_10:
# 322 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Three boxes at once? Now that's a hard\n"
	.string "worker.$"

RebelHarborCartQuestWorker_Text_11:
# 337 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "That's your first box delivered. Still\n"
	.string "many to go!$"

RebelHarborCartQuestWorker_Text_12:
# 340 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "That's two boxes delivered. Keep at it.$"

RebelHarborCartQuestWorker_Text_13:
# 343 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "That's three boxes delivered. Getting\n"
	.string "there!$"

RebelHarborCartQuestWorker_Text_14:
# 347 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "That's four boxes delivered. More than\n"
	.string "half-way there!$"

RebelHarborCartQuestWorker_Text_15:
# 350 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "That's five boxes delivered. Just two\n"
	.string "more to go.$"

RebelHarborCartQuestWorker_Text_16:
# 353 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "That's six boxes delivered. Only one\n"
	.string "more left!$"

RebelHarborCartQuestWorker_Text_17:
# 356 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "That's seven boxes delivered. Pretty\n"
	.string "sure that's all of them.$"

RebelHarborCartQuestWorker_Text_18:
# 369 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Alright, let's tally how much work you've\n"
	.string "done...$"

RebelHarborCartQuestWorker_Text_19:
# 374 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "... absolutely none. Are you just fooling\n"
	.string "around!?$"

RebelHarborCartQuestWorker_Text_20:
# 380 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Give me that back, and come back when\n"
	.string "you grow up.$"

RebelHarborCartQuestWorker_Text_21:
# 384 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "I hope you make better use of that\n"
	.string "forklift in the future!$"

RebelHarborCartQuestWorker_Text_22:
# 390 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "One box delivered. That's 200¥.$"

RebelHarborCartQuestWorker_Text_23:
# 396 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "I expected better. If you come again, I\n"
	.string "hope you work a bit longer!$"

RebelHarborCartQuestWorker_Text_24:
# 401 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Two boxes delivered. That's 400¥.$"

RebelHarborCartQuestWorker_Text_25:
# 412 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Three boxes delivered. That's 600¥.$"

RebelHarborCartQuestWorker_Text_26:
# 418 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "You were a little help, I guess.\p"
	.string "If you come again, I hope you work a bit\n"
	.string "longer!$"

RebelHarborCartQuestWorker_Text_27:
# 423 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Four boxes delivered. That's 800¥.$"

RebelHarborCartQuestWorker_Text_28:
# 429 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "You left some work to do. You should be\n"
	.string "a bit more ambitious in life.$"

RebelHarborCartQuestWorker_Text_29:
# 434 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Five boxes delivered. That's 1000¥.$"

RebelHarborCartQuestWorker_Text_30:
# 445 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Six boxes delivered. That's 1200¥.$"

RebelHarborCartQuestWorker_Text_31:
# 451 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "That was a good hustle. You should come\n"
	.string "back tomorrow!$"

RebelHarborCartQuestWorker_Text_32:
# 456 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Seven boxes delivered. That's 1400¥.$"

RebelHarborCartQuestWorker_Text_33:
# 463 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Damn, I've never seen this place so\n"
	.string "organized. Way to go, kid!$"

RebelHarborCartQuestWorker_Text_34:
# 469 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "It's a shame we still haven't been able\n"
	.string "to find a Forklift Repair Kit for this\l"
	.string "beauty.$"

RebelHarborCartQuestWorker_Text_35:
# 472 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "They don't have any at the Hardware\n"
	.string "Store. And Devon won't sell us any.\p"
	.string "There might not be a single one in the\n"
	.string "Rebel Zone, unless someone were to make\l"
	.string "it.\p"
	.string "But no one around is THAT handy... too\n"
	.string "much to hope for, hey?$"

RebelHarborCartQuestWorker_Text_36:
# 480 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "You're a natural at this. If you had a\n"
	.string "forklift, that'd be a sight...$"

RebelHarborCartQuestWorker_Text_37:
# 486 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "But, as you can see, our only one here is\n"
	.string "busted.$"

RebelHarborCartQuestWorker_Text_38:
# 491 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "One of those stupid grunts was racing\n"
	.string "with it, and slammed it against a wall.$"

RebelHarborCartQuestWorker_Text_39:
# 496 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "We'd need a Forklift Repair Kit to get it\n"
	.string "back in order, and...$"

RebelHarborCartQuestWorker_Text_40:
# 498 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "{COLOR GREEN}{PLAYER} observes the broken\n"
	.string "forklift...$"

RebelHarborCartQuestWorker_Text_41:
# 500 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "{COLOR GREEN}{PLAYER} figures out how to craft a\n"
	.string "{COLOR RED}Forklift Repair Kit!$"

RebelHarborCartQuestWorker_Text_42:
# 507 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "... hey, are you listening to me? You can\n"
	.string "go. Shift is over.$"

RebelHarborCartQuestWorker_Text_43:
# 511 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "But we could really use your help again\n"
	.string "tomorrow. Take care now!$"

RebelHarborCartQuestWorker_Text_44:
# 550 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Before you go... I know this is an odd\n"
	.string "request, but...\p"
	.string "I want you to keep this for me.$"

RebelHarborCartQuestWorker_Text_45:
# 561 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "This key has Pokéball technology - it'll\n"
	.string "keep the forklift inside, like balls do\l"
	.string "with Pokémon.$"

RebelHarborCartQuestWorker_Text_46:
# 567 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "It's sad to see it go... but if we keep it\n"
	.string "here, those good-for-nothing grunts\l"
	.string "will just use it to race again, next time\l"
	.string "I'm not looking.$"

RebelHarborCartQuestWorker_Text_47:
# 574 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "It'll be safer with you. In exchange,\n"
	.string "make sure you drop by as often as\l"
	.string "possible to lend a hand, you hear me?$"

RebelHarborCartQuestWorker_Text_48:
# 588 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Hey kid. Interested in some part-time\n"
	.string "work?$"

RebelHarborCartQuestWorker_Text_49:
# 595 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "What kind of work?$"

RebelHarborCartQuestWorker_Text_50:
# 601 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "It's the same I already explained -\n"
	.string "clean your ears!$"

RebelHarborCartQuestWorker_Text_51:
# 603 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "You see, unlike in Devon facilities like\n"
	.string "Oldale Warehouse...\p"
	.string "We don't have Pokémon specialized in\n"
	.string "organizing cargo here.\p"
	.string "And not many Rebels want to do this\n"
	.string "“boring work”. So we're understaffed.$"

RebelHarborCartQuestWorker_Text_52:
# 610 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "But now that the forklift is repaired,\n"
	.string "none of those things are a problem!\p"
	.string "Why don't you get on it and get some\n"
	.string "work done? It'll be fun and profitable!$"

RebelHarborCartQuestWorker_Text_53:
# 617 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "I need you to use this trolley and bring\n"
	.string "some of the white boxes around.$"

RebelHarborCartQuestWorker_Text_54:
# 621 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "We also have this forklift, but it's\n"
	.string "broken right now.$"

RebelHarborCartQuestWorker_Text_55:
# 624 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "So, are you down for some good work?$"

RebelHarborCartQuestWorker_Text_56:
# 632 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Too bad. Clear the area, then.$"

RebelHarborCartQuestWorker_Text_57:
# 639 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "That's the spirit - and they say folks\n"
	.string "your age are lazy!$"

RebelHarborCartQuestWorker_Text_58:
# 640 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "It's simple. You see, unlike in Devon\n"
	.string "facilities like Oldale Warehouse...\p"
	.string "We don't have Pokémon specialized in\n"
	.string "organizing cargo here.\p"
	.string "And not many Rebels want to do this\n"
	.string "“boring work”. So we're understaffed.$"

RebelHarborCartQuestWorker_Text_59:
# 654 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Now, with that out of the way... here's\n"
	.string "the trolley!$"

RebelHarborCartQuestWorker_Text_60:
# 663 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Great - it's time to test the newly\n"
	.string "repaired forklift then! Here's the key!$"

RebelHarborCartQuestWorker_Text_61:
# 666 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Get it into the ignition, and have a\n"
	.string "drive!$"

RebelHarborCartQuestWorker_Text_62:
# 672 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "What are you doing? Just get the key in\n"
	.string "the ignition! Don't be scared now!$"

RebelHarborCartQuestWorker_Text_63:
# 697 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Wait - where's that forklift I gave you?\n"
	.string "I hope you have just left it back home...\p"
	.string "Well, guess you'll have to use the hand\n"
	.string "trolley then. Here it is!$"

RebelHarborCartQuestWorker_Text_64:
# 708 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Great - I guess you'll use that forklift\n"
	.string "I gave you?$"

RebelHarborCartQuestWorker_Text_65:
# 711 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Yes, I'll drive the forklift$"

RebelHarborCartQuestWorker_Text_66:
# 712 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "No, I'll use the hand trolley$"

RebelHarborCartQuestWorker_Text_67:
# 715 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "That's what I wanted to here - get in\n"
	.string "then!$"

RebelHarborCartQuestWorker_Text_68:
# 739 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Really? Well, guess it's good to\n"
	.string "exercise once in a while. Here it is!$"

RebelHarborCartQuestWorker_Text_69:
# 749 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Good - you know how it goes. Here's the\n"
	.string "trolley!$"

RebelHarborCartQuestWorker_Text_70:
# 761 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "{COLOR GREEN}{PLAYER} is now using a Transport\n"
	.string "Trolley!$"

RebelHarborCartQuestWorker_Text_71:
# 763 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Load the boxes on that and bring them\n"
	.string "to me.\p"
	.string "It's 200¥ per delivered box,\n"
	.string "non-negotiable! Get on with it!$"

RebelHarborCartFollow_Text_0:
# 784 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "The Platform Trolley is empty.$"

RebelHarborCartFollow_Text_1:
# 789 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "There's a single box in the Platform\n"
	.string "Trolley.$"

RebelHarborCartFollow_Text_2:
# 794 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "There's two boxes in the Platform\n"
	.string "Trolley.$"

RebelHarborCartFollow_Text_3:
# 799 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "There's three boxes in the Platform\n"
	.string "Trolley. Can't carry any more.$"

RebelHarborLoadBox1_Text_0:
# 815 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "The box seems a little out of place.$"

RebelHarborLoadBox1_Text_1:
# 864 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Can't carry any more boxes... should\n"
	.string "bring them back to the boss.$"

RebelHarborCartGrab_Text_0:
# 1325 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "It's a platform trolley.$"

RebelHarborCartGrab_Text_1:
# 1330 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "{PLAYER} is using the platform\n"
	.string "trolley.$"

RebelHarborCargoBaySign_Text_0:
# 1341 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "To Eastern Bay.$"

trash_Text_0:
# 1349 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Will you use a trolley, or a forklift?$"

trash_Text_1:
# 1351 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "I'll use a trolley$"

trash_Text_2:
# 1352 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "I'll use a forklift$"

trash_Text_3:
# 1355 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "A hard-worker, hey? That's what I like\n"
	.string "to see. Here's the trolley!$"

trash_Text_4:
# 1360 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Hmm... but I don't see any Machine Fuel\n"
	.string "on you.\p"
	.string "It's becoming hard to find - I think\n"
	.string "that greedy pair at the Hardware Store\l"
	.string "is hoarding all of it.\p"
	.string "Well, you'll have to do some exercise\n"
	.string "then. Here's the trolley!$"

trash_Text_5:
# 1369 "data/maps/RebelHarbourCargoBay/scripts.pory"
	.string "Great, you brought some Machine Fuel.\n"
	.string "I'll pour it in the forklift - you get in!$"
