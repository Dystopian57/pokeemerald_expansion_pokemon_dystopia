# 1 "data/maps/PetalburgBeachClinic/scripts.pory"


PetalburgBeachClinic_MapScripts::
# 5 "data/maps/PetalburgBeachClinic/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, PetalburgBeachClinicMapscriptBundle
# 6 "data/maps/PetalburgBeachClinic/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, PetalburgBeachClinicMapscriptBundle
# 7 "data/maps/PetalburgBeachClinic/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, PetalburgBeachClinicMapscriptBundle
	.byte 0


PetalburgBeachClinicMapscriptBundle::
# 12 "data/maps/PetalburgBeachClinic/scripts.pory"
	gettimeofday
# 13 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_0x8000, TIME_MORNING
	goto_if_eq PetalburgBeachClinicMapscriptBundle_2
PetalburgBeachClinicMapscriptBundle_1:
# 16 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_0x8000, TIME_DAY
	goto_if_eq PetalburgBeachClinicMapscriptBundle_5
PetalburgBeachClinicMapscriptBundle_4:
# 19 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_0x8000, TIME_EVENING
	goto_if_eq PetalburgBeachClinicMapscriptBundle_8
PetalburgBeachClinicMapscriptBundle_7:
# 22 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_0x8000, TIME_NIGHT
	goto_if_eq PetalburgBeachClinicMapscriptBundle_11
PetalburgBeachClinicMapscriptBundle_10:
# 26 "data/maps/PetalburgBeachClinic/scripts.pory"
enddaynightpetalburgbeachclinic:
# 28 "data/maps/PetalburgBeachClinic/scripts.pory"
	gettimeofday
# 29 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_0x8000, TIME_MORNING
	goto_if_eq PetalburgBeachClinicMapscriptBundle_14
PetalburgBeachClinicMapscriptBundle_13:
# 32 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_0x8000, TIME_DAY
	goto_if_eq PetalburgBeachClinicMapscriptBundle_17
PetalburgBeachClinicMapscriptBundle_16:
# 35 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_0x8000, TIME_EVENING
	goto_if_eq PetalburgBeachClinicMapscriptBundle_20
PetalburgBeachClinicMapscriptBundle_19:
# 38 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_0x8000, TIME_NIGHT
	goto_if_eq PetalburgBeachClinicMapscriptBundle_23
PetalburgBeachClinicMapscriptBundle_22:
# 41 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto WallyClinicRandomPokePatientSpawn
# 42 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto DayNightNPC
	return

PetalburgBeachClinicMapscriptBundle_2:
# 14 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto enddaynightpetalburgbeachclinic
	goto PetalburgBeachClinicMapscriptBundle_1

PetalburgBeachClinicMapscriptBundle_5:
# 17 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto enddaynightpetalburgbeachclinic
	goto PetalburgBeachClinicMapscriptBundle_4

PetalburgBeachClinicMapscriptBundle_8:
# 20 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto enddaynightpetalburgbeachclinic
	goto PetalburgBeachClinicMapscriptBundle_7

PetalburgBeachClinicMapscriptBundle_11:
# 23 "data/maps/PetalburgBeachClinic/scripts.pory"
	playbgm MUS_TAKARASUSHI, TRUE
# 24 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto enddaynightpetalburgbeachclinic
	goto PetalburgBeachClinicMapscriptBundle_10

PetalburgBeachClinicMapscriptBundle_14:
# 30 "data/maps/PetalburgBeachClinic/scripts.pory"
	setweather WEATHER_NONE
	goto PetalburgBeachClinicMapscriptBundle_13

PetalburgBeachClinicMapscriptBundle_17:
# 33 "data/maps/PetalburgBeachClinic/scripts.pory"
	setweather WEATHER_NONE
	goto PetalburgBeachClinicMapscriptBundle_16

PetalburgBeachClinicMapscriptBundle_20:
# 36 "data/maps/PetalburgBeachClinic/scripts.pory"
	setweather WEATHER_NONE
	goto PetalburgBeachClinicMapscriptBundle_19

PetalburgBeachClinicMapscriptBundle_23:
# 39 "data/maps/PetalburgBeachClinic/scripts.pory"
	setweather WEATHER_SHADE
	goto PetalburgBeachClinicMapscriptBundle_22


WallyClinicRandomPokePatientSpawn::
# 48 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto_if_unset dailypokepatientatwallysclinic, WallyClinicRandomPokePatientSpawn_1
	return

WallyClinicRandomPokePatientSpawn_1:
# 51 "data/maps/PetalburgBeachClinic/scripts.pory"
	random 5
# 52 "data/maps/PetalburgBeachClinic/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 53 "data/maps/PetalburgBeachClinic/scripts.pory"
	switch VAR_RESULT
# 55 "data/maps/PetalburgBeachClinic/scripts.pory"
	case 0, WallyClinicRandomPokePatientSpawn_5
# 63 "data/maps/PetalburgBeachClinic/scripts.pory"
	case 1, WallyClinicRandomPokePatientSpawn_6
# 70 "data/maps/PetalburgBeachClinic/scripts.pory"
	case 2, WallyClinicRandomPokePatientSpawn_7
# 77 "data/maps/PetalburgBeachClinic/scripts.pory"
	case 3, WallyClinicRandomPokePatientSpawn_8
# 84 "data/maps/PetalburgBeachClinic/scripts.pory"
	case 4, WallyClinicRandomPokePatientSpawn_9
WallyClinicRandomPokePatientSpawn_3:
# 92 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag dailypokepatientatwallysclinic
	return

WallyClinicRandomPokePatientSpawn_5:
# 56 "data/maps/PetalburgBeachClinic/scripts.pory"
	clearflag swinubatwallysclinic
# 57 "data/maps/PetalburgBeachClinic/scripts.pory"
	addobject 7
# 58 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag cuboneatwallysclinic
# 59 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag scraggyatwallysclinic
# 60 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag shuckleatwallysclinic
# 61 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag numelatwallysclinic
	goto WallyClinicRandomPokePatientSpawn_3

WallyClinicRandomPokePatientSpawn_6:
# 64 "data/maps/PetalburgBeachClinic/scripts.pory"
	clearflag cuboneatwallysclinic
# 65 "data/maps/PetalburgBeachClinic/scripts.pory"
	addobject 11
# 66 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag swinubatwallysclinic
# 67 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag scraggyatwallysclinic
# 68 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag shuckleatwallysclinic
# 69 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag numelatwallysclinic
	goto WallyClinicRandomPokePatientSpawn_3

WallyClinicRandomPokePatientSpawn_7:
# 71 "data/maps/PetalburgBeachClinic/scripts.pory"
	clearflag scraggyatwallysclinic
# 72 "data/maps/PetalburgBeachClinic/scripts.pory"
	addobject 12
# 73 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag cuboneatwallysclinic
# 74 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag swinubatwallysclinic
# 75 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag shuckleatwallysclinic
# 76 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag numelatwallysclinic
	goto WallyClinicRandomPokePatientSpawn_3

WallyClinicRandomPokePatientSpawn_8:
# 78 "data/maps/PetalburgBeachClinic/scripts.pory"
	clearflag shuckleatwallysclinic
# 79 "data/maps/PetalburgBeachClinic/scripts.pory"
	addobject 13
# 80 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag cuboneatwallysclinic
# 81 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag scraggyatwallysclinic
# 82 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag swinubatwallysclinic
# 83 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag numelatwallysclinic
	goto WallyClinicRandomPokePatientSpawn_3

WallyClinicRandomPokePatientSpawn_9:
# 85 "data/maps/PetalburgBeachClinic/scripts.pory"
	clearflag numelatwallysclinic
# 86 "data/maps/PetalburgBeachClinic/scripts.pory"
	addobject 14
# 87 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag cuboneatwallysclinic
# 88 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag scraggyatwallysclinic
# 89 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag shuckleatwallysclinic
# 90 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag swinubatwallysclinic
	goto WallyClinicRandomPokePatientSpawn_3


WallyPartTimeDaily::
# 102 "data/maps/PetalburgBeachClinic/scripts.pory"
	lock
# 104 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_WALLYBERRYQUEST, 4
	goto_if_eq WallyPartTimeDaily_2
# 1394 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto_if_unset dailywallyparttimequest, WallyPartTimeDaily_9
WallyPartTimeDaily_8:
# 1399 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto_if_set dailywallyparttimequest, WallyPartTimeDaily_17
WallyPartTimeDaily_1:
# 1406 "data/maps/PetalburgBeachClinic/scripts.pory"
	release
	return

WallyPartTimeDaily_2:
# 108 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadeoutbgm 1
# 109 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadeinbgm 1
# 110 "data/maps/PetalburgBeachClinic/scripts.pory"
	playbgm MUS_POKE_CENTER, TRUE
# 113 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto_if_unset swinubatwallysclinic, WallyPartTimeDaily_6
WallyPartTimeDaily_5:
# 189 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto_if_unset cuboneatwallysclinic, WallyPartTimeDaily_12
WallyPartTimeDaily_11:
# 261 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto_if_unset scraggyatwallysclinic, WallyPartTimeDaily_20
WallyPartTimeDaily_19:
# 332 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto_if_unset shuckleatwallysclinic, WallyPartTimeDaily_29
WallyPartTimeDaily_28:
# 423 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto_if_unset numelatwallysclinic, WallyPartTimeDaily_41
WallyPartTimeDaily_40:
# 495 "data/maps/PetalburgBeachClinic/scripts.pory"
	clearflag wallydailysecondpoke
# 498 "data/maps/PetalburgBeachClinic/scripts.pory"
	random 5
# 499 "data/maps/PetalburgBeachClinic/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 500 "data/maps/PetalburgBeachClinic/scripts.pory"
	switch VAR_RESULT
# 502 "data/maps/PetalburgBeachClinic/scripts.pory"
	case 0, WallyPartTimeDaily_54
# 506 "data/maps/PetalburgBeachClinic/scripts.pory"
	case 1, WallyPartTimeDaily_55
# 510 "data/maps/PetalburgBeachClinic/scripts.pory"
	case 2, WallyPartTimeDaily_56
# 514 "data/maps/PetalburgBeachClinic/scripts.pory"
	case 3, WallyPartTimeDaily_57
# 518 "data/maps/PetalburgBeachClinic/scripts.pory"
	case 4, WallyPartTimeDaily_58
WallyPartTimeDaily_52:
# 525 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_BALL
# 526 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 527 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_BALL_OPEN
# 528 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 529 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 532 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_WALLYPARTTIMEPOKE, 6
	goto_if_eq WallyPartTimeDaily_69
WallyPartTimeDaily_68:
# 602 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_WALLYPARTTIMEPOKE, 7
	goto_if_eq WallyPartTimeDaily_78
WallyPartTimeDaily_77:
# 669 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_WALLYPARTTIMEPOKE, 8
	goto_if_eq WallyPartTimeDaily_87
WallyPartTimeDaily_86:
# 739 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_WALLYPARTTIMEPOKE, 9
	goto_if_eq WallyPartTimeDaily_96
WallyPartTimeDaily_95:
# 817 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_WALLYPARTTIMEPOKE, 10
	goto_if_eq WallyPartTimeDaily_108
WallyPartTimeDaily_107:
# 881 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 882 "data/maps/PetalburgBeachClinic/scripts.pory"
	removeobject 9
# 883 "data/maps/PetalburgBeachClinic/scripts.pory"
	removeobject 10
# 884 "data/maps/PetalburgBeachClinic/scripts.pory"
	removeobject 15
# 885 "data/maps/PetalburgBeachClinic/scripts.pory"
	removeobject 17
# 886 "data/maps/PetalburgBeachClinic/scripts.pory"
	removeobject 16
# 887 "data/maps/PetalburgBeachClinic/scripts.pory"
	removeobject 19
# 888 "data/maps/PetalburgBeachClinic/scripts.pory"
	removeobject 20
# 889 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag wallydailysecondpoke
# 890 "data/maps/PetalburgBeachClinic/scripts.pory"
	clearflag wallydailythirdpoke
# 893 "data/maps/PetalburgBeachClinic/scripts.pory"
	random 5
# 894 "data/maps/PetalburgBeachClinic/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 895 "data/maps/PetalburgBeachClinic/scripts.pory"
	switch VAR_RESULT
# 897 "data/maps/PetalburgBeachClinic/scripts.pory"
	case 0, WallyPartTimeDaily_121
# 901 "data/maps/PetalburgBeachClinic/scripts.pory"
	case 1, WallyPartTimeDaily_122
# 905 "data/maps/PetalburgBeachClinic/scripts.pory"
	case 2, WallyPartTimeDaily_123
# 909 "data/maps/PetalburgBeachClinic/scripts.pory"
	case 3, WallyPartTimeDaily_124
# 913 "data/maps/PetalburgBeachClinic/scripts.pory"
	case 4, WallyPartTimeDaily_125
WallyPartTimeDaily_119:
# 920 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_BALL
# 921 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 922 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_BALL_OPEN
# 923 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 924 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 928 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_WALLYPARTTIMEPOKE, 11
	goto_if_eq WallyPartTimeDaily_136
WallyPartTimeDaily_135:
# 1024 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_WALLYPARTTIMEPOKE, 12
	goto_if_eq WallyPartTimeDaily_145
WallyPartTimeDaily_144:
# 1131 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_WALLYPARTTIMEPOKE, 13
	goto_if_eq WallyPartTimeDaily_154
WallyPartTimeDaily_153:
# 1196 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_WALLYPARTTIMEPOKE, 14
	goto_if_eq WallyPartTimeDaily_163
WallyPartTimeDaily_162:
# 1269 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_WALLYPARTTIMEPOKE, 15
	goto_if_eq WallyPartTimeDaily_176
WallyPartTimeDaily_175:
# 1356 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 1357 "data/maps/PetalburgBeachClinic/scripts.pory"
	removeobject 22
# 1358 "data/maps/PetalburgBeachClinic/scripts.pory"
	removeobject 23
# 1359 "data/maps/PetalburgBeachClinic/scripts.pory"
	removeobject 24
# 1360 "data/maps/PetalburgBeachClinic/scripts.pory"
	removeobject 25
# 1361 "data/maps/PetalburgBeachClinic/scripts.pory"
	removeobject 26
# 1362 "data/maps/PetalburgBeachClinic/scripts.pory"
	removeobject 19
# 1363 "data/maps/PetalburgBeachClinic/scripts.pory"
	removeobject 20
# 1364 "data/maps/PetalburgBeachClinic/scripts.pory"
	removeobject 27
# 1365 "data/maps/PetalburgBeachClinic/scripts.pory"
	removeobject 28
# 1366 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag wallydailysecondpoke
# 1367 "data/maps/PetalburgBeachClinic/scripts.pory"
	clearflag wallydailythirdpoke
# 1369 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_BALL
# 1370 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1371 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 1373 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_115
# 1374 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 1375 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_WALLYBERRYQUEST, 7
# 1376 "data/maps/PetalburgBeachClinic/scripts.pory"
	gettimeofday
# 1378 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_0x8000, TIME_NIGHT
	goto_if_eq WallyPartTimeDaily_189
# 1385 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadeoutbgm 1
# 1386 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadeinbgm 1
# 1387 "data/maps/PetalburgBeachClinic/scripts.pory"
	playbgm MUS_SOOTHING, TRUE
	goto WallyPartTimeDaily_1

WallyPartTimeDaily_6:
# 115 "data/maps/PetalburgBeachClinic/scripts.pory"
	bufferspeciesname STR_VAR_1, SPECIES_SWINUB
# 116 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_SWINUB, CRY_MODE_WEAK
# 117 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_0
# 119 "data/maps/PetalburgBeachClinic/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, WallyPartTimeDaily_Text_1, WallyPartTimeDaily_Text_2, WallyPartTimeDaily_Text_3
# 124 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq WallyPartTimeDaily_15
WallyPartTimeDaily_14:
# 149 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq WallyPartTimeDaily_26
WallyPartTimeDaily_25:
# 164 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq WallyPartTimeDaily_38
WallyPartTimeDaily_37:
# 179 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 180 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 181 "data/maps/PetalburgBeachClinic/scripts.pory"
	clearflag FLAG_TEMP_HIDE_FOLLOWER
# 182 "data/maps/PetalburgBeachClinic/scripts.pory"
	removeobject 7
# 183 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag swinubatwallysclinic
# 184 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, WallyPartTimeDaily_Movement_1
	goto WallyPartTimeDaily_5

WallyPartTimeDaily_9:
# 1396 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_116
	goto WallyPartTimeDaily_8

WallyPartTimeDaily_12:
# 191 "data/maps/PetalburgBeachClinic/scripts.pory"
	bufferspeciesname STR_VAR_1, SPECIES_CUBONE
# 192 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_CUBONE, CRY_MODE_WEAK
# 193 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_7
# 195 "data/maps/PetalburgBeachClinic/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, WallyPartTimeDaily_Text_8, WallyPartTimeDaily_Text_9, WallyPartTimeDaily_Text_10
# 200 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq WallyPartTimeDaily_23
WallyPartTimeDaily_22:
# 216 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq WallyPartTimeDaily_35
WallyPartTimeDaily_34:
# 238 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq WallyPartTimeDaily_50
WallyPartTimeDaily_49:
# 254 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 255 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 256 "data/maps/PetalburgBeachClinic/scripts.pory"
	removeobject 11
# 257 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag cuboneatwallysclinic
	goto WallyPartTimeDaily_11

WallyPartTimeDaily_15:
# 126 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 127 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 128 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag FLAG_TEMP_HIDE_FOLLOWER
# 129 "data/maps/PetalburgBeachClinic/scripts.pory"
	hidefollower
# 130 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_CONTEST_CONDITION_LOSE
# 131 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 132 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_CONTEST_CONDITION_LOSE
# 133 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 134 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_LEDGE
# 135 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 136 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_SWINUB, CRY_MODE_NORMAL
# 137 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 138 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, WallyPartTimeDaily_Movement_0
# 139 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 140 "data/maps/PetalburgBeachClinic/scripts.pory"
	addobject 18
# 141 "data/maps/PetalburgBeachClinic/scripts.pory"
	setobjectxy 18, 2, 15
# 142 "data/maps/PetalburgBeachClinic/scripts.pory"
	setobjectxy 7, 0, 0
# 143 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 144 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_4
# 145 "data/maps/PetalburgBeachClinic/scripts.pory"
	addvar VAR_WALLYPARTTIMESUCCESS, + 1
# 146 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag firstwallypatientcured
	goto WallyPartTimeDaily_14

WallyPartTimeDaily_17:
# 1401 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_117
	goto WallyPartTimeDaily_1

WallyPartTimeDaily_20:
# 263 "data/maps/PetalburgBeachClinic/scripts.pory"
	bufferspeciesname STR_VAR_1, SPECIES_SCRAGGY
# 264 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_SCRAGGY, CRY_MODE_WEAK
# 265 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_14
# 268 "data/maps/PetalburgBeachClinic/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, WallyPartTimeDaily_Text_15, WallyPartTimeDaily_Text_16, WallyPartTimeDaily_Text_17
# 273 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq WallyPartTimeDaily_32
WallyPartTimeDaily_31:
# 291 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq WallyPartTimeDaily_47
WallyPartTimeDaily_46:
# 307 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq WallyPartTimeDaily_66
WallyPartTimeDaily_65:
# 324 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 325 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 326 "data/maps/PetalburgBeachClinic/scripts.pory"
	removeobject 12
# 327 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag scraggyatwallysclinic
	goto WallyPartTimeDaily_19

WallyPartTimeDaily_23:
# 202 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 203 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 204 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_SPIT_UP
# 205 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 206 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_SKETCH
# 207 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 208 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_METRONOME
# 209 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 210 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_CUBONE, CRY_MODE_WEAK
# 211 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 212 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 213 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_11
	goto WallyPartTimeDaily_22

WallyPartTimeDaily_26:
# 151 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 152 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 153 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BUBBLE
# 154 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 155 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_SWINUB, CRY_MODE_HIGH_PITCH
# 156 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_SUPER_EFFECTIVE
# 157 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 158 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_DIVE
# 159 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 160 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 161 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_5
	goto WallyPartTimeDaily_25

WallyPartTimeDaily_29:
# 334 "data/maps/PetalburgBeachClinic/scripts.pory"
	bufferspeciesname STR_VAR_1, SPECIES_SHUCKLE
# 335 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_SHUCKLE, CRY_MODE_WEAK
# 336 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_21
# 339 "data/maps/PetalburgBeachClinic/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, WallyPartTimeDaily_Text_22, WallyPartTimeDaily_Text_23, WallyPartTimeDaily_Text_24
# 344 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq WallyPartTimeDaily_44
WallyPartTimeDaily_43:
# 375 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq WallyPartTimeDaily_63
WallyPartTimeDaily_62:
# 399 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq WallyPartTimeDaily_75
WallyPartTimeDaily_74:
# 414 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 415 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 416 "data/maps/PetalburgBeachClinic/scripts.pory"
	removeobject 13
# 417 "data/maps/PetalburgBeachClinic/scripts.pory"
	removeobject 21
# 418 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag shuckleatwallysclinic
	goto WallyPartTimeDaily_28

WallyPartTimeDaily_32:
# 275 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 276 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 277 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_DOUBLE_TEAM
# 278 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 279 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_MIST
# 280 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 281 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BIND
# 282 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 283 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BIND
# 284 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 285 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_SCRAGGY, CRY_MODE_WEAK
# 286 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 287 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 288 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_18
	goto WallyPartTimeDaily_31

WallyPartTimeDaily_35:
# 218 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 219 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 220 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_SPIT_UP
# 221 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 222 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_CONTEST_ICON_CLEAR
# 223 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 224 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_CONTEST_ICON_CLEAR
# 225 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 226 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_SWAGGER2
# 227 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 228 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_CUBONE, CRY_MODE_HIGH_PITCH
# 229 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 230 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_CUBONE, CRY_MODE_HIGH_PITCH
# 231 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 232 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 234 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_12
	goto WallyPartTimeDaily_34

WallyPartTimeDaily_38:
# 166 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 167 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 168 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_SCRATCH
# 169 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 170 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_SCRATCH
# 171 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 172 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_SCRATCH
# 173 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 174 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_SWINUB, CRY_MODE_WEAK
# 175 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 176 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 177 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_6
	goto WallyPartTimeDaily_37

WallyPartTimeDaily_41:
# 425 "data/maps/PetalburgBeachClinic/scripts.pory"
	bufferspeciesname STR_VAR_1, SPECIES_NUMEL
# 426 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_NUMEL, CRY_MODE_WEAK
# 427 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_28
# 429 "data/maps/PetalburgBeachClinic/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, WallyPartTimeDaily_Text_29, WallyPartTimeDaily_Text_30, WallyPartTimeDaily_Text_31
# 434 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq WallyPartTimeDaily_60
WallyPartTimeDaily_59:
# 452 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq WallyPartTimeDaily_72
WallyPartTimeDaily_71:
# 473 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq WallyPartTimeDaily_84
WallyPartTimeDaily_83:
# 486 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 487 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 488 "data/maps/PetalburgBeachClinic/scripts.pory"
	removeobject 14
# 489 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag numelatwallysclinic
	goto WallyPartTimeDaily_40

WallyPartTimeDaily_44:
# 346 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 348 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8004, 2
# 349 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8005, 6
# 350 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8006, 4
# 351 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8007, 4
# 352 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BONEMERANG
# 353 "data/maps/PetalburgBeachClinic/scripts.pory"
	special ShakeCamera
# 354 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 356 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8004, 2
# 357 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8005, 6
# 358 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8006, 4
# 359 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8007, 4
# 360 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BONEMERANG
# 361 "data/maps/PetalburgBeachClinic/scripts.pory"
	special ShakeCamera
# 362 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 364 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_DIZZY_PUNCH
# 365 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 366 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_DIZZY_PUNCH
# 367 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 368 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_DIZZY_PUNCH
# 369 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 370 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_SHUCKLE, CRY_MODE_WEAK
# 371 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 372 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_25
	goto WallyPartTimeDaily_43

WallyPartTimeDaily_47:
# 293 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 294 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 295 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_DOUBLE_TEAM
# 296 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 297 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_MIST
# 298 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 299 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BIND
# 300 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 301 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_SCRAGGY, CRY_MODE_WEAK
# 302 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 303 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 304 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_19
	goto WallyPartTimeDaily_46

WallyPartTimeDaily_50:
# 240 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 241 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_CONTEST_ICON_CLEAR
# 242 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 243 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_CONTEST_ICON_CLEAR
# 244 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 245 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_ATTRACT
# 246 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 11, WallyPartTimeDaily_Movement_2
# 247 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement 11
# 248 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_CUBONE, CRY_MODE_HIGH_PITCH
# 249 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 250 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_13
# 251 "data/maps/PetalburgBeachClinic/scripts.pory"
	addvar VAR_WALLYPARTTIMESUCCESS, + 1
# 252 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag firstwallypatientcured
	goto WallyPartTimeDaily_49

WallyPartTimeDaily_54:
# 503 "data/maps/PetalburgBeachClinic/scripts.pory"
	addobject 9
# 504 "data/maps/PetalburgBeachClinic/scripts.pory"
	setobjectxy 9, 1, 16
# 505 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_WALLYPARTTIMEPOKE, 6
	goto WallyPartTimeDaily_52

WallyPartTimeDaily_55:
# 507 "data/maps/PetalburgBeachClinic/scripts.pory"
	addobject 10
# 508 "data/maps/PetalburgBeachClinic/scripts.pory"
	setobjectxy 10, 1, 16
# 509 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_WALLYPARTTIMEPOKE, 7
	goto WallyPartTimeDaily_52

WallyPartTimeDaily_56:
# 511 "data/maps/PetalburgBeachClinic/scripts.pory"
	addobject 15
# 512 "data/maps/PetalburgBeachClinic/scripts.pory"
	setobjectxy 15, 1, 16
# 513 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_WALLYPARTTIMEPOKE, 8
	goto WallyPartTimeDaily_52

WallyPartTimeDaily_57:
# 515 "data/maps/PetalburgBeachClinic/scripts.pory"
	addobject 16
# 516 "data/maps/PetalburgBeachClinic/scripts.pory"
	setobjectxy 16, 1, 16
# 517 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_WALLYPARTTIMEPOKE, 9
	goto WallyPartTimeDaily_52

WallyPartTimeDaily_58:
# 519 "data/maps/PetalburgBeachClinic/scripts.pory"
	addobject 17
# 520 "data/maps/PetalburgBeachClinic/scripts.pory"
	setobjectxy 17, 1, 16
# 521 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_WALLYPARTTIMEPOKE, 10
	goto WallyPartTimeDaily_52

WallyPartTimeDaily_60:
# 436 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 437 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 438 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_BALL_TRAY_ENTER
# 439 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 440 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_YAWN
# 441 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 442 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_YAWN
# 443 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 444 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_EMBER
# 445 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 446 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_NUMEL, CRY_MODE_WEAK
# 447 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 448 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 449 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_32
	goto WallyPartTimeDaily_59

WallyPartTimeDaily_63:
# 377 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 378 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 379 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_POISON_POWDER
# 380 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 381 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_SHUCKLE, CRY_MODE_WEAK
# 382 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 383 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BITE
# 384 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 385 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BITE
# 386 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 387 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_SHUCKLE, CRY_MODE_WEAK
# 388 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 389 "data/maps/PetalburgBeachClinic/scripts.pory"
	addobject 21
# 390 "data/maps/PetalburgBeachClinic/scripts.pory"
	setobjectxy 21, 1, 16
# 391 "data/maps/PetalburgBeachClinic/scripts.pory"
	setobjectxy 13, 0, 0
# 393 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 394 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_26
# 395 "data/maps/PetalburgBeachClinic/scripts.pory"
	addvar VAR_WALLYPARTTIMESUCCESS, + 1
# 396 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag firstwallypatientcured
	goto WallyPartTimeDaily_62

WallyPartTimeDaily_66:
# 309 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 310 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 311 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_DOUBLE_TEAM
# 312 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 313 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_MIST
# 314 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 315 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_SKETCH
# 316 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 317 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_SCRAGGY, CRY_MODE_HIGH_PITCH
# 318 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 319 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 320 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_20
# 321 "data/maps/PetalburgBeachClinic/scripts.pory"
	addvar VAR_WALLYPARTTIMESUCCESS, + 1
# 322 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag firstwallypatientcured
	goto WallyPartTimeDaily_65

WallyPartTimeDaily_69:
# 534 "data/maps/PetalburgBeachClinic/scripts.pory"
	bufferspeciesname STR_VAR_2, SPECIES_PIKACHU_SAFE
# 535 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_PIKACHU_SAFE, CRY_MODE_WEAK
# 536 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_36
# 538 "data/maps/PetalburgBeachClinic/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, WallyPartTimeDaily_Text_37, WallyPartTimeDaily_Text_38, WallyPartTimeDaily_Text_39
# 543 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq WallyPartTimeDaily_81
WallyPartTimeDaily_80:
# 560 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq WallyPartTimeDaily_93
WallyPartTimeDaily_92:
# 578 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq WallyPartTimeDaily_105
WallyPartTimeDaily_104:
# 597 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
	goto WallyPartTimeDaily_68

WallyPartTimeDaily_72:
# 454 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 455 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 456 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BIND
# 457 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 458 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_SPIT_UP
# 459 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 460 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_NUMEL, CRY_MODE_HIGH_PITCH
# 461 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 462 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 463 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_33
# 464 "data/maps/PetalburgBeachClinic/scripts.pory"
	giveitem ITEM_HARD_STONE
# 465 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_ATTRACT
# 466 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 14, WallyPartTimeDaily_Movement_2
# 467 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement 14
# 468 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_34
# 469 "data/maps/PetalburgBeachClinic/scripts.pory"
	addvar VAR_WALLYPARTTIMESUCCESS, + 1
# 470 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag firstwallypatientcured
	goto WallyPartTimeDaily_71

WallyPartTimeDaily_75:
# 401 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 402 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 403 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_ABSORB
# 404 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 405 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BIND
# 406 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 407 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BIND
# 408 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 409 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_SHUCKLE, CRY_MODE_HIGH_PITCH
# 410 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 411 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 412 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_27
	goto WallyPartTimeDaily_74

WallyPartTimeDaily_78:
# 604 "data/maps/PetalburgBeachClinic/scripts.pory"
	bufferspeciesname STR_VAR_2, SPECIES_MAGNEMITE
# 605 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_MAGNEMITE, CRY_MODE_WEAK
# 606 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_44
# 608 "data/maps/PetalburgBeachClinic/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, WallyPartTimeDaily_Text_45, WallyPartTimeDaily_Text_46, WallyPartTimeDaily_Text_47
# 613 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq WallyPartTimeDaily_90
WallyPartTimeDaily_89:
# 631 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq WallyPartTimeDaily_102
WallyPartTimeDaily_101:
# 645 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq WallyPartTimeDaily_117
WallyPartTimeDaily_116:
# 663 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
	goto WallyPartTimeDaily_77

WallyPartTimeDaily_81:
# 545 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 546 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, WallyPartTimeDaily_Movement_4
# 547 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 548 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_SWITCH
# 549 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 550 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_ATTRACT
# 551 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 9, WallyPartTimeDaily_Movement_2
# 552 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement 9
# 553 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_40
# 554 "data/maps/PetalburgBeachClinic/scripts.pory"
	addvar VAR_WALLYPARTTIMESUCCESS, + 1
# 555 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag secondwallypatientcured
# 556 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, WallyPartTimeDaily_Movement_5
# 557 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
	goto WallyPartTimeDaily_80

WallyPartTimeDaily_84:
# 475 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 476 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BUBBLE
# 477 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 478 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_SUPER_EFFECTIVE
# 479 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 480 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 14, WallyPartTimeDaily_Movement_3
# 481 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement 14
# 482 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_NUMEL, CRY_MODE_HIGH_PITCH
# 483 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 484 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_35
	goto WallyPartTimeDaily_83

WallyPartTimeDaily_87:
# 671 "data/maps/PetalburgBeachClinic/scripts.pory"
	bufferspeciesname STR_VAR_2, SPECIES_ZUBAT
# 672 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_ZUBAT, CRY_MODE_WEAK
# 673 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 674 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_52
# 676 "data/maps/PetalburgBeachClinic/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, WallyPartTimeDaily_Text_53, WallyPartTimeDaily_Text_54, WallyPartTimeDaily_Text_55
# 681 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq WallyPartTimeDaily_99
WallyPartTimeDaily_98:
# 701 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq WallyPartTimeDaily_114
WallyPartTimeDaily_113:
# 723 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq WallyPartTimeDaily_133
WallyPartTimeDaily_132:
# 733 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
	goto WallyPartTimeDaily_86

WallyPartTimeDaily_90:
# 615 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 616 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_SWITCH
# 617 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 618 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_SWITCH
# 619 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 620 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_ROTATING_GATE
# 621 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 622 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_SWAGGER2
# 623 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 10, WallyPartTimeDaily_Movement_8
# 624 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement 10
# 625 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_MAGNEMITE, CRY_MODE_WEAK
# 626 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_48
	goto WallyPartTimeDaily_89

WallyPartTimeDaily_93:
# 562 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 563 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_CONTEST_ICON_CLEAR
# 564 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 565 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BITE
# 566 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 567 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BITE
# 568 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 569 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_METRONOME
# 570 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 9, WallyPartTimeDaily_Movement_6
# 571 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement 9
# 572 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_PIKACHU_SAFE, CRY_MODE_WEAK
# 573 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 574 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_41
	goto WallyPartTimeDaily_92

WallyPartTimeDaily_96:
# 741 "data/maps/PetalburgBeachClinic/scripts.pory"
	bufferspeciesname STR_VAR_2, SPECIES_MUDDER
# 742 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_MUDDER, CRY_MODE_WEAK
# 743 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 744 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_59
# 746 "data/maps/PetalburgBeachClinic/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, WallyPartTimeDaily_Text_60, WallyPartTimeDaily_Text_61, WallyPartTimeDaily_Text_62
# 751 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq WallyPartTimeDaily_111
WallyPartTimeDaily_110:
# 775 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq WallyPartTimeDaily_130
WallyPartTimeDaily_129:
# 798 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq WallyPartTimeDaily_142
WallyPartTimeDaily_141:
# 813 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
	goto WallyPartTimeDaily_95

WallyPartTimeDaily_99:
# 683 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 684 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_SKETCH
# 685 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 686 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_SKETCH
# 687 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 688 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_SWAGGER2
# 689 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 15, WallyPartTimeDaily_Movement_8
# 690 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement 15
# 691 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_ZUBAT, CRY_MODE_WEAK
# 692 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 693 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BITE
# 694 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 695 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_SPIT_UP
# 696 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 697 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_56
	goto WallyPartTimeDaily_98

WallyPartTimeDaily_102:
# 633 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 634 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_THUNDERBOLT2
# 635 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 636 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_METRONOME
# 637 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 10, WallyPartTimeDaily_Movement_6
# 638 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement 10
# 639 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_MAGNEMITE, CRY_MODE_NORMAL
# 640 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 641 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_49
	goto WallyPartTimeDaily_101

WallyPartTimeDaily_105:
# 580 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 581 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_BALL_TRAY_ENTER
# 582 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 583 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_PIKACHU_SAFE, CRY_MODE_HIGH_PITCH
# 584 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 585 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_STAT_DECREASE
# 586 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 587 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_42
# 588 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 9, WallyPartTimeDaily_Movement_7
# 589 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement 9
# 590 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_PIKACHU_SAFE, CRY_MODE_WEAK
# 591 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 592 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_FAINT
# 593 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 594 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_43
	goto WallyPartTimeDaily_104

WallyPartTimeDaily_108:
# 819 "data/maps/PetalburgBeachClinic/scripts.pory"
	bufferspeciesname STR_VAR_2, SPECIES_VERIWOODO
# 820 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_VERIWOODO, CRY_MODE_WEAK
# 821 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 822 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_66
# 825 "data/maps/PetalburgBeachClinic/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, WallyPartTimeDaily_Text_67, WallyPartTimeDaily_Text_68, WallyPartTimeDaily_Text_69
# 830 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq WallyPartTimeDaily_127
WallyPartTimeDaily_126:
# 850 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq WallyPartTimeDaily_139
WallyPartTimeDaily_138:
# 865 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq WallyPartTimeDaily_151
WallyPartTimeDaily_150:
# 875 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
	goto WallyPartTimeDaily_107

WallyPartTimeDaily_111:
# 753 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 754 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 755 "data/maps/PetalburgBeachClinic/scripts.pory"
	addobject 19
# 756 "data/maps/PetalburgBeachClinic/scripts.pory"
	setobjectxy 16, 0, 0
# 757 "data/maps/PetalburgBeachClinic/scripts.pory"
	setobjectxy 19, 1, 16
# 758 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BITE
# 759 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 760 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BITE
# 761 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 762 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_TOXIC
# 763 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 764 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 766 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_GRIMER, CRY_MODE_NORMAL
# 767 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 768 "data/maps/PetalburgBeachClinic/scripts.pory"
	playfanfare MUS_EVOLVED
# 769 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_63
# 770 "data/maps/PetalburgBeachClinic/scripts.pory"
	addvar VAR_WALLYPARTTIMESUCCESS, + 1
# 771 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag secondwallypatientcured
	goto WallyPartTimeDaily_110

WallyPartTimeDaily_114:
# 703 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 704 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_REPEL
# 705 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 706 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_REPEL
# 707 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 708 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_ATTRACT
# 709 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 15, WallyPartTimeDaily_Movement_2
# 710 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement 15
# 711 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8004, 2
# 712 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8005, 6
# 713 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8006, 4
# 714 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8007, 4
# 715 "data/maps/PetalburgBeachClinic/scripts.pory"
	special ShakeCamera
# 716 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_ZUBAT, CRY_MODE_HIGH_PITCH
# 717 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 718 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_57
# 719 "data/maps/PetalburgBeachClinic/scripts.pory"
	addvar VAR_WALLYPARTTIMESUCCESS, + 1
# 720 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag secondwallypatientcured
	goto WallyPartTimeDaily_113

WallyPartTimeDaily_117:
# 647 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 648 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_TAIL_WHIP
# 649 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 650 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_TAIL_WHIP
# 651 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 652 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_50
# 653 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 654 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 10, WallyPartTimeDaily_Movement_3
# 655 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_FAINT_ATTACK
# 656 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 657 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_MAGNEMITE, CRY_MODE_HIGH_PITCH
# 658 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 659 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_51
# 660 "data/maps/PetalburgBeachClinic/scripts.pory"
	addvar VAR_WALLYPARTTIMESUCCESS, + 1
# 661 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag secondwallypatientcured
	goto WallyPartTimeDaily_116

WallyPartTimeDaily_121:
# 898 "data/maps/PetalburgBeachClinic/scripts.pory"
	addobject 22
# 899 "data/maps/PetalburgBeachClinic/scripts.pory"
	setobjectxy 22, 1, 16
# 900 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_WALLYPARTTIMEPOKE, 11
	goto WallyPartTimeDaily_119

WallyPartTimeDaily_122:
# 902 "data/maps/PetalburgBeachClinic/scripts.pory"
	addobject 23
# 903 "data/maps/PetalburgBeachClinic/scripts.pory"
	setobjectxy 23, 1, 16
# 904 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_WALLYPARTTIMEPOKE, 12
	goto WallyPartTimeDaily_119

WallyPartTimeDaily_123:
# 906 "data/maps/PetalburgBeachClinic/scripts.pory"
	addobject 24
# 907 "data/maps/PetalburgBeachClinic/scripts.pory"
	setobjectxy 24, 1, 16
# 908 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_WALLYPARTTIMEPOKE, 13
	goto WallyPartTimeDaily_119

WallyPartTimeDaily_124:
# 910 "data/maps/PetalburgBeachClinic/scripts.pory"
	addobject 25
# 911 "data/maps/PetalburgBeachClinic/scripts.pory"
	setobjectxy 25, 1, 16
# 912 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_WALLYPARTTIMEPOKE, 14
	goto WallyPartTimeDaily_119

WallyPartTimeDaily_125:
# 914 "data/maps/PetalburgBeachClinic/scripts.pory"
	addobject 26
# 915 "data/maps/PetalburgBeachClinic/scripts.pory"
	setobjectxy 26, 1, 16
# 916 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_WALLYPARTTIMEPOKE, 15
	goto WallyPartTimeDaily_119

WallyPartTimeDaily_127:
# 832 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 833 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BITE
# 834 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 835 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BITE
# 836 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 837 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_RG_POKE_JUMP_SUCCESS
# 838 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 839 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_ATTRACT
# 840 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 17, WallyPartTimeDaily_Movement_2
# 841 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement 17
# 842 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_VERIWOODO, CRY_MODE_HIGH_PITCH
# 843 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 844 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_70
# 845 "data/maps/PetalburgBeachClinic/scripts.pory"
	addvar VAR_WALLYPARTTIMESUCCESS, + 1
# 846 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag secondwallypatientcured
	goto WallyPartTimeDaily_126

WallyPartTimeDaily_130:
# 777 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 778 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 779 "data/maps/PetalburgBeachClinic/scripts.pory"
	addobject 20
# 780 "data/maps/PetalburgBeachClinic/scripts.pory"
	setobjectxy 16, 0, 0
# 781 "data/maps/PetalburgBeachClinic/scripts.pory"
	setobjectxy 20, 1, 16
# 782 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BITE
# 783 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 784 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BITE
# 785 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 786 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_TOXIC
# 787 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 788 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 790 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_GRIMER, CRY_MODE_NORMAL
# 791 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 792 "data/maps/PetalburgBeachClinic/scripts.pory"
	playfanfare MUS_EVOLVED
# 793 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_64
# 794 "data/maps/PetalburgBeachClinic/scripts.pory"
	addvar VAR_WALLYPARTTIMESUCCESS, + 1
# 795 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag secondwallypatientcured
	goto WallyPartTimeDaily_129

WallyPartTimeDaily_133:
# 725 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 726 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_METRONOME
# 727 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 15, WallyPartTimeDaily_Movement_6
# 728 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement 15
# 729 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_58
# 730 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
	goto WallyPartTimeDaily_132

WallyPartTimeDaily_136:
# 930 "data/maps/PetalburgBeachClinic/scripts.pory"
	bufferspeciesname STR_VAR_3, SPECIES_MUNCHLAX
# 931 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_FIELD_POISON
# 932 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 933 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_MUNCHLAX, CRY_MODE_WEAK
# 934 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_73
# 937 "data/maps/PetalburgBeachClinic/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, WallyPartTimeDaily_Text_74, WallyPartTimeDaily_Text_75, WallyPartTimeDaily_Text_76
# 942 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq WallyPartTimeDaily_148
WallyPartTimeDaily_147:
# 958 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq WallyPartTimeDaily_160
WallyPartTimeDaily_159:
# 1005 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq WallyPartTimeDaily_171
	goto WallyPartTimeDaily_135

WallyPartTimeDaily_139:
# 852 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 853 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_SKETCH
# 854 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 855 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_SKETCH
# 856 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 857 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_SWAGGER2
# 858 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 17, WallyPartTimeDaily_Movement_8
# 859 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement 17
# 860 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_VERIWOODO, CRY_MODE_HIGH_PITCH
# 861 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 862 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_71
	goto WallyPartTimeDaily_138

WallyPartTimeDaily_142:
# 800 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 801 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BUBBLE
# 802 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 803 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BUBBLE
# 804 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 805 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_RG_POKE_JUMP_SUCCESS
# 806 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 807 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_GRIMER, CRY_MODE_HIGH_PITCH
# 808 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 16, WallyPartTimeDaily_Movement_2
# 809 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement 16
# 810 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_65
	goto WallyPartTimeDaily_141

WallyPartTimeDaily_145:
# 1026 "data/maps/PetalburgBeachClinic/scripts.pory"
	bufferspeciesname STR_VAR_3, SPECIES_MARILL
# 1027 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_MARILL, CRY_MODE_WEAK
# 1028 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_82
# 1030 "data/maps/PetalburgBeachClinic/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, WallyPartTimeDaily_Text_83, WallyPartTimeDaily_Text_84, WallyPartTimeDaily_Text_85
# 1035 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq WallyPartTimeDaily_157
WallyPartTimeDaily_156:
# 1053 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq WallyPartTimeDaily_169
WallyPartTimeDaily_168:
# 1113 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq WallyPartTimeDaily_184
	goto WallyPartTimeDaily_144

WallyPartTimeDaily_148:
# 944 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 945 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_SKETCH
# 946 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 947 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_SKETCH
# 948 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 949 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_METRONOME
# 950 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 22, WallyPartTimeDaily_Movement_6
# 951 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement 22
# 952 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_MUNCHLAX, CRY_MODE_WEAK
# 953 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 955 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_77
	goto WallyPartTimeDaily_147

WallyPartTimeDaily_151:
# 867 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 868 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_METRONOME
# 869 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 17, WallyPartTimeDaily_Movement_6
# 870 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement 17
# 871 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_VERIWOODO, CRY_MODE_WEAK
# 872 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_72
	goto WallyPartTimeDaily_150

WallyPartTimeDaily_154:
# 1133 "data/maps/PetalburgBeachClinic/scripts.pory"
	bufferspeciesname STR_VAR_3, SPECIES_STARYU
# 1134 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_STARYU, CRY_MODE_WEAK
# 1135 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 1136 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_95
# 1138 "data/maps/PetalburgBeachClinic/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, WallyPartTimeDaily_Text_96, WallyPartTimeDaily_Text_97, WallyPartTimeDaily_Text_98
# 1143 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq WallyPartTimeDaily_166
WallyPartTimeDaily_165:
# 1165 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq WallyPartTimeDaily_182
WallyPartTimeDaily_181:
# 1180 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq WallyPartTimeDaily_199
WallyPartTimeDaily_198:
# 1192 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
	goto WallyPartTimeDaily_153

WallyPartTimeDaily_157:
# 1037 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 1038 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 1039 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BUBBLE
# 1040 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1041 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BUBBLE
# 1042 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1043 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_MARILL, CRY_MODE_HIGH_PITCH
# 1044 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 1045 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_LEDGE
# 1046 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1047 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_DIVE
# 1048 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1049 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 1050 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_86
	goto WallyPartTimeDaily_156

WallyPartTimeDaily_160:
# 960 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 961 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_YAWN
# 962 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 964 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_78
# 966 "data/maps/PetalburgBeachClinic/scripts.pory"
	dynmultichoice 0, 0, TRUE, 1, 0, DYN_MULTICHOICE_CB_NONE, WallyPartTimeDaily_Text_79
# 969 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq WallyPartTimeDaily_173
	goto WallyPartTimeDaily_159

WallyPartTimeDaily_163:
# 1198 "data/maps/PetalburgBeachClinic/scripts.pory"
	bufferspeciesname STR_VAR_3, SPECIES_TAMARAKKU
# 1199 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_TAMARAKKU, CRY_MODE_WEAK
# 1200 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 1201 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_102
# 1204 "data/maps/PetalburgBeachClinic/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, WallyPartTimeDaily_Text_103, WallyPartTimeDaily_Text_104, WallyPartTimeDaily_Text_98
# 1209 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq WallyPartTimeDaily_179
WallyPartTimeDaily_178:
# 1231 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq WallyPartTimeDaily_196
WallyPartTimeDaily_195:
# 1256 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq WallyPartTimeDaily_208
WallyPartTimeDaily_207:
# 1265 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
	goto WallyPartTimeDaily_162

WallyPartTimeDaily_166:
# 1145 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 1146 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 1147 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_HORN_ATTACK
# 1148 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1149 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BIND
# 1150 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1151 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BIND
# 1152 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1153 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_STARYU, CRY_MODE_HIGH_PITCH
# 1154 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 1155 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_COMET_PUNCH
# 1156 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1157 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_BALL_THROW
# 1158 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1159 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 1160 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_99
	goto WallyPartTimeDaily_165

WallyPartTimeDaily_169:
# 1055 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 1056 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_TAIL_WHIP
# 1057 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1059 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_87
# 1060 "data/maps/PetalburgBeachClinic/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, WallyPartTimeDaily_Text_88, WallyPartTimeDaily_Text_89, WallyPartTimeDaily_Text_90
# 1065 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq WallyPartTimeDaily_187
WallyPartTimeDaily_186:
# 1079 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq WallyPartTimeDaily_202
WallyPartTimeDaily_201:
# 1095 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq WallyPartTimeDaily_210
	goto WallyPartTimeDaily_168

WallyPartTimeDaily_171:
# 1007 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 1008 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BITE
# 1009 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1010 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_TOXIC
# 1011 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1012 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_MUNCHLAX, CRY_MODE_WEAK
# 1013 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 1014 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_SPIT_UP
# 1015 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1016 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_81
	goto WallyPartTimeDaily_135

WallyPartTimeDaily_173:
# 971 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 972 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_TAIL_WHIP
# 973 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 974 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_TAIL_WHIP
# 975 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 977 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_MUNCHLAX, CRY_MODE_HIGH_PITCH
# 978 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 980 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8004, 2
# 981 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8005, 6
# 982 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8006, 4
# 983 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8007, 4
# 984 "data/maps/PetalburgBeachClinic/scripts.pory"
	special ShakeCamera
# 986 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_SPIT_UP
# 988 "data/maps/PetalburgBeachClinic/scripts.pory"
	addobject 27
# 989 "data/maps/PetalburgBeachClinic/scripts.pory"
	setobjectxy 27, 1, 15
# 990 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 22, WallyPartTimeDaily_Movement_9
# 991 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement 22
# 992 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 27, WallyPartTimeDaily_Movement_10
# 994 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_GUMMIN, CRY_MODE_WEAK
# 995 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 997 "data/maps/PetalburgBeachClinic/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 998 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_80
# 999 "data/maps/PetalburgBeachClinic/scripts.pory"
	addvar VAR_WALLYPARTTIMESUCCESS, + 1
# 1000 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag thirdwallypatientcured
	goto WallyPartTimeDaily_159

WallyPartTimeDaily_176:
# 1271 "data/maps/PetalburgBeachClinic/scripts.pory"
	bufferspeciesname STR_VAR_3, SPECIES_DOUNO
# 1272 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_DOUNO, CRY_MODE_WEAK
# 1273 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 1274 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_108
# 1277 "data/maps/PetalburgBeachClinic/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, WallyPartTimeDaily_Text_109, WallyPartTimeDaily_Text_110, WallyPartTimeDaily_Text_111
# 1282 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq WallyPartTimeDaily_193
WallyPartTimeDaily_192:
# 1320 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq WallyPartTimeDaily_205
WallyPartTimeDaily_204:
# 1336 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq WallyPartTimeDaily_213
WallyPartTimeDaily_212:
# 1351 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
	goto WallyPartTimeDaily_175

WallyPartTimeDaily_179:
# 1211 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 1212 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 1213 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_HORN_ATTACK
# 1214 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1215 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_HORN_ATTACK
# 1216 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1217 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_EGG_HATCH
# 1218 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1219 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_TAMARAKKU, CRY_MODE_HIGH_PITCH
# 1220 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 1221 "data/maps/PetalburgBeachClinic/scripts.pory"
	setobjectxy 25, 0, 0
# 1222 "data/maps/PetalburgBeachClinic/scripts.pory"
	addobject 28
# 1223 "data/maps/PetalburgBeachClinic/scripts.pory"
	setobjectxy 28, 1, 16
# 1224 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 1225 "data/maps/PetalburgBeachClinic/scripts.pory"
	playfanfare MUS_EVOLVED
# 1226 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_105
# 1227 "data/maps/PetalburgBeachClinic/scripts.pory"
	addvar VAR_WALLYPARTTIMESUCCESS, + 1
# 1228 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag thirdwallypatientcured
	goto WallyPartTimeDaily_178

WallyPartTimeDaily_182:
# 1167 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 1168 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BUBBLE
# 1169 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1170 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BUBBLE
# 1171 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1172 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_METRONOME
# 1173 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 24, WallyPartTimeDaily_Movement_11
# 1174 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement 24
# 1175 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_STARYU, CRY_MODE_WEAK
# 1176 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 1177 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_100
	goto WallyPartTimeDaily_181

WallyPartTimeDaily_184:
# 1115 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 1116 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_TAIL_WHIP
# 1117 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1118 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BIND
# 1119 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1120 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_MARILL, CRY_MODE_WEAK
# 1121 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 1122 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_94
	goto WallyPartTimeDaily_144

WallyPartTimeDaily_187:
# 1067 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 1068 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_ABSORB
# 1069 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1070 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BUBBLE
# 1071 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1072 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BUBBLE
# 1073 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1074 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_MARILL, CRY_MODE_WEAK
# 1075 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 1076 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_91
	goto WallyPartTimeDaily_186

WallyPartTimeDaily_189:
# 1380 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadeoutbgm 1
# 1381 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadeinbgm 1
# 1382 "data/maps/PetalburgBeachClinic/scripts.pory"
	playbgm MUS_TAKARASUSHI, TRUE
	goto WallyPartTimeDaily_1

WallyPartTimeDaily_193:
# 1284 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 1286 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, WallyPartTimeDaily_Movement_12
# 1287 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement OBJ_EVENT_ID_FOLLOWER, WallyPartTimeDaily_Movement_13
# 1288 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement OBJ_EVENT_ID_FOLLOWER
# 1290 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_BALL
# 1291 "data/maps/PetalburgBeachClinic/scripts.pory"
	setobjectxy 29, 1, 15
# 1292 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1295 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 26, WallyPartTimeDaily_Movement_9
# 1296 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_DOUNO, CRY_MODE_HIGH_PITCH
# 1297 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 1299 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8004, 2
# 1300 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8005, 6
# 1301 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8006, 4
# 1302 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8007, 4
# 1303 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_HORN_ATTACK
# 1304 "data/maps/PetalburgBeachClinic/scripts.pory"
	special ShakeCamera
# 1305 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1307 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8004, 2
# 1308 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8005, 6
# 1309 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8006, 4
# 1310 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8007, 4
# 1311 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_HORN_ATTACK
# 1312 "data/maps/PetalburgBeachClinic/scripts.pory"
	special ShakeCamera
# 1313 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1315 "data/maps/PetalburgBeachClinic/scripts.pory"
	removeobject 29
# 1316 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_112
	goto WallyPartTimeDaily_192

WallyPartTimeDaily_196:
# 1233 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 1235 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8004, 2
# 1236 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8005, 6
# 1237 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8006, 4
# 1238 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8007, 4
# 1239 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_SWITCH
# 1240 "data/maps/PetalburgBeachClinic/scripts.pory"
	special ShakeCamera
# 1241 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1243 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8004, 2
# 1244 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8005, 6
# 1245 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8006, 4
# 1246 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_0x8007, 4
# 1247 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_SWITCH
# 1248 "data/maps/PetalburgBeachClinic/scripts.pory"
	special ShakeCamera
# 1250 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1251 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_NOT_EFFECTIVE
# 1252 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1253 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_106
	goto WallyPartTimeDaily_195

WallyPartTimeDaily_199:
# 1182 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 1183 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_STARYU, CRY_MODE_NORMAL
# 1184 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 1185 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_ABSORB_2
# 1186 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1187 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_101
# 1188 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 1189 "data/maps/PetalburgBeachClinic/scripts.pory"
	addvar VAR_WALLYPARTTIMESUCCESS, + 1
# 1190 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag thirdwallypatientcured
	goto WallyPartTimeDaily_198

WallyPartTimeDaily_202:
# 1081 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 1082 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_ABSORB
# 1083 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1084 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_TRUCK_UNLOAD
# 1085 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1086 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_TRUCK_UNLOAD
# 1087 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1088 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_MARILL, CRY_MODE_NORMAL
# 1089 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 1090 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_92
# 1091 "data/maps/PetalburgBeachClinic/scripts.pory"
	addvar VAR_WALLYPARTTIMESUCCESS, + 1
# 1092 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag thirdwallypatientcured
	goto WallyPartTimeDaily_201

WallyPartTimeDaily_205:
# 1322 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 1323 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_TAIL_WHIP
# 1324 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1325 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_TAIL_WHIP
# 1326 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1327 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_SKETCH
# 1328 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1329 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_DOUNO, CRY_MODE_NORMAL
# 1330 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 1331 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_113
# 1332 "data/maps/PetalburgBeachClinic/scripts.pory"
	addvar VAR_WALLYPARTTIMESUCCESS, + 1
# 1333 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag thirdwallypatientcured
	goto WallyPartTimeDaily_204

WallyPartTimeDaily_208:
# 1258 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 1259 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_BALL
# 1260 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1261 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_BALL
# 1262 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1263 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_107
	goto WallyPartTimeDaily_207

WallyPartTimeDaily_210:
# 1097 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 1098 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_ABSORB
# 1099 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1100 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BUBBLE2
# 1101 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1102 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_M_BUBBLE2
# 1103 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1104 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_MARILL, CRY_MODE_NORMAL
# 1105 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 1106 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_93
# 1107 "data/maps/PetalburgBeachClinic/scripts.pory"
	addvar VAR_WALLYPARTTIMESUCCESS, + 1
# 1108 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag thirdwallypatientcured
	goto WallyPartTimeDaily_168

WallyPartTimeDaily_213:
# 1338 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 1339 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, WallyPartTimeDaily_Movement_14
# 1340 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement OBJ_EVENT_ID_FOLLOWER, WallyPartTimeDaily_Movement_13
# 1341 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement OBJ_EVENT_ID_FOLLOWER
# 1342 "data/maps/PetalburgBeachClinic/scripts.pory"
	playfirstmoncry
# 1343 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 1344 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_DOUNO, CRY_MODE_NORMAL
# 1345 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmoncry
# 1346 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyPartTimeDaily_Text_114
# 1347 "data/maps/PetalburgBeachClinic/scripts.pory"
	addvar VAR_WALLYPARTTIMESUCCESS, + 1
# 1348 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag thirdwallypatientcured
	goto WallyPartTimeDaily_212


ClearedBerryQuestCheat::
# 1415 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox ClearedBerryQuestCheat_Text_0
# 1416 "data/maps/PetalburgBeachClinic/scripts.pory"
	release
# 1418 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_WALLYBERRYQUEST, 4
	return


WallyIdle::
# 1426 "data/maps/PetalburgBeachClinic/scripts.pory"
	lock
# 1427 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 1428 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 1, WallyIdle_Movement_0
# 1429 "data/maps/PetalburgBeachClinic/scripts.pory"
	createfieldmugshot MUGSHOT_WALLY, EMOTE_NORMAL
# 1430 "data/maps/PetalburgBeachClinic/scripts.pory"
	setspeaker [ SP_NAME_WALLY ]
# 1431 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_WALLYBERRYQUEST, 0
	goto_if_eq WallyIdle_2
WallyIdle_1:
# 1473 "data/maps/PetalburgBeachClinic/scripts.pory"
wallyidlechoice:
# 1475 "data/maps/PetalburgBeachClinic/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, WallyIdle_Text_8, WallyIdle_Text_9, WallyIdle_Text_10
# 1480 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq WallyIdle_5
WallyIdle_4:
# 1698 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq WallyIdle_11
WallyIdle_10:
# 1703 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq WallyIdle_19
	return

WallyIdle_2:
# 1432 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_0
# 1433 "data/maps/PetalburgBeachClinic/scripts.pory"
	closemessage
# 1435 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_PIN
# 1436 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 1, WallyIdle_Movement_1
# 1437 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement
# 1438 "data/maps/PetalburgBeachClinic/scripts.pory"
	createfieldmugshot MUGSHOT_WALLY, EMOTE_CONFUSED
# 1439 "data/maps/PetalburgBeachClinic/scripts.pory"
	setspeaker [ SP_NAME_WALLY ]
# 1440 "data/maps/PetalburgBeachClinic/scripts.pory"
	checkplayergender
# 1441 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq WallyIdle_8
WallyIdle_7:
# 1449 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq WallyIdle_17
WallyIdle_16:
# 1457 "data/maps/PetalburgBeachClinic/scripts.pory"
	createfieldmugshot MUGSHOT_WALLY, EMOTE_NORMAL
# 1458 "data/maps/PetalburgBeachClinic/scripts.pory"
	setspeaker [ SP_NAME_WALLY ]
# 1459 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_5
# 1461 "data/maps/PetalburgBeachClinic/scripts.pory"
	createfieldmugshot MUGSHOT_WALLY, EMOTE_SAD
# 1462 "data/maps/PetalburgBeachClinic/scripts.pory"
	setspeaker [ SP_NAME_WALLY ]
# 1463 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_6
# 1465 "data/maps/PetalburgBeachClinic/scripts.pory"
	createfieldmugshot MUGSHOT_WALLY, EMOTE_NORMAL
# 1466 "data/maps/PetalburgBeachClinic/scripts.pory"
	setspeaker [ SP_NAME_WALLY ]
# 1467 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_7
# 1468 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_WALLYBERRYQUEST, 1
# 1469 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto wallyidlechoice
	goto WallyIdle_1

WallyIdle_5:
# 1484 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_WALLYBERRYQUEST, 1
	goto_if_eq WallyIdle_14
WallyIdle_13:
# 1491 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_WALLYBERRYQUEST, 2
	goto_if_eq WallyIdle_22
WallyIdle_21:
# 1496 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_WALLYBERRYQUEST, 3
	goto_if_eq WallyIdle_28
WallyIdle_27:
# 1513 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_WALLYBERRYQUEST, 4
	goto_if_eq WallyIdle_34
WallyIdle_33:
# 1552 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_WALLYBERRYQUEST, 5
	goto_if_eq WallyIdle_43
WallyIdle_42:
# 1563 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_WALLYBERRYQUEST, 6
	goto_if_eq WallyIdle_55
WallyIdle_54:
# 1570 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_WALLYBERRYQUEST, 7
	goto_if_eq WallyIdle_65
	goto WallyIdle_4

WallyIdle_8:
# 1442 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_1
# 1443 "data/maps/PetalburgBeachClinic/scripts.pory"
	createfieldmugshot MUGSHOT_WALLY, EMOTE_SAD
# 1444 "data/maps/PetalburgBeachClinic/scripts.pory"
	setspeaker [ SP_NAME_WALLY ]
# 1445 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_2
	goto WallyIdle_7

WallyIdle_11:
# 1700 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_54
# 1701 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto endofwallyidle
	goto WallyIdle_10

WallyIdle_14:
# 1486 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_11
# 1487 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_WALLYBERRYQUEST, 2
	goto WallyIdle_13

WallyIdle_17:
# 1450 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_3
# 1451 "data/maps/PetalburgBeachClinic/scripts.pory"
	createfieldmugshot MUGSHOT_WALLY, EMOTE_SAD
# 1452 "data/maps/PetalburgBeachClinic/scripts.pory"
	setspeaker [ SP_NAME_WALLY ]
# 1453 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_4
	goto WallyIdle_16

WallyIdle_19:
# 1706 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_55
# 1707 "data/maps/PetalburgBeachClinic/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, WallyIdle_Text_56, WallyIdle_Text_57, WallyIdle_Text_58
# 1712 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq WallyIdle_25
WallyIdle_24:
# 1718 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq WallyIdle_31
WallyIdle_30:
# 1776 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq WallyIdle_37
WallyIdle_36:
# 2096 "data/maps/PetalburgBeachClinic/scripts.pory"
endofwallyidle:
# 2098 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 1, WallyPartTimeDaily_Movement_1
# 2099 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement 1
# 2100 "data/maps/PetalburgBeachClinic/scripts.pory"
	release
	return

WallyIdle_22:
# 1493 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_12
	goto WallyIdle_21

WallyIdle_25:
# 1714 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_59
# 1715 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto endofwallyidle
	goto WallyIdle_24

WallyIdle_28:
# 1498 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_13
# 1507 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_14
# 1508 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_WALLYBERRYQUEST, 4
# 1509 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto saidyestowallydailyhelppostquest
	goto WallyIdle_27

WallyIdle_31:
# 1720 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_60
# 1721 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 1723 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 1725 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_SENSEIQTRAININGQUEST, 0
	goto_if_eq WallyIdle_40
WallyIdle_39:
# 1742 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_SENSEIQTRAININGQUEST, 1
	goto_if_eq WallyIdle_52
WallyIdle_51:
# 1751 "data/maps/PetalburgBeachClinic/scripts.pory"
	checkplayergender
# 1752 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq WallyIdle_63
WallyIdle_62:
# 1758 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq WallyIdle_70
WallyIdle_69:
# 1763 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_72
# 1768 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_73
# 1771 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto endofwallyidle
	goto WallyIdle_30

WallyIdle_34:
# 1516 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_15
# 1517 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_14
# 1518 "data/maps/PetalburgBeachClinic/scripts.pory"
saidyestowallydailyhelppostquest:
# 1521 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_16
# 1523 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_17
# 1525 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_18
# 1527 "data/maps/PetalburgBeachClinic/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, WallyIdle_Text_19, WallyIdle_Text_20
# 1531 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq WallyIdle_46
WallyIdle_45:
# 1539 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq WallyIdle_57
	goto WallyIdle_33

WallyIdle_37:
# 1778 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_74
# 1781 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 1782 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_GARDEVOIR, CRY_MODE_NORMAL
# 1783 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadeoutbgm 1
# 1784 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadeinbgm 1
# 1785 "data/maps/PetalburgBeachClinic/scripts.pory"
	playbgm MUS_GYMNOPEDIE, TRUE
# 1786 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 8, WallyPartTimeDaily_Movement_1
# 1787 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 1, WallyIdle_Movement_2
# 1790 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 1793 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_75
# 1794 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 1, WallyPartTimeDaily_Movement_4
# 1795 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 8, WallyPartTimeDaily_Movement_4
# 1796 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement 8
# 1799 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_FLASHBACK_DREAM, 8
	goto_if_eq WallyIdle_49
WallyIdle_48:
# 1805 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_FLASHBACK_DREAM, 0
	goto_if_eq WallyIdle_60
WallyIdle_59:
# 1822 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_FLASHBACK_DREAM, 7
	goto_if_eq WallyIdle_67
	goto WallyIdle_36

WallyIdle_40:
# 1727 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_61
# 1729 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_62
# 1731 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_63
# 1733 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_64
# 1735 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_65
# 1738 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_66
# 1739 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto endofwallyidle
	goto WallyIdle_39

WallyIdle_43:
# 1554 "data/maps/PetalburgBeachClinic/scripts.pory"
wallyparttimequeststart:
# 1555 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_23
# 1558 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_24
# 1559 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto endofwallyidle
# 1560 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_WALLYBERRYQUEST, 6
	goto WallyIdle_42

WallyIdle_46:
# 1534 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_21
# 1536 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto endofwallyidle
	goto WallyIdle_45

WallyIdle_49:
# 1801 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_76
	goto WallyIdle_48

WallyIdle_52:
# 1744 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_67
# 1746 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_68
# 1748 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_69
	goto WallyIdle_51

WallyIdle_55:
# 1566 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_25
	goto WallyIdle_54

WallyIdle_57:
# 1542 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_22
# 1543 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_WALLYBERRYQUEST, 5
# 1544 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto wallyparttimequeststart
	goto WallyIdle_33

WallyIdle_60:
# 1807 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_77
# 1809 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_78
# 1811 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_79
# 1814 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_80
# 1817 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_81
	goto WallyIdle_59

WallyIdle_63:
# 1753 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_70
	goto WallyIdle_62

WallyIdle_65:
# 1573 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto_if_set dailywallyparttimequest, WallyIdle_73
WallyIdle_72:
# 1580 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto_if_unset dailywallyparttimequest, WallyIdle_79
WallyIdle_78:
# 1693 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto endofwallyidle
	goto WallyIdle_4

WallyIdle_67:
# 1828 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_82
# 1830 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_83
# 1833 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_84
# 1835 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_85
# 1838 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_86
# 1840 "data/maps/PetalburgBeachClinic/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, WallyIdle_Text_87, WallyIdle_Text_88
# 1844 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq WallyIdle_76
WallyIdle_75:
# 1850 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq WallyIdle_82
WallyIdle_81:
# 1859 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_92
# 1864 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_93
# 1866 "data/maps/PetalburgBeachClinic/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, WallyIdle_Text_94, WallyIdle_Text_95
# 1870 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq WallyIdle_88
WallyIdle_87:
# 1893 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq WallyIdle_94
WallyIdle_93:
# 1939 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_110
# 1941 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_111
# 1943 "data/maps/PetalburgBeachClinic/scripts.pory"
	checkplayergender
# 1944 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq WallyIdle_103
WallyIdle_102:
# 1952 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq WallyIdle_115
WallyIdle_114:
# 1960 "data/maps/PetalburgBeachClinic/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, WallyIdle_Text_118, WallyIdle_Text_119, WallyIdle_Text_120, WallyIdle_Text_121
# 1966 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq WallyIdle_124
WallyIdle_123:
# 1989 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq WallyIdle_130
WallyIdle_129:
# 2024 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq WallyIdle_139
WallyIdle_138:
# 2054 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, 3
	goto_if_eq WallyIdle_150
WallyIdle_149:
# 2066 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_141
# 2071 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_WALLYBERRYQUEST, 4
	goto_if_ge WallyIdle_161
WallyIdle_160:
# 2074 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_FLASHBACK_DREAM, 8
# 2076 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_143
# 2077 "data/maps/PetalburgBeachClinic/scripts.pory"
	playfanfare MUS_OBTAIN_B_POINTS
# 2078 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag BADGEBOOSTATKS
# 2080 "data/maps/PetalburgBeachClinic/scripts.pory"
	checkplayergender
# 2081 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq WallyIdle_169
WallyIdle_168:
# 2086 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq WallyIdle_171
	goto WallyIdle_36

WallyIdle_70:
# 1759 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_71
	goto WallyIdle_69

WallyIdle_73:
# 1575 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_26
# 1577 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_27
	goto WallyIdle_72

WallyIdle_76:
# 1846 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_89
	goto WallyIdle_75

WallyIdle_79:
# 1583 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_28
# 1585 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_29
# 1587 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 1588 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_BALL_OPEN
# 1589 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1590 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_BALL_OPEN
# 1591 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1592 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_BALL_OPEN
# 1593 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1595 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_BALL
# 1596 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1597 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_BALL
# 1598 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1599 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_BALL
# 1600 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 1602 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 1604 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto_if_unset firstwallypatientcured, WallyIdle_85
WallyIdle_84:
# 1610 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto_if_set firstwallypatientcured, WallyIdle_91
WallyIdle_90:
# 1616 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto_if_unset secondwallypatientcured, WallyIdle_100
WallyIdle_99:
# 1621 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto_if_unset secondwallypatientcured, WallyIdle_112
WallyIdle_111:
# 1626 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto_if_unset thirdwallypatientcured, WallyIdle_121
WallyIdle_120:
# 1631 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto_if_unset thirdwallypatientcured, WallyIdle_127
WallyIdle_126:
# 1637 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_WALLYPARTTIMESUCCESS, 0
	goto_if_eq WallyIdle_136
WallyIdle_135:
# 1650 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_WALLYPARTTIMESUCCESS, 1
	goto_if_eq WallyIdle_147
WallyIdle_146:
# 1663 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_WALLYPARTTIMESUCCESS, 2
	goto_if_eq WallyIdle_158
WallyIdle_157:
# 1674 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_WALLYPARTTIMESUCCESS, 3
	goto_if_eq WallyIdle_166
WallyIdle_165:
# 1687 "data/maps/PetalburgBeachClinic/scripts.pory"
	clearflag firstwallypatientcured
# 1688 "data/maps/PetalburgBeachClinic/scripts.pory"
	clearflag secondwallypatientcured
# 1689 "data/maps/PetalburgBeachClinic/scripts.pory"
	clearflag thirdwallypatientcured
# 1690 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag dailywallyparttimequest
	goto WallyIdle_78

WallyIdle_82:
# 1852 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_90
# 1855 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_91
	goto WallyIdle_81

WallyIdle_85:
# 1606 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_30
	goto WallyIdle_84

WallyIdle_88:
# 1872 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_96
# 1874 "data/maps/PetalburgBeachClinic/scripts.pory"
	checkplayergender
# 1875 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq WallyIdle_97
WallyIdle_96:
# 1880 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq WallyIdle_109
WallyIdle_108:
# 1886 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_99
	goto WallyIdle_87

WallyIdle_91:
# 1612 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_31
	goto WallyIdle_90

WallyIdle_94:
# 1896 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_100
# 1899 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_101
# 1901 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 1, WallyIdle_Movement_3
# 1902 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 8, WallyPartTimeDaily_Movement_5
# 1904 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement 8
# 1906 "data/maps/PetalburgBeachClinic/scripts.pory"
	checkplayergender
# 1907 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq WallyIdle_106
WallyIdle_105:
# 1911 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq WallyIdle_118
WallyIdle_117:
# 1915 "data/maps/PetalburgBeachClinic/scripts.pory"
	playmoncry SPECIES_GARDEVOIR, CRY_MODE_NORMAL
# 1917 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_104
# 1920 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 1, WallyPartTimeDaily_Movement_4
# 1921 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 8, WallyPartTimeDaily_Movement_4
# 1922 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement 8
# 1924 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_105
# 1926 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_106
# 1929 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_107
# 1932 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_108
# 1934 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_109
	goto WallyIdle_93

WallyIdle_97:
# 1876 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_97
	goto WallyIdle_96

WallyIdle_100:
# 1618 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_32
	goto WallyIdle_99

WallyIdle_103:
# 1945 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_112
# 1947 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_113
# 1949 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_114
	goto WallyIdle_102

WallyIdle_106:
# 1908 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_102
	goto WallyIdle_105

WallyIdle_109:
# 1881 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_98
	goto WallyIdle_108

WallyIdle_112:
# 1623 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_33
	goto WallyIdle_111

WallyIdle_115:
# 1953 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_115
# 1955 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_116
# 1957 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_117
	goto WallyIdle_114

WallyIdle_118:
# 1912 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_103
	goto WallyIdle_117

WallyIdle_121:
# 1628 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_34
	goto WallyIdle_120

WallyIdle_124:
# 1968 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_122
# 1970 "data/maps/PetalburgBeachClinic/scripts.pory"
	checkplayergender
# 1971 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq WallyIdle_133
WallyIdle_132:
# 1979 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq WallyIdle_144
	goto WallyIdle_123

WallyIdle_127:
# 1633 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_35
	goto WallyIdle_126

WallyIdle_130:
# 1991 "data/maps/PetalburgBeachClinic/scripts.pory"
	checkplayergender
# 1992 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq WallyIdle_142
WallyIdle_141:
# 2007 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq WallyIdle_155
	goto WallyIdle_129

WallyIdle_133:
# 1973 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_123
	goto WallyIdle_132

WallyIdle_136:
# 1639 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_36
# 1641 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_37
# 1642 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_38
# 1644 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_39
# 1647 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_40
	goto WallyIdle_135

WallyIdle_139:
# 2026 "data/maps/PetalburgBeachClinic/scripts.pory"
	checkplayergender
# 2027 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq WallyIdle_153
WallyIdle_152:
# 2039 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq WallyIdle_163
	goto WallyIdle_138

WallyIdle_142:
# 1993 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_125
# 1995 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_126
# 2001 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_127
	goto WallyIdle_141

WallyIdle_144:
# 1981 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_124
	goto WallyIdle_123

WallyIdle_147:
# 1652 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_41
# 1654 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_42
# 1655 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_43
# 1657 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_44
# 1660 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_45
	goto WallyIdle_146

WallyIdle_150:
# 2056 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_137
# 2058 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_138
# 2060 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_139
# 2062 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_140
	goto WallyIdle_149

WallyIdle_153:
# 2028 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_131
# 2031 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_132
# 2034 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_133
	goto WallyIdle_152

WallyIdle_155:
# 2008 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_128
# 2010 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_129
# 2016 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_130
	goto WallyIdle_129

WallyIdle_158:
# 1665 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_46
# 1666 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_47
# 1668 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_48
# 1670 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_49
	goto WallyIdle_157

WallyIdle_161:
# 2072 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_142
	goto WallyIdle_160

WallyIdle_163:
# 2040 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_134
# 2043 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_135
# 2046 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_136
	goto WallyIdle_138

WallyIdle_166:
# 1676 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_50
# 1678 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_51
# 1680 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_52
# 1682 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_53
# 1684 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto endofwallyidle
	goto WallyIdle_165

WallyIdle_169:
# 2082 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_144
	goto WallyIdle_168

WallyIdle_171:
# 2087 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallyIdle_Text_145
	goto WallyIdle_36


WallysClinicPatientM::
# 2106 "data/maps/PetalburgBeachClinic/scripts.pory"
	lock
# 2107 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 5, WallyIdle_Movement_0
# 2108 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement 5
# 2109 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallysClinicPatientM_Text_0
# 2112 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 5, WallyIdle_Movement_3
# 2113 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement 5
# 2114 "data/maps/PetalburgBeachClinic/scripts.pory"
	release
	return


WallysClinicPatientF::
# 2118 "data/maps/PetalburgBeachClinic/scripts.pory"
	lock
# 2119 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 6, WallyIdle_Movement_0
# 2120 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement 6
# 2121 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallysClinicPatientF_Text_0
# 2123 "data/maps/PetalburgBeachClinic/scripts.pory"
	applymovement 6, WallyPartTimeDaily_Movement_5
# 2124 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitmovement 6
# 2125 "data/maps/PetalburgBeachClinic/scripts.pory"
	release
	return


OldWallyClinicRandomPokePatientSpawn::
# 2133 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto_if_unset dailypokepatientatwallysclinic, OldWallyClinicRandomPokePatientSpawn_1
	return

OldWallyClinicRandomPokePatientSpawn_1:
# 2135 "data/maps/PetalburgBeachClinic/scripts.pory"
	clearflag swinubatwallysclinic
# 2136 "data/maps/PetalburgBeachClinic/scripts.pory"
	clearflag cuboneatwallysclinic
# 2137 "data/maps/PetalburgBeachClinic/scripts.pory"
	clearflag numelatwallysclinic
# 2138 "data/maps/PetalburgBeachClinic/scripts.pory"
	clearflag shuckleatwallysclinic
# 2139 "data/maps/PetalburgBeachClinic/scripts.pory"
	clearflag scraggyatwallysclinic
# 2140 "data/maps/PetalburgBeachClinic/scripts.pory"
	random 5
# 2141 "data/maps/PetalburgBeachClinic/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 2142 "data/maps/PetalburgBeachClinic/scripts.pory"
	switch VAR_RESULT
# 2144 "data/maps/PetalburgBeachClinic/scripts.pory"
	case 0, OldWallyClinicRandomPokePatientSpawn_5
# 2148 "data/maps/PetalburgBeachClinic/scripts.pory"
	case 1, OldWallyClinicRandomPokePatientSpawn_6
# 2152 "data/maps/PetalburgBeachClinic/scripts.pory"
	case 2, OldWallyClinicRandomPokePatientSpawn_7
# 2156 "data/maps/PetalburgBeachClinic/scripts.pory"
	case 3, OldWallyClinicRandomPokePatientSpawn_8
# 2160 "data/maps/PetalburgBeachClinic/scripts.pory"
	case 4, OldWallyClinicRandomPokePatientSpawn_9
OldWallyClinicRandomPokePatientSpawn_3:
# 2167 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag dailypokepatientatwallysclinic
	return

OldWallyClinicRandomPokePatientSpawn_5:
# 2145 "data/maps/PetalburgBeachClinic/scripts.pory"
	addobject 7
# 2146 "data/maps/PetalburgBeachClinic/scripts.pory"
	setobjectxy 7, 1, 16
# 2147 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_WALLYPARTTIMEPOKE, 1
	goto OldWallyClinicRandomPokePatientSpawn_3

OldWallyClinicRandomPokePatientSpawn_6:
# 2149 "data/maps/PetalburgBeachClinic/scripts.pory"
	addobject 11
# 2150 "data/maps/PetalburgBeachClinic/scripts.pory"
	setobjectxy 11, 1, 16
# 2151 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_WALLYPARTTIMEPOKE, 2
	goto OldWallyClinicRandomPokePatientSpawn_3

OldWallyClinicRandomPokePatientSpawn_7:
# 2153 "data/maps/PetalburgBeachClinic/scripts.pory"
	addobject 12
# 2154 "data/maps/PetalburgBeachClinic/scripts.pory"
	setobjectxy 12, 1, 16
# 2155 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_WALLYPARTTIMEPOKE, 3
	goto OldWallyClinicRandomPokePatientSpawn_3

OldWallyClinicRandomPokePatientSpawn_8:
# 2157 "data/maps/PetalburgBeachClinic/scripts.pory"
	addobject 13
# 2158 "data/maps/PetalburgBeachClinic/scripts.pory"
	setobjectxy 13, 1, 16
# 2159 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_WALLYPARTTIMEPOKE, 4
	goto OldWallyClinicRandomPokePatientSpawn_3

OldWallyClinicRandomPokePatientSpawn_9:
# 2161 "data/maps/PetalburgBeachClinic/scripts.pory"
	addobject 14
# 2162 "data/maps/PetalburgBeachClinic/scripts.pory"
	setobjectxy 14, 1, 16
# 2163 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_WALLYPARTTIMEPOKE, 5
	goto OldWallyClinicRandomPokePatientSpawn_3


WallysClinicBedTime::
# 2173 "data/maps/PetalburgBeachClinic/scripts.pory"
	lockall
# 2174 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallysClinicBedTime_Text_0, MSGBOX_YESNO
# 2175 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq WallysClinicBedTime_2
WallysClinicBedTime_1:
# 2219 "data/maps/PetalburgBeachClinic/scripts.pory"
	releaseall
	return

WallysClinicBedTime_2:
# 2176 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreen FADE_TO_BLACK
# 2177 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallysClinicBedTime_Text_1
# 2178 "data/maps/PetalburgBeachClinic/scripts.pory"
	special StartWallClock
# 2179 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitstate
# 2180 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreen FADE_TO_BLACK
# 2181 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse MUS_HEAL
# 2182 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 2195 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_SUCCESS
# 2196 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 2197 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_SUCCESS
# 2198 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 2199 "data/maps/PetalburgBeachClinic/scripts.pory"
	playse SE_SUCCESS
# 2200 "data/maps/PetalburgBeachClinic/scripts.pory"
	waitse
# 2203 "data/maps/PetalburgBeachClinic/scripts.pory"
	goto_if_set FLAG_SYS_POKEMON_GET, WallysClinicBedTime_6
WallysClinicBedTime_4:
# 2214 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 2215 "data/maps/PetalburgBeachClinic/scripts.pory"
	special HealPlayerParty
# 2216 "data/maps/PetalburgBeachClinic/scripts.pory"
	msgbox WallysClinicBedTime_Text_2
	goto WallysClinicBedTime_1

WallysClinicBedTime_5:
# 2204 "data/maps/PetalburgBeachClinic/scripts.pory"
	setvar VAR_FLASHBACK_WAKEUPLOCATION, 4
# 2206 "data/maps/PetalburgBeachClinic/scripts.pory"
	fadeoutbgm 1
# 2207 "data/maps/PetalburgBeachClinic/scripts.pory"
	setflag FLAG_DOING_PLAYER_SWITCH
# 2208 "data/maps/PetalburgBeachClinic/scripts.pory"
	special SwitchCharacters
# 2209 "data/maps/PetalburgBeachClinic/scripts.pory"
	clearflag FLAG_SYS_B_DASH
# 2210 "data/maps/PetalburgBeachClinic/scripts.pory"
	clearflag FLAG_SYS_POKEDEX_GET
# 2211 "data/maps/PetalburgBeachClinic/scripts.pory"
	warpsilent MAP_PAST_LITTLEROOT_TOWN_BRENDANS_HOUSE_2F, 0
	goto WallysClinicBedTime_4

WallysClinicBedTime_6:
# 2203 "data/maps/PetalburgBeachClinic/scripts.pory"
	compare VAR_FLASHBACK_DREAM, 0
	goto_if_eq WallysClinicBedTime_5
	goto WallysClinicBedTime_4


# 138 "data/maps/PetalburgBeachClinic/scripts.pory"
WallyPartTimeDaily_Movement_0:
# 138 "data/maps/PetalburgBeachClinic/scripts.pory"
	face_up
	step_end

# 184 "data/maps/PetalburgBeachClinic/scripts.pory"
WallyPartTimeDaily_Movement_1:
# 184 "data/maps/PetalburgBeachClinic/scripts.pory"
	face_left
	step_end

# 246 "data/maps/PetalburgBeachClinic/scripts.pory"
WallyPartTimeDaily_Movement_2:
# 246 "data/maps/PetalburgBeachClinic/scripts.pory"
	emote_heart
	step_end

# 480 "data/maps/PetalburgBeachClinic/scripts.pory"
WallyPartTimeDaily_Movement_3:
# 480 "data/maps/PetalburgBeachClinic/scripts.pory"
	jump_in_place_right
	step_end

# 546 "data/maps/PetalburgBeachClinic/scripts.pory"
WallyPartTimeDaily_Movement_4:
# 546 "data/maps/PetalburgBeachClinic/scripts.pory"
	walk_in_place_down
	step_end

# 556 "data/maps/PetalburgBeachClinic/scripts.pory"
WallyPartTimeDaily_Movement_5:
# 556 "data/maps/PetalburgBeachClinic/scripts.pory"
	walk_in_place_left
	step_end

# 570 "data/maps/PetalburgBeachClinic/scripts.pory"
WallyPartTimeDaily_Movement_6:
# 570 "data/maps/PetalburgBeachClinic/scripts.pory"
	emote_x
	step_end

# 588 "data/maps/PetalburgBeachClinic/scripts.pory"
WallyPartTimeDaily_Movement_7:
# 588 "data/maps/PetalburgBeachClinic/scripts.pory"
	face_down
# 588 "data/maps/PetalburgBeachClinic/scripts.pory"
	face_left
# 588 "data/maps/PetalburgBeachClinic/scripts.pory"
	face_up
# 588 "data/maps/PetalburgBeachClinic/scripts.pory"
	face_right
# 588 "data/maps/PetalburgBeachClinic/scripts.pory"
	face_down
	step_end

# 623 "data/maps/PetalburgBeachClinic/scripts.pory"
WallyPartTimeDaily_Movement_8:
# 623 "data/maps/PetalburgBeachClinic/scripts.pory"
	emote_double_exclamation_mark
	step_end

# 990 "data/maps/PetalburgBeachClinic/scripts.pory"
WallyPartTimeDaily_Movement_9:
# 990 "data/maps/PetalburgBeachClinic/scripts.pory"
	walk_in_place_up
	step_end

# 992 "data/maps/PetalburgBeachClinic/scripts.pory"
WallyPartTimeDaily_Movement_10:
# 992 "data/maps/PetalburgBeachClinic/scripts.pory"
	jump_up
# 992 "data/maps/PetalburgBeachClinic/scripts.pory"
	face_down
	step_end

# 1173 "data/maps/PetalburgBeachClinic/scripts.pory"
WallyPartTimeDaily_Movement_11:
# 1173 "data/maps/PetalburgBeachClinic/scripts.pory"
	emote_X
	step_end

# 1286 "data/maps/PetalburgBeachClinic/scripts.pory"
WallyPartTimeDaily_Movement_12:
# 1286 "data/maps/PetalburgBeachClinic/scripts.pory"
	walk_up
# 1286 "data/maps/PetalburgBeachClinic/scripts.pory"
	walk_in_place_left
	step_end

# 1287 "data/maps/PetalburgBeachClinic/scripts.pory"
WallyPartTimeDaily_Movement_13:
# 1287 "data/maps/PetalburgBeachClinic/scripts.pory"
	walk_down
# 1287 "data/maps/PetalburgBeachClinic/scripts.pory"
	face_left
	step_end

# 1339 "data/maps/PetalburgBeachClinic/scripts.pory"
WallyPartTimeDaily_Movement_14:
# 1339 "data/maps/PetalburgBeachClinic/scripts.pory"
	walk_up
# 1339 "data/maps/PetalburgBeachClinic/scripts.pory"
	walk_in_place_down
	step_end

# 1428 "data/maps/PetalburgBeachClinic/scripts.pory"
WallyIdle_Movement_0:
# 1428 "data/maps/PetalburgBeachClinic/scripts.pory"
	face_player
	step_end

# 1436 "data/maps/PetalburgBeachClinic/scripts.pory"
WallyIdle_Movement_1:
# 1436 "data/maps/PetalburgBeachClinic/scripts.pory"
	emote_exclamation_mark
	step_end

# 1787 "data/maps/PetalburgBeachClinic/scripts.pory"
WallyIdle_Movement_2:
# 1787 "data/maps/PetalburgBeachClinic/scripts.pory"
	face_right
	step_end

# 1901 "data/maps/PetalburgBeachClinic/scripts.pory"
WallyIdle_Movement_3:
# 1901 "data/maps/PetalburgBeachClinic/scripts.pory"
	walk_in_place_right
	step_end

WallyPartTimeDaily_Text_0:
# 117 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Swinub seems awfully hot.$"

WallyPartTimeDaily_Text_1:
# 120 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Get in freezer with ice$"

WallyPartTimeDaily_Text_2:
# 121 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Submerge in cold water$"

WallyPartTimeDaily_Text_3:
# 122 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Trim its fur$"

WallyPartTimeDaily_Text_4:
# 144 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Swinub has happily gotten inside\n"
	.string "the freezer. It souns relieved.$"

WallyPartTimeDaily_Text_5:
# 161 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Being a Ground type, it seems Swinub\n"
	.string "hated the cold water...$"

WallyPartTimeDaily_Text_6:
# 177 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Swinub does not seem to like its new\n"
	.string "look...$"

WallyPartTimeDaily_Text_7:
# 193 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "This Cubone's mask is cracked.$"

WallyPartTimeDaily_Text_8:
# 196 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Find a skull replacement$"

WallyPartTimeDaily_Text_9:
# 197 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Take it off and repair it$"

WallyPartTimeDaily_Text_10:
# 198 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Repair it while it's on$"

WallyPartTimeDaily_Text_11:
# 213 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Cubone seems too attached to the\n"
	.string "old mask to like the new one...$"

WallyPartTimeDaily_Text_12:
# 234 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Cubone began to cry at his mask\n"
	.string "being removed from too long.\p"
	.string "{PLAYER} is forced to put it back on\n"
	.string "before being able to repair it...$"

WallyPartTimeDaily_Text_13:
# 250 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Cubone seems happy with the approach,\n"
	.string "and enjoys the newly repaired mask!$"

WallyPartTimeDaily_Text_14:
# 265 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "It seems this Scraggy had its leg skin\n"
	.string "damaged and has shed it.\p"
	.string "It needs a replacement while the skin\n"
	.string "regrows... what will you choose?$"

WallyPartTimeDaily_Text_15:
# 269 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Denim trousers$"

WallyPartTimeDaily_Text_16:
# 270 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Jogging pants$"

WallyPartTimeDaily_Text_17:
# 271 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Spandex pants$"

WallyPartTimeDaily_Text_18:
# 288 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Scraggy does not like the lack of\n"
	.string "elasticity of the denim pants...$"

WallyPartTimeDaily_Text_19:
# 304 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The jogging pants don't seem elastic\n"
	.string "enough for Scraggy's liking...$"

WallyPartTimeDaily_Text_20:
# 320 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Scraggy seems to love how elastic the\n"
	.string "spandex pants are!$"

WallyPartTimeDaily_Text_21:
# 336 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Shuckle's shell is bent and has tire\n"
	.string "marks all over, as if it was run over by a\l"
	.string "vehicle.\p"
	.string "The Pokémon refuses to leave its\n"
	.string "shell... what to do?$"

WallyPartTimeDaily_Text_22:
# 340 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Shake shell$"

WallyPartTimeDaily_Text_23:
# 341 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Place food outside$"

WallyPartTimeDaily_Text_24:
# 342 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Grab Shuckle outside the shell$"

WallyPartTimeDaily_Text_25:
# 372 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Shuckle growls in fear... it seems more\n"
	.string "afrid to come out now.$"

WallyPartTimeDaily_Text_26:
# 394 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Shuckle is lured outside with the food,\n"
	.string "and enjoys it happily.$"

WallyPartTimeDaily_Text_27:
# 412 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Shuckle resist coming out by force.\n"
	.string "This may not be the best approach...$"

WallyPartTimeDaily_Text_28:
# 427 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Numel seems out of breath, and its\n"
	.string "exhalations are flaming hot...$"

WallyPartTimeDaily_Text_29:
# 430 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Give oxygen mask$"

WallyPartTimeDaily_Text_30:
# 431 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Clean hump orifice$"

WallyPartTimeDaily_Text_31:
# 432 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Feed it cold water$"

WallyPartTimeDaily_Text_32:
# 449 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Numel's flaming breath burns the mask\n"
	.string "down... it was of little use.$"

WallyPartTimeDaily_Text_33:
# 463 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Numel had something blocking its\n"
	.string "hump's orifice!$"

WallyPartTimeDaily_Text_34:
# 468 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Numel's breath can now circulate\n"
	.string "freely.$"

WallyPartTimeDaily_Text_35:
# 484 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "As a Ground and Fire type, Numel heavily\n"
	.string "dislikes the cold water!$"

WallyPartTimeDaily_Text_36:
# 536 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "This Purachu seems awfully weak and\n"
	.string "lethargic...$"

WallyPartTimeDaily_Text_37:
# 539 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Connect tail to a socket$"

WallyPartTimeDaily_Text_38:
# 540 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Give charged battery$"

WallyPartTimeDaily_Text_39:
# 541 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Press its cheeks$"

WallyPartTimeDaily_Text_40:
# 553 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The electric current seemed just what\n"
	.string "Purachu needed!$"

WallyPartTimeDaily_Text_41:
# 574 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Purachu does not know how to extract\n"
	.string "current from the battery...\p"
	.string "It bites it, to no avail. It drops the\n"
	.string "battery, disappointed and weak.$"

WallyPartTimeDaily_Text_42:
# 587 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Purachu is further discharged of\n"
	.string "electricity!$"

WallyPartTimeDaily_Text_43:
# 594 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Purachu has fainted...$"

WallyPartTimeDaily_Text_44:
# 606 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Magnemite seems lively, but unable\n"
	.string "to float, which renders it immobile...$"

WallyPartTimeDaily_Text_45:
# 609 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Attach wheelies$"

WallyPartTimeDaily_Text_46:
# 610 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Charge with current$"

WallyPartTimeDaily_Text_47:
# 611 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Remagnetize limbs$"

WallyPartTimeDaily_Text_48:
# 626 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Magnemite can move now, but it\n"
	.string "seems quite unhappy about the “cure”.$"

WallyPartTimeDaily_Text_49:
# 641 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Magnemite does not mind the extra\n"
	.string "electricity, but it has not solved its\l"
	.string "issue...$"

WallyPartTimeDaily_Text_50:
# 652 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "{PLAYER} rubs a magnet against the\n"
	.string "Magnemite's limbs...$"

WallyPartTimeDaily_Text_51:
# 659 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Magnemite can now happily float\n"
	.string "slightly above the ground!$"

WallyPartTimeDaily_Text_52:
# 674 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Zubat's cries are very feeble, and\n"
	.string "the Pokémon looks disoriented...$"

WallyPartTimeDaily_Text_53:
# 677 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Attach microphone$"

WallyPartTimeDaily_Text_54:
# 678 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Apply throat spray$"

WallyPartTimeDaily_Text_55:
# 679 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Good riddance!$"

WallyPartTimeDaily_Text_56:
# 697 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Zubat bites the microphone and\n"
	.string "spits it out. It looks angry now.$"

WallyPartTimeDaily_Text_57:
# 718 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Zubat emits a deafening screech...!\n"
	.string "It's clearly feeling better now.$"

WallyPartTimeDaily_Text_58:
# 729 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Zubat is upset by the lack of care...$"

WallyPartTimeDaily_Text_59:
# 744 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Mudder has purple and green spots\n"
	.string "all over. It seems to feel sick.$"

WallyPartTimeDaily_Text_60:
# 747 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Feed trash can$"

WallyPartTimeDaily_Text_61:
# 748 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Feed fuel residue$"

WallyPartTimeDaily_Text_62:
# 749 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Clean with water$"

WallyPartTimeDaily_Text_63:
# 769 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Mudder has turned into a Grimer! It\n"
	.string "looks rather pleased.$"

WallyPartTimeDaily_Text_64:
# 793 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Mudder has turned into an Alolan\n"
	.string "Grimer! It looks rather pleased.$"

WallyPartTimeDaily_Text_65:
# 810 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Mudder is completely cleansed! It\n"
	.string "looks rather pleased.$"

WallyPartTimeDaily_Text_66:
# 822 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Veriwoodo has burnt leaves all over\n"
	.string "its branches. {PLAYER} looks\l"
	.string "regretful...$"

WallyPartTimeDaily_Text_67:
# 826 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Feed fertilizer$"

WallyPartTimeDaily_Text_68:
# 827 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Stick paper strips$"

WallyPartTimeDaily_Text_69:
# 828 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Apologize$"

WallyPartTimeDaily_Text_70:
# 844 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Small leaves begin to sprout on\n"
	.string "Veriwoodo's branches! It shakes them\l"
	.string "happily.$"

WallyPartTimeDaily_Text_71:
# 862 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Veriwoodo seems to hate its new\n"
	.string "fake look...$"

WallyPartTimeDaily_Text_72:
# 872 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Veriwoodo accepts the apology, but\n"
	.string "is no healthier for it...$"

WallyPartTimeDaily_Text_73:
# 934 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Munchlax is grabbing its belly in pain,\n"
	.string "but it does not seem hurt from the\l"
	.string "outside.\p"
	.string "What to do?$"

WallyPartTimeDaily_Text_74:
# 938 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Massage belly$"

WallyPartTimeDaily_Text_75:
# 939 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Examine its mouth$"

WallyPartTimeDaily_Text_76:
# 940 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Give it a painkiller$"

WallyPartTimeDaily_Text_77:
# 955 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Munchlax's pain does not seem to\n"
	.string "subside by the massage...$"

WallyPartTimeDaily_Text_78:
# 964 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "There are sticky pink blops all over\n"
	.string "Munchlax's mouth.\p"
	.string "It might have eaten something bad...$"

WallyPartTimeDaily_Text_79:
# 967 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Trigger gag reflex!$"

WallyPartTimeDaily_Text_80:
# 998 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Munchlax has just vomited a Gummin!\n"
	.string "Both Pokémon have been saved.$"

WallyPartTimeDaily_Text_81:
# 1016 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Munchlax throws up the pill as soon\n"
	.string "as it swallows it...$"

WallyPartTimeDaily_Text_82:
# 1028 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "This Marill is very dirty. It seems to\n"
	.string "not have been in water in a while.$"

WallyPartTimeDaily_Text_83:
# 1031 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Bathe$"

WallyPartTimeDaily_Text_84:
# 1032 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Examine its tail$"

WallyPartTimeDaily_Text_85:
# 1033 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Give floater to bathe$"

WallyPartTimeDaily_Text_86:
# 1050 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Marill jumps out of the bath\n"
	.string "quickly. It seems afraid of water...$"

WallyPartTimeDaily_Text_87:
# 1059 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The round appendage at the end of\n"
	.string "Marill's tail seems rather deflated...$"

WallyPartTimeDaily_Text_88:
# 1061 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Fill with water$"

WallyPartTimeDaily_Text_89:
# 1062 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Fill with air$"

WallyPartTimeDaily_Text_90:
# 1063 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Fill with oil$"

WallyPartTimeDaily_Text_91:
# 1076 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Marill does not seem to happy with\n"
	.string "its water-filled tail...$"

WallyPartTimeDaily_Text_92:
# 1090 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Marill seems now more confident\n"
	.string "with its inflated tail!$"

WallyPartTimeDaily_Text_93:
# 1106 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Marill seems now more confident\n"
	.string "with its oil-filled tail!$"

WallyPartTimeDaily_Text_94:
# 1122 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The floater restricts Marill's round\n"
	.string "body... it seems unhappy with it.$"

WallyPartTimeDaily_Text_95:
# 1136 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Staryu is missing its left lower\n"
	.string "limb...$"

WallyPartTimeDaily_Text_96:
# 1139 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Replace with prosthetic$"

WallyPartTimeDaily_Text_97:
# 1140 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Pour water over wound$"

WallyPartTimeDaily_Text_98:
# 1141 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Leave it alone$"

WallyPartTimeDaily_Text_99:
# 1160 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Staryu gets rid of the prosthetic.$"

WallyPartTimeDaily_Text_100:
# 1177 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The water seems to have no effect on\n"
	.string "Staryu's wound...$"

WallyPartTimeDaily_Text_101:
# 1187 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Staryu's limb begins to recover on its\n"
	.string "own!$"

WallyPartTimeDaily_Text_102:
# 1201 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "... this is just a Pokémon egg.\p"
	.string "Only a tiny feet has broken out from\n"
	.string "the shell, and there's other cracks\l"
	.string "forming.$"

WallyPartTimeDaily_Text_103:
# 1205 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Hit a crack$"

WallyPartTimeDaily_Text_104:
# 1206 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Hit an intact area$"

WallyPartTimeDaily_Text_105:
# 1226 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "A Tamarakku has hatched from the egg!\n"
	.string "Well, almost...$"

WallyPartTimeDaily_Text_106:
# 1253 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The egg's surface is rather hard.\n"
	.string "{PLAYER} can't manage to crack it...$"

WallyPartTimeDaily_Text_107:
# 1263 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The to-be hatchling continues to\n"
	.string "struggle alone, to no avail...$"

WallyPartTimeDaily_Text_108:
# 1274 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Douno looks to the side of its body\n"
	.string "with a sad look, as if it's missing\l"
	.string "something.\p"
	.string "What to do?$"

WallyPartTimeDaily_Text_109:
# 1278 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Place a doll in that spot$"

WallyPartTimeDaily_Text_110:
# 1279 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Pet the Pokémon$"

WallyPartTimeDaily_Text_111:
# 1280 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Have a Pokémon talk to Douno$"

WallyPartTimeDaily_Text_112:
# 1316 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Douno does not seem happy with the\n"
	.string "artificial company.\p"
	.string "It has tore the doll to pieces!$"

WallyPartTimeDaily_Text_113:
# 1331 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Douno welcomes the show of\n"
	.string "affection.$"

WallyPartTimeDaily_Text_114:
# 1346 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The Douno seems to enjoy the company\n"
	.string "of a Pokémon.$"

WallyPartTimeDaily_Text_115:
# 1373 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "That's all the Pokémon that needed\n"
	.string "treatment... should go inform Wally.$"

WallyPartTimeDaily_Text_116:
# 1396 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "This Pokémon seems sick somehow...$"

WallyPartTimeDaily_Text_117:
# 1401 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "This Pokémon seems quite healthy.$"

ClearedBerryQuestCheat_Text_0:
# 1415 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Accepted Wally Part-time Daily.$"

WallyIdle_Text_0:
# 1432 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Hello there - I'm Wally, head physician\n"
	.string "of this cli-...$"

WallyIdle_Text_1:
# 1442 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Wait... you're {PLAYER}, aren't you?\n"
	.string "Brendan's son?$"

WallyIdle_Text_2:
# 1445 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "I suppose you don't remember me... I was\n"
	.string "friends with your father, but you were\l"
	.string "very young the last time we met.$"

WallyIdle_Text_3:
# 1450 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Wait... you're {PLAYER}, aren't you?\n"
	.string "May's daugther?$"

WallyIdle_Text_4:
# 1453 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "I suppose you don't remember me... I was\n"
	.string "friends with your mother, but you were\l"
	.string "very young the last time we met.$"

WallyIdle_Text_5:
# 1459 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "About your parents... I'm sorry about\n"
	.string "what happened.$"

WallyIdle_Text_6:
# 1463 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "I always feel I could have done more, if\n"
	.string "I kept on the trainer path...$"

WallyIdle_Text_7:
# 1467 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "But I doubt you're here to listen to my\n"
	.string "mopings. What can I do for you?$"

WallyIdle_Text_8:
# 1476 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Check-up$"

WallyIdle_Text_9:
# 1477 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Part time job$"

WallyIdle_Text_10:
# 1478 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Nothing$"

WallyIdle_Text_11:
# 1486 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Berry quest not done.$"

WallyIdle_Text_12:
# 1493 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "You done quest or nah?.$"

WallyIdle_Text_13:
# 1498 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "You brought berry. Nice. But where did\n"
	.string "you find these? An area on Road 102\l"
	.string "that was spared both the war and the\l"
	.string "road construction...?\p"
	.string "I can see how berries would still grow\n"
	.string "there. Thank you, PLAYER. We can make a\l"
	.string "potent antidoe with this berry, with\l"
	.string "which to heal this man.\p"
	.string "From now on, if you find any more\n"
	.string "berries you have no use for, we would\l"
	.string "appreciate if you donated them to X\l"
	.string "over there.\p"
	.string "If you wish to help more directly, I\n"
	.string "could also use an assistant in primary\l"
	.string "care.\p"
	.string "Would you be interested? Yes / Some\n"
	.string "other time. Great. You really are as kind\l"
	.string "as your parents. Now, let's see...$"

WallyIdle_Text_14:
# 1507 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "As a former soldier, you must have had\n"
	.string "solid first-aid training, right?$"

WallyIdle_Text_15:
# 1516 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Ah, you wish to help in the clinic? Hmm...$"

WallyIdle_Text_16:
# 1521 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "We have some cases of Pokémon with mild\n"
	.string "ailments that you should be able to\l"
	.string "manage.$"

WallyIdle_Text_17:
# 1523 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Sadly, we can only offer you some\n"
	.string "surplus medicine as payment.$"

WallyIdle_Text_18:
# 1525 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Does this sound acceptable to you?$"

WallyIdle_Text_19:
# 1528 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Yes, of course$"

WallyIdle_Text_20:
# 1529 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "No, I'm sorry$"

WallyIdle_Text_21:
# 1534 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "That's understandable. If you change\n"
	.string "your mind, we'd never reject your help.$"

WallyIdle_Text_22:
# 1542 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "I am very glad to hear that. You are as\n"
	.string "kind as your parents, {PLAYER}.$"

WallyIdle_Text_23:
# 1555 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "There is a Pokémon in need of\n"
	.string "treatment, on the bed behind you.\p"
	.string "Once you treat it, there's two more in\n"
	.string "the Pokéball tray next to the bed.$"

WallyIdle_Text_24:
# 1558 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Do your best to help them.$"

WallyIdle_Text_25:
# 1566 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Don't be afraid, {PLAYER}. I know you\n"
	.string "can help the Pokémon on that bed.$"

WallyIdle_Text_26:
# 1575 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "You were a great help today, {PLAYER}.$"

WallyIdle_Text_27:
# 1577 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Come back tomorrow - we will surely need\n"
	.string "your assistance again.$"

WallyIdle_Text_28:
# 1583 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "I saw you hard at work over there,\n"
	.string "{PLAYER}.$"

WallyIdle_Text_29:
# 1585 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Let me see how your patients have\n"
	.string "fared...$"

WallyIdle_Text_30:
# 1606 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "It seems {STR_VAR_1}'s treatment\n"
	.string "could have gone a bit better...$"

WallyIdle_Text_31:
# 1612 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "It seems {STR_VAR_1}'s treatment\n"
	.string "was a success. Congratulations.$"

WallyIdle_Text_32:
# 1618 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "As for {STR_VAR_2}'s condition, it\n"
	.string "does not seeme much improved...$"

WallyIdle_Text_33:
# 1623 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "As for {STR_VAR_2}'s, its condition\n"
	.string "has remarkably improved.$"

WallyIdle_Text_34:
# 1628 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Lastly, {STR_VAR_3}'s health is still\n"
	.string "the same...$"

WallyIdle_Text_35:
# 1633 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Lastly, {STR_VAR_3} is on its way to\n"
	.string "a full recovery.$"

WallyIdle_Text_36:
# 1639 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "You still have much to learn,\n"
	.string "{PLAYER}. But no one is born an\l"
	.string "expert...$"

WallyIdle_Text_37:
# 1641 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Much less in the complex field of\n"
	.string "Pokémon health.$"

WallyIdle_Text_38:
# 1642 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "I want you to have this for your\n"
	.string "efforts.$"

WallyIdle_Text_39:
# 1644 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "I hope you look back on this not as a\n"
	.string "failure, but as a learning experience.$"

WallyIdle_Text_40:
# 1647 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "We would gladly have you back tomorrow.\n"
	.string "Take care, {PLAYER}.$"

WallyIdle_Text_41:
# 1652 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "You did help a Pokémon today,\n"
	.string "{PLAYER}. That alone is something to\l"
	.string "be proud of.$"

WallyIdle_Text_42:
# 1654 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "As for the other two, I'm sure they\n"
	.string "appreciated your efforts.$"

WallyIdle_Text_43:
# 1655 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "As do I. Allow me to compensate you for\n"
	.string "them.$"

WallyIdle_Text_44:
# 1657 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "I'm sure you'll do even better next time\n"
	.string "- which can be as soon as tomorrow.$"

WallyIdle_Text_45:
# 1660 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Take care now, {PLAYER}.$"

WallyIdle_Text_46:
# 1665 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "It seems one of these cases was a\n"
	.string "tricky one.$"

WallyIdle_Text_47:
# 1666 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "But don't worry, {PLAYER}. You did\n"
	.string "great, considering your experience.$"

WallyIdle_Text_48:
# 1668 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Please, have this as a token of\n"
	.string "appreciation.$"

WallyIdle_Text_49:
# 1670 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "We could really use your help again\n"
	.string "tomorrow, {PLAYER}. Take care out\l"
	.string "there.$"

WallyIdle_Text_50:
# 1676 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "I am impressed, {PLAYER}. All of your\n"
	.string "solutions worked splendidly.$"

WallyIdle_Text_51:
# 1678 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "I would have fared not much better\n"
	.string "myself - you are a natural at this.$"

WallyIdle_Text_52:
# 1680 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "As a token of my gratitude, I want you\n"
	.string "to accept this.$"

WallyIdle_Text_53:
# 1682 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Our patients would thank you if you\n"
	.string "came back tomorrow. Take care,\l"
	.string "{PLAYER}.$"

WallyIdle_Text_54:
# 1700 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Well, I'm glad you don't need my\n"
	.string "services. Take care, {PLAYER}.$"

WallyIdle_Text_55:
# 1706 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Of course. What kind of check up?$"

WallyIdle_Text_56:
# 1708 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Physical Health$"

WallyIdle_Text_57:
# 1709 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Mental Health$"

WallyIdle_Text_58:
# 1710 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Nevermind$"

WallyIdle_Text_59:
# 1714 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Changed your mind? Well, I'll be here if\n"
	.string "you need me.$"

WallyIdle_Text_60:
# 1720 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Very well. If you could undress, I'll\n"
	.string "have a look over.$"

WallyIdle_Text_61:
# 1727 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Hmm... you have several bruises, on a few\n"
	.string "different stages.$"

WallyIdle_Text_62:
# 1729 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "You have been into fights recently,\n"
	.string "haven't you?$"

WallyIdle_Text_63:
# 1731 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "I understand they're hard to avoid\n"
	.string "around here, but you should be careful.$"

WallyIdle_Text_64:
# 1733 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Your body is a bit out of shape as well.\n"
	.string "Have you considered some exercise?$"

WallyIdle_Text_65:
# 1735 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "During the day, you can find a group of\n"
	.string "people practicing martial arts, behind\l"
	.string "Norman's dojo.$"

WallyIdle_Text_66:
# 1738 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Given your military background, perhaps\n"
	.string "you'll be interested.$"

WallyIdle_Text_67:
# 1744 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Your musculature is quite good, as well\n"
	.string "as your reflexes.$"

WallyIdle_Text_68:
# 1746 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "I guess training with Musashi-sensei\n"
	.string "must have helped with that.$"

WallyIdle_Text_69:
# 1748 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Don't look so surprised. Petalburg is\n"
	.string "not so big - word gets around.$"

WallyIdle_Text_70:
# 1753 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "As for your leg... I'm afraid there's\n"
	.string "little to do for it, training or no.$"

WallyIdle_Text_71:
# 1759 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "As for your arm... I'm afraid there's\n"
	.string "little to do for it, training or no.$"

WallyIdle_Text_72:
# 1763 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "You suffer from a condition called\n"
	.string "monoparesis. It involves muscle\l"
	.string "weakness in a single limb.\p"
	.string "Although I lack the imaging equipment\n"
	.string "to know for certain... in your case, it\l"
	.string "seems to have its origin in a spinal\l"
	.string "chord injury.$"

WallyIdle_Text_73:
# 1768 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "It is treatable, but not fully curable\n"
	.string "by modern medicine.\p"
	.string "Perhaps a breakthrough will come one\n"
	.string "day. It is all I can tell you.$"

WallyIdle_Text_74:
# 1778 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Very well. If you don't mind, I will have\n"
	.string "Gardevoir assist us with her Telepathy.$"

WallyIdle_Text_75:
# 1793 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Thank you, Gardevoir..$"

WallyIdle_Text_76:
# 1801 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Given the circumstances, I believe your\n"
	.string "mental state is quite good.$"

WallyIdle_Text_77:
# 1807 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Hmm... there are many issues worth\n"
	.string "addressing, but...$"

WallyIdle_Text_78:
# 1809 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "I think the most pressing one is your\n"
	.string "lack of sleep.$"

WallyIdle_Text_79:
# 1811 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Insufficient rest does not only lead to\n"
	.string "exhaustion - it can also cause anxiety\l"
	.string "and depression, among other things.$"

WallyIdle_Text_80:
# 1814 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Why don't you go back home and sleep a\n"
	.string "bit? Or lodge at a Devon Inn.\p"
	.string "Of course, you can also use the bed to\n"
	.string "the left of the entrance.$"

WallyIdle_Text_81:
# 1817 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "We will keep our voice down. Please, have\n"
	.string "some rest, and let's discuss how you\l"
	.string "feel afterwards.$"

WallyIdle_Text_82:
# 1828 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Hmm... I saw you had a very vivid dream\n"
	.string "recently.$"

WallyIdle_Text_83:
# 1830 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Dreams are windows to one's psyche,\n"
	.string "though gleaning their meaning is not\l"
	.string "always easy.$"

WallyIdle_Text_84:
# 1833 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "There's several things worth exploring\n"
	.string "in your dream. Let's see...$"

WallyIdle_Text_85:
# 1835 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Let's start with how you feel about the\n"
	.string "different people that appeared in it.$"

WallyIdle_Text_86:
# 1838 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "How do you feel about your parents?$"

WallyIdle_Text_87:
# 1841 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "I miss them$"

WallyIdle_Text_88:
# 1842 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "I resent them$"

WallyIdle_Text_89:
# 1846 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Of course... that's only natural. You\n"
	.string "were parted from them too soon. But...$"

WallyIdle_Text_90:
# 1852 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "I see... that's regrettable. But I can\n"
	.string "understand that feeling.$"

WallyIdle_Text_91:
# 1855 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Perhaps you feel their duties made them\n"
	.string "too absent as parents.\p"
	.string "Or that they risked too much for Hoenn.\n"
	.string "But...$"

WallyIdle_Text_92:
# 1859 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "They lost their lives defending a\n"
	.string "peaceful future for this region.\p"
	.string "I'm sure your future was at the\n"
	.string "forefront of their hearts, as well.\p"
	.string "I hope you can one day come to terms\n"
	.string "with this difficult truth.$"

WallyIdle_Text_93:
# 1864 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Now, let's proceed... how do you feel\n"
	.string "about your grandfather, Norman?$"

WallyIdle_Text_94:
# 1867 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "I respect him$"

WallyIdle_Text_95:
# 1868 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "I resent him$"

WallyIdle_Text_96:
# 1872 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "I see... of course, Norman is a person\n"
	.string "worthy of admiration.$"

WallyIdle_Text_97:
# 1876 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "He and your father helped me meet\n"
	.string "Gardevoir, when she was only a Ralts...$"

WallyIdle_Text_98:
# 1881 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "He and your mother helped me meet\n"
	.string "Gardevoir, when she was only a Ralts...$"

WallyIdle_Text_99:
# 1886 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "So I share your respect, and I am\n"
	.string "grateful to him. But... he is your\l"
	.string "grandfather.\p"
	.string "One would expect something more than\n"
	.string "respect in such a bond.\p"
	.string "Perhaps you two should spend some time\n"
	.string "together, while you are in Petalburg.\p"
	.string "Family can prove a great support\n"
	.string "network.$"

WallyIdle_Text_100:
# 1896 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "I see... he can be a bit cold at times,\n"
	.string "can't he? I know first-hand.$"

WallyIdle_Text_101:
# 1899 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "He taught me how to catch Pokémon when\n"
	.string "I was a young trainer.$"

WallyIdle_Text_102:
# 1908 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "It was thanks to him and your father\n"
	.string "that Gardevoir and I met, right?$"

WallyIdle_Text_103:
# 1912 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "It was thanks to him and your mother\n"
	.string "that Gardevoir and I met, right?$"

WallyIdle_Text_104:
# 1917 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Gaaa...$"

WallyIdle_Text_105:
# 1924 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "But he was not the softest teacher -\n"
	.string "that's for certain...$"

WallyIdle_Text_106:
# 1926 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Perhaps he had certain expectations\n"
	.string "for you, and pushed them too strongly.$"

WallyIdle_Text_107:
# 1929 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Maybe I ought to have a chat with him\n"
	.string "as well, hehe. But, that aside...$"

WallyIdle_Text_108:
# 1932 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Never forget, {PLAYER}. You are your\n"
	.string "own person.$"

WallyIdle_Text_109:
# 1934 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "You have your own strengths and\n"
	.string "weaknesses, which may often differ\l"
	.string "from those of your parents.\p"
	.string "So be proud of your heritage, but do not\n"
	.string "let it chain you.$"

WallyIdle_Text_110:
# 1939 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Now, last but not least... there's\n"
	.string "someone in your dream I'm not familiar\l"
	.string "with.$"

WallyIdle_Text_111:
# 1941 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "And that's {RIVAL}.$"

WallyIdle_Text_112:
# 1945 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "There are some things that don't quite\n"
	.string "add up about her...$"

WallyIdle_Text_113:
# 1947 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "But we're not here to diagnose her.$"

WallyIdle_Text_114:
# 1949 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "You fought alongside {RIVAL} during\n"
	.string "the Assault on Fuchsia City, didn't you?\p"
	.string "How do you feel about her?$"

WallyIdle_Text_115:
# 1953 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "There are some things that don't quite\n"
	.string "add up about him.$"

WallyIdle_Text_116:
# 1955 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "But we're not here to diagnose him.$"

WallyIdle_Text_117:
# 1957 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "You fought alongside {RIVAL} during\n"
	.string "the Assault on Fuchsia City, didn't you?\p"
	.string "How do you feel about him?$"

WallyIdle_Text_118:
# 1961 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "I pity {RIVAL}$"

WallyIdle_Text_119:
# 1962 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "I envy {RIVAL}$"

WallyIdle_Text_120:
# 1963 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "I fear {RIVAL}$"

WallyIdle_Text_121:
# 1964 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "I like {RIVAL}$"

WallyIdle_Text_122:
# 1968 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "I see... I can see why.$"

WallyIdle_Text_123:
# 1973 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Not unlike you, the war has affected\n"
	.string "her on a mental level.\p"
	.string "But in her case, it's come with a certain\n"
	.string "level of psychosis.\p"
	.string "And unlike you, who has friends and\n"
	.string "family... she is on her own.\p"
	.string "I hope you can lend her a hand, when the\n"
	.string "time comes.$"

WallyIdle_Text_124:
# 1981 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Not unlike you, the war has affected\n"
	.string "him on a mental level.\p"
	.string "But in his case, it's come with a certain\n"
	.string "level of psychosis.\p"
	.string "And unlike you, who has friends and\n"
	.string "family... he is on his own.\p"
	.string "I hope you can lend him a hand, when the\n"
	.string "time comes.$"

WallyIdle_Text_125:
# 1993 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "You envy her? Hmm... I believe I see the\n"
	.string "logic behind that.$"

WallyIdle_Text_126:
# 1995 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Her mind is protecting him with the\n"
	.string "illusion that the war is still going.\p"
	.string "At least, a fictional version of the war,\n"
	.string "void of its worst moments.\p"
	.string "Being so, she does not need to confront\n"
	.string "said moments, nor the losses of the\l"
	.string "conflict's aftermath.$"

WallyIdle_Text_127:
# 2001 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "But you should not envy this. The\n"
	.string "longer she suffers from his delusions,\l"
	.string "the harder it will be for her to process\l"
	.string "his trauma.\p"
	.string "One day, the reality of our present will\n"
	.string "all come crashing down on her.\p"
	.string "I hope you can help her when the time\n"
	.string "comes.$"

WallyIdle_Text_128:
# 2008 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "You envy him? Hmm... I believe I see the\n"
	.string "logic behind that.$"

WallyIdle_Text_129:
# 2010 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "His mind is protecting him with the\n"
	.string "illusion that the war is still going.\p"
	.string "At least, a fictional version of the war,\n"
	.string "void of its worst moments.\p"
	.string "Being so, he does not need to confront\n"
	.string "said moments, nor the losses of the\l"
	.string "conflict's aftermath.$"

WallyIdle_Text_130:
# 2016 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "But you should not envy this. The\n"
	.string "longer she suffers from his delusions,\l"
	.string "the harder it will be for her to process\l"
	.string "his trauma.\p"
	.string "One day, the reality of our present will\n"
	.string "all come crashing down on him.\p"
	.string "I hope you can help him when the time\n"
	.string "comes.$"

WallyIdle_Text_131:
# 2028 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "You fear her? Well... it's true she is\n"
	.string "rather unpredictable from what I saw in\l"
	.string "your memories...$"

WallyIdle_Text_132:
# 2031 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "But she sees you as a comrade, doesn't\n"
	.string "she? You of all should be safe.$"

WallyIdle_Text_133:
# 2034 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Now, in all seriousness... I think you\n"
	.string "should stop her from doing things she\l"
	.string "might regret later on.\p"
	.string "Had your roles been reversed,\n"
	.string "{RIVAL} might have done that for\l"
	.string "you, don't you think?$"

WallyIdle_Text_134:
# 2040 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "You fear him? Well... it's true he is\n"
	.string "rather unpredictable from what I saw in\l"
	.string "your memories...$"

WallyIdle_Text_135:
# 2043 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "But he sees you as a comrade, doesn't\n"
	.string "he? You of all should be safe.$"

WallyIdle_Text_136:
# 2046 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Now, in all seriousness... I think you\n"
	.string "should stop him from doing things he\l"
	.string "might regret later on.\p"
	.string "Had your roles been reversed,\n"
	.string "{RIVAL} might have done that for\l"
	.string "you, don't you think?$"

WallyIdle_Text_137:
# 2056 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Ah, interesting... but the word “like”,\n"
	.string "has many different meanings...$"

WallyIdle_Text_138:
# 2058 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Don't worry, I'm only teasing. We can\n"
	.string "leave love for a future session.$"

WallyIdle_Text_139:
# 2060 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "What's certain is that both of you\n"
	.string "share many things in common.$"

WallyIdle_Text_140:
# 2062 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "If nothing else, you may become\n"
	.string "friends. Partners in healing. You could\l"
	.string "give that a thought.$"

WallyIdle_Text_141:
# 2066 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "I believe we should leave it here. I hope\n"
	.string "this chat helped your sort out your\l"
	.string "feelings.\p"
	.string "If you ever feel distressed again, or if\n"
	.string "you wish to discuss things such as\l"
	.string "dreams, I would be happy to assist.$"

WallyIdle_Text_142:
# 2072 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "It's the least I can do for all your\n"
	.string "help. Now, take care.$"

WallyIdle_Text_143:
# 2076 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "{COLOR GREEN}After the chat with Wally, {PLAYER}'s\n"
	.string "mind is more at ease...$"

WallyIdle_Text_144:
# 2082 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "{COLOR GREEN}{PLAYER} now less afraid when\n"
	.string "commanding his Pokémon! Their attack\l"
	.string "will be increased slightly in battle.$"

WallyIdle_Text_145:
# 2087 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "{COLOR GREEN}{PLAYER} now less afraid when\n"
	.string "commanding her Pokémon! Their attack\l"
	.string "will be increased slightly in battle.$"

WallysClinicPatientM_Text_0:
# 2109 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "The war made many folks poor, and not\n"
	.string "everyone can afford the new Devon\l"
	.string "Center fees. Wally stepped up to helped\l"
	.string "them. He heals Pokémon without fancy\l"
	.string "healing machines, and he does it for\l"
	.string "free!$"

WallysClinicPatientF_Text_0:
# 2121 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Wally doesn't only treat Pokémon, but\n"
	.string "also people.\p"
	.string "But I wonder... who takes care of him\n"
	.string "when he's sick?$"

WallysClinicBedTime_Text_0:
# 2174 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Rest for a bit?$"

WallysClinicBedTime_Text_1:
# 2177 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "Set the wristwatch's alarm to which\n"
	.string "time?$"

WallysClinicBedTime_Text_2:
# 2216 "data/maps/PetalburgBeachClinic/scripts.pory"
	.string "{PLAYER} wakes up.$"
