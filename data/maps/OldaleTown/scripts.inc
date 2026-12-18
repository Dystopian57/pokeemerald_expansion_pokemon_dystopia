# 1 "data/maps/OldaleTown/scripts.pory"


OldaleTown_MapScripts::
# 15 "data/maps/OldaleTown/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, OldaleTownMapscriptBundle
# 19 "data/maps/OldaleTown/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, ResetFountainHIHint
# 21 "data/maps/OldaleTown/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, OldaleTownMapscriptBundle
	.byte 0


OldaleTownMapscriptBundle::
# 35 "data/maps/OldaleTown/scripts.pory"
	goto_if_unset FLAG_HIDDEN_ITEM_OLDALE_FOUNTAIN, OldaleTownMapscriptBundle_2
OldaleTownMapscriptBundle_1:
# 38 "data/maps/OldaleTown/scripts.pory"
	goto DayNightNPC
	return

OldaleTownMapscriptBundle_2:
# 36 "data/maps/OldaleTown/scripts.pory"
	clearflag oldalefountainsparkle
	goto OldaleTownMapscriptBundle_1


DayNightNPC::
# 47 "data/maps/OldaleTown/scripts.pory"
	gettimeofday
# 48 "data/maps/OldaleTown/scripts.pory"
	compare VAR_0x8000, TIME_MORNING
	goto_if_eq DayNightNPC_2
DayNightNPC_1:
# 53 "data/maps/OldaleTown/scripts.pory"
	compare VAR_0x8000, TIME_DAY
	goto_if_eq DayNightNPC_5
DayNightNPC_4:
# 58 "data/maps/OldaleTown/scripts.pory"
	compare VAR_0x8000, TIME_EVENING
	goto_if_eq DayNightNPC_8
DayNightNPC_7:
# 63 "data/maps/OldaleTown/scripts.pory"
	compare VAR_0x8000, TIME_NIGHT
	goto_if_eq DayNightNPC_11
DayNightNPC_10:
# 68 "data/maps/OldaleTown/scripts.pory"
endofdaynightnpc:
	return

DayNightNPC_2:
# 49 "data/maps/OldaleTown/scripts.pory"
	setflag nightnpc
# 50 "data/maps/OldaleTown/scripts.pory"
	clearflag daynpc
# 51 "data/maps/OldaleTown/scripts.pory"
	goto endofdaynightnpc
	goto DayNightNPC_1

DayNightNPC_5:
# 54 "data/maps/OldaleTown/scripts.pory"
	clearflag daynpc
# 55 "data/maps/OldaleTown/scripts.pory"
	setflag nightnpc
# 56 "data/maps/OldaleTown/scripts.pory"
	goto endofdaynightnpc
	goto DayNightNPC_4

DayNightNPC_8:
# 59 "data/maps/OldaleTown/scripts.pory"
	setflag nightnpc
# 60 "data/maps/OldaleTown/scripts.pory"
	clearflag daynpc
# 61 "data/maps/OldaleTown/scripts.pory"
	goto endofdaynightnpc
	goto DayNightNPC_7

DayNightNPC_11:
# 64 "data/maps/OldaleTown/scripts.pory"
	clearflag nightnpc
# 65 "data/maps/OldaleTown/scripts.pory"
	setflag daynpc
# 66 "data/maps/OldaleTown/scripts.pory"
	goto endofdaynightnpc
	goto DayNightNPC_10


ResetFountainHIHint::
	return


ChangeTrainerCardTest::
# 86 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SYS_TOWER_GOLD
# 87 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SYS_DOME_GOLD
# 88 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SYS_PALACE_GOLD
# 89 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SYS_ARENA_GOLD
# 90 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SYS_FACTORY_GOLD
# 91 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SYS_PIKE_GOLD
# 92 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SYS_PYRAMID_GOLD
# 93 "data/maps/OldaleTown/scripts.pory"
	msgbox ChangeTrainerCardTest_Text_0
	return


GenderedSpriteOldale::
# 97 "data/maps/OldaleTown/scripts.pory"
	call Common_EventScript_SetupRivalGfxId
	return


FountainCoinSparkle::
# 100 "data/maps/OldaleTown/scripts.pory"
	goto_if_unset oldalefountainsparkle, FountainCoinSparkle_1
	return

FountainCoinSparkle_1:
# 101 "data/maps/OldaleTown/scripts.pory"
	dofieldeffectsparkle 10, 9, 1
# 102 "data/maps/OldaleTown/scripts.pory"
	setflag oldalefountainsparkle
	return


BalsamCallAfterWarehouse::
# 108 "data/maps/OldaleTown/scripts.pory"
	goto_if_unset BalsamtoldtogoseeNorman, BalsamCallAfterWarehouse_1
# 134 "data/maps/OldaleTown/scripts.pory"
	release
	return

BalsamCallAfterWarehouse_1:
# 110 "data/maps/OldaleTown/scripts.pory"
	lock
# 111 "data/maps/OldaleTown/scripts.pory"
	playse SE_POKENAV_CALL
# 112 "data/maps/OldaleTown/scripts.pory"
	msgbox BalsamCallAfterWarehouse_Text_0
# 113 "data/maps/OldaleTown/scripts.pory"
	msgbox BalsamCallAfterWarehouse_Text_1
# 121 "data/maps/OldaleTown/scripts.pory"
	compare VAR_LITTLEROOT_PHASE, 6
	goto_if_le BalsamCallAfterWarehouse_5
BalsamCallAfterWarehouse_4:
# 126 "data/maps/OldaleTown/scripts.pory"
	msgbox BalsamCallAfterWarehouse_Text_3
# 127 "data/maps/OldaleTown/scripts.pory"
	closemessage
# 129 "data/maps/OldaleTown/scripts.pory"
	setflag BalsamtoldtogoseeNorman
# 130 "data/maps/OldaleTown/scripts.pory"
	playse SE_POKENAV_HANG_UP
# 132 "data/maps/OldaleTown/scripts.pory"
	release
	return

BalsamCallAfterWarehouse_5:
# 122 "data/maps/OldaleTown/scripts.pory"
	msgbox BalsamCallAfterWarehouse_Text_2
	goto BalsamCallAfterWarehouse_4


TimeofDayTest::
# 138 "data/maps/OldaleTown/scripts.pory"
	lock
# 139 "data/maps/OldaleTown/scripts.pory"
	gettimeofday
# 140 "data/maps/OldaleTown/scripts.pory"
	compare VAR_0x8000, TIME_MORNING
	goto_if_eq TimeofDayTest_2
TimeofDayTest_1:
# 144 "data/maps/OldaleTown/scripts.pory"
	compare VAR_0x8000, TIME_DAY
	goto_if_eq TimeofDayTest_5
TimeofDayTest_4:
# 148 "data/maps/OldaleTown/scripts.pory"
	compare VAR_0x8000, TIME_EVENING
	goto_if_eq TimeofDayTest_8
TimeofDayTest_7:
# 152 "data/maps/OldaleTown/scripts.pory"
	compare VAR_0x8000, TIME_NIGHT
	goto_if_eq TimeofDayTest_11
TimeofDayTest_10:
# 155 "data/maps/OldaleTown/scripts.pory"
endoftimeofdaytest:
# 156 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return

TimeofDayTest_2:
# 141 "data/maps/OldaleTown/scripts.pory"
	msgbox TimeofDayTest_Text_0
# 142 "data/maps/OldaleTown/scripts.pory"
	goto endoftimeofdaytest
	goto TimeofDayTest_1

TimeofDayTest_5:
# 145 "data/maps/OldaleTown/scripts.pory"
	msgbox TimeofDayTest_Text_1
# 146 "data/maps/OldaleTown/scripts.pory"
	goto endoftimeofdaytest
	goto TimeofDayTest_4

TimeofDayTest_8:
# 149 "data/maps/OldaleTown/scripts.pory"
	msgbox TimeofDayTest_Text_2
# 150 "data/maps/OldaleTown/scripts.pory"
	goto endoftimeofdaytest
	goto TimeofDayTest_7

TimeofDayTest_11:
# 153 "data/maps/OldaleTown/scripts.pory"
	msgbox TimeofDayTest_Text_3
# 154 "data/maps/OldaleTown/scripts.pory"
	goto endoftimeofdaytest
	goto TimeofDayTest_10


OldaleWeather::
# 162 "data/maps/OldaleTown/scripts.pory"
	compare VAR_OLDALE_PHASE, 0
	goto_if_eq OldaleWeather_2
OldaleWeather_1:
# 165 "data/maps/OldaleTown/scripts.pory"
	compare VAR_OLDALE_PHASE, 1
	goto_if_eq OldaleWeather_5
OldaleWeather_4:
# 168 "data/maps/OldaleTown/scripts.pory"
	compare VAR_OLDALE_PHASE, 2
	goto_if_eq OldaleWeather_7
	return

OldaleWeather_2:
# 163 "data/maps/OldaleTown/scripts.pory"
	setweather WEATHER_SHADE
	goto OldaleWeather_1

OldaleWeather_5:
# 166 "data/maps/OldaleTown/scripts.pory"
	setweather WEATHER_SHADE
	goto OldaleWeather_4

OldaleWeather_7:
# 169 "data/maps/OldaleTown/scripts.pory"
	setweather WEATHER_SHADE
	return


OldaleTruckBaseItem::
# 174 "data/maps/OldaleTown/scripts.pory"
	lock
# 175 "data/maps/OldaleTown/scripts.pory"
	finditem ITEM_TM_POUNCE
# 178 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return


ConArtist103Rewards::
# 182 "data/maps/OldaleTown/scripts.pory"
	lock
# 183 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 184 "data/maps/OldaleTown/scripts.pory"
	applymovement 34, ConArtist103Rewards_Movement_0
# 186 "data/maps/OldaleTown/scripts.pory"
	compare VAR_JIMMYQUESTPROGRESS, 1
	goto_if_eq ConArtist103Rewards_2
ConArtist103Rewards_1:
# 242 "data/maps/OldaleTown/scripts.pory"
	compare VAR_JIMMYQUESTPROGRESS, 2
	goto_if_eq ConArtist103Rewards_5
ConArtist103Rewards_4:
# 247 "data/maps/OldaleTown/scripts.pory"
finisheggdeal:
# 248 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return

ConArtist103Rewards_2:
# 188 "data/maps/OldaleTown/scripts.pory"
	goto_if_unset conartistthanked, ConArtist103Rewards_8
ConArtist103Rewards_7:
# 235 "data/maps/OldaleTown/scripts.pory"
	goto_if_set conartistthanked, ConArtist103Rewards_10
	goto ConArtist103Rewards_1

ConArtist103Rewards_5:
# 243 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_JIMMY ]
# 244 "data/maps/OldaleTown/scripts.pory"
	msgbox ConArtist103Rewards_Text_11
	goto ConArtist103Rewards_4

ConArtist103Rewards_8:
# 190 "data/maps/OldaleTown/scripts.pory"
	setflag conartistthanked
# 192 "data/maps/OldaleTown/scripts.pory"
	msgbox ConArtist103Rewards_Text_0
# 193 "data/maps/OldaleTown/scripts.pory"
	giveegg SPECIES_TAMARAKKU
# 194 "data/maps/OldaleTown/scripts.pory"
	playse MUS_OBTAIN_ITEM
# 195 "data/maps/OldaleTown/scripts.pory"
	msgbox ConArtist103Rewards_Text_1
# 196 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_JIMMY ]
# 197 "data/maps/OldaleTown/scripts.pory"
	msgbox ConArtist103Rewards_Text_2
# 201 "data/maps/OldaleTown/scripts.pory"
	showmoneybox 18, 0
# 202 "data/maps/OldaleTown/scripts.pory"
eggoffer:
# 203 "data/maps/OldaleTown/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, ConArtist103Rewards_Text_3, ConArtist103Rewards_Text_4
# 204 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq ConArtist103Rewards_13
ConArtist103Rewards_12:
# 226 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq ConArtist103Rewards_15
	goto ConArtist103Rewards_7

ConArtist103Rewards_10:
# 236 "data/maps/OldaleTown/scripts.pory"
	showmoneybox 18, 0
# 237 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_JIMMY ]
# 238 "data/maps/OldaleTown/scripts.pory"
	msgbox ConArtist103Rewards_Text_10
# 239 "data/maps/OldaleTown/scripts.pory"
	goto eggoffer
	goto ConArtist103Rewards_1

ConArtist103Rewards_13:
# 205 "data/maps/OldaleTown/scripts.pory"
	removemoney 500
# 206 "data/maps/OldaleTown/scripts.pory"
	updatemoneybox
# 207 "data/maps/OldaleTown/scripts.pory"
	playse SE_SHOP
# 208 "data/maps/OldaleTown/scripts.pory"
	waitse
# 209 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_JIMMY ]
# 210 "data/maps/OldaleTown/scripts.pory"
	msgbox ConArtist103Rewards_Text_5
# 211 "data/maps/OldaleTown/scripts.pory"
	hidemoneybox
# 212 "data/maps/OldaleTown/scripts.pory"
	playse MUS_OBTAIN_ITEM
# 213 "data/maps/OldaleTown/scripts.pory"
	msgbox ConArtist103Rewards_Text_6
# 214 "data/maps/OldaleTown/scripts.pory"
	giveegg SPECIES_EXEGGCUTE
# 215 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_JIMMY ]
# 216 "data/maps/OldaleTown/scripts.pory"
	msgbox ConArtist103Rewards_Text_7
# 219 "data/maps/OldaleTown/scripts.pory"
	register_matchcall TRAINER_SHADYDEALER_103
# 220 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_JIMMY ]
# 221 "data/maps/OldaleTown/scripts.pory"
	msgbox ConArtist103Rewards_Text_8
# 222 "data/maps/OldaleTown/scripts.pory"
	setvar VAR_JIMMYQUESTPROGRESS, 2
# 223 "data/maps/OldaleTown/scripts.pory"
	goto finisheggdeal
	goto ConArtist103Rewards_12

ConArtist103Rewards_15:
# 227 "data/maps/OldaleTown/scripts.pory"
refusedeggs:
# 228 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_JIMMY ]
# 229 "data/maps/OldaleTown/scripts.pory"
	hidemoneybox
# 230 "data/maps/OldaleTown/scripts.pory"
	msgbox ConArtist103Rewards_Text_9
# 232 "data/maps/OldaleTown/scripts.pory"
	goto finisheggdeal
	goto ConArtist103Rewards_7


OldaleVendingMachine::
# 253 "data/maps/OldaleTown/scripts.pory"
	lock
# 254 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleVendingMachine_Text_0
# 255 "data/maps/OldaleTown/scripts.pory"
	showmoneybox 18, 0
# 256 "data/maps/OldaleTown/scripts.pory"
	dynmultichoice 0, 0, TRUE, 4, 0, DYN_MULTICHOICE_CB_NONE, OldaleVendingMachine_Text_1, OldaleVendingMachine_Text_2, OldaleVendingMachine_Text_3, OldaleVendingMachine_Text_4
# 259 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq OldaleVendingMachine_2
OldaleVendingMachine_1:
# 313 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq OldaleVendingMachine_5
OldaleVendingMachine_4:
# 367 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq OldaleVendingMachine_11
OldaleVendingMachine_10:
# 420 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 4
	goto_if_eq OldaleVendingMachine_22
OldaleVendingMachine_21:
# 423 "data/maps/OldaleTown/scripts.pory"
endvendingmachine:
# 424 "data/maps/OldaleTown/scripts.pory"
	hidemoneybox
# 425 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return

OldaleVendingMachine_2:
# 260 "data/maps/OldaleTown/scripts.pory"
	checkmoney 175
# 261 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq OldaleVendingMachine_8
OldaleVendingMachine_7:
# 307 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq OldaleVendingMachine_16
	goto OldaleVendingMachine_1

OldaleVendingMachine_5:
# 314 "data/maps/OldaleTown/scripts.pory"
	checkmoney 100
# 315 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq OldaleVendingMachine_14
OldaleVendingMachine_13:
# 361 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq OldaleVendingMachine_27
	goto OldaleVendingMachine_4

OldaleVendingMachine_8:
# 262 "data/maps/OldaleTown/scripts.pory"
	removemoney 175
# 263 "data/maps/OldaleTown/scripts.pory"
	updatemoneybox
# 264 "data/maps/OldaleTown/scripts.pory"
	playse SE_SHOP
# 265 "data/maps/OldaleTown/scripts.pory"
	waitse
# 271 "data/maps/OldaleTown/scripts.pory"
gotfreshwater:
# 272 "data/maps/OldaleTown/scripts.pory"
	playse SE_VEND
# 273 "data/maps/OldaleTown/scripts.pory"
	waitse
# 275 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleVendingMachine_Text_5
# 276 "data/maps/OldaleTown/scripts.pory"
	hidemoneybox
# 277 "data/maps/OldaleTown/scripts.pory"
	giveitem ITEM_FRESH_WATER
# 279 "data/maps/OldaleTown/scripts.pory"
	random 20
# 280 "data/maps/OldaleTown/scripts.pory"
	goto_if_ne VAR_RESULT, 0, endvendingmachine
# 281 "data/maps/OldaleTown/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, gotextrafreshwater
# 283 "data/maps/OldaleTown/scripts.pory"
gotextrafreshwater:
# 284 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleVendingMachine_Text_6
# 285 "data/maps/OldaleTown/scripts.pory"
	hidemoneybox
# 286 "data/maps/OldaleTown/scripts.pory"
	giveitem ITEM_FRESH_WATER
# 287 "data/maps/OldaleTown/scripts.pory"
	goto endvendingmachine
# 289 "data/maps/OldaleTown/scripts.pory"
freshwatergotstuck:
# 290 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, OldaleVendingMachine_Movement_0
# 291 "data/maps/OldaleTown/scripts.pory"
	playse SE_PIN
# 292 "data/maps/OldaleTown/scripts.pory"
	waitse
# 293 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleVendingMachine_Text_7
# 295 "data/maps/OldaleTown/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, OldaleVendingMachine_Text_8, OldaleVendingMachine_Text_4
# 296 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq OldaleVendingMachine_19
OldaleVendingMachine_18:
# 301 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq OldaleVendingMachine_32
	goto OldaleVendingMachine_7

OldaleVendingMachine_11:
# 368 "data/maps/OldaleTown/scripts.pory"
	checkmoney 400
# 369 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq OldaleVendingMachine_25
OldaleVendingMachine_24:
# 415 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq OldaleVendingMachine_34
	goto OldaleVendingMachine_10

OldaleVendingMachine_14:
# 316 "data/maps/OldaleTown/scripts.pory"
	removemoney 100
# 317 "data/maps/OldaleTown/scripts.pory"
	updatemoneybox
# 318 "data/maps/OldaleTown/scripts.pory"
	playse SE_SHOP
# 319 "data/maps/OldaleTown/scripts.pory"
	waitse
# 321 "data/maps/OldaleTown/scripts.pory"
	random 4
# 322 "data/maps/OldaleTown/scripts.pory"
	goto_if_ne VAR_RESULT, 0, teagotstuck
# 323 "data/maps/OldaleTown/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, gottea
# 325 "data/maps/OldaleTown/scripts.pory"
gottea:
# 326 "data/maps/OldaleTown/scripts.pory"
	playse SE_VEND
# 327 "data/maps/OldaleTown/scripts.pory"
	waitse
# 329 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleVendingMachine_Text_11
# 330 "data/maps/OldaleTown/scripts.pory"
	hidemoneybox
# 331 "data/maps/OldaleTown/scripts.pory"
	giveitem ITEM_TEA
# 333 "data/maps/OldaleTown/scripts.pory"
	random 20
# 334 "data/maps/OldaleTown/scripts.pory"
	goto_if_ne VAR_RESULT, 0, endvendingmachine
# 335 "data/maps/OldaleTown/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, gotextratea
# 337 "data/maps/OldaleTown/scripts.pory"
gotextratea:
# 338 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleVendingMachine_Text_12
# 339 "data/maps/OldaleTown/scripts.pory"
	hidemoneybox
# 340 "data/maps/OldaleTown/scripts.pory"
	giveitem ITEM_TEA
# 341 "data/maps/OldaleTown/scripts.pory"
	goto endvendingmachine
# 343 "data/maps/OldaleTown/scripts.pory"
teagotstuck:
# 344 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, OldaleVendingMachine_Movement_0
# 345 "data/maps/OldaleTown/scripts.pory"
	playse SE_PIN
# 346 "data/maps/OldaleTown/scripts.pory"
	waitse
# 347 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleVendingMachine_Text_13
# 349 "data/maps/OldaleTown/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, OldaleVendingMachine_Text_8, OldaleVendingMachine_Text_4
# 350 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq OldaleVendingMachine_30
OldaleVendingMachine_29:
# 355 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq OldaleVendingMachine_39
	goto OldaleVendingMachine_13

OldaleVendingMachine_16:
# 308 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleVendingMachine_Text_10
	goto OldaleVendingMachine_1

OldaleVendingMachine_19:
# 297 "data/maps/OldaleTown/scripts.pory"
	call MachineShake
# 298 "data/maps/OldaleTown/scripts.pory"
	goto gotfreshwater
	goto OldaleVendingMachine_18

OldaleVendingMachine_22:
# 421 "data/maps/OldaleTown/scripts.pory"
	goto endvendingmachine
	goto OldaleVendingMachine_21

OldaleVendingMachine_25:
# 370 "data/maps/OldaleTown/scripts.pory"
	removemoney 400
# 371 "data/maps/OldaleTown/scripts.pory"
	updatemoneybox
# 372 "data/maps/OldaleTown/scripts.pory"
	playse SE_SHOP
# 373 "data/maps/OldaleTown/scripts.pory"
	waitse
# 375 "data/maps/OldaleTown/scripts.pory"
	random 4
# 376 "data/maps/OldaleTown/scripts.pory"
	goto_if_ne VAR_RESULT, 0, lavacookiegotstuck
# 377 "data/maps/OldaleTown/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, gotlavacookie
# 379 "data/maps/OldaleTown/scripts.pory"
gotlavacookie:
# 380 "data/maps/OldaleTown/scripts.pory"
	playse SE_VEND
# 381 "data/maps/OldaleTown/scripts.pory"
	waitse
# 383 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleVendingMachine_Text_15
# 384 "data/maps/OldaleTown/scripts.pory"
	hidemoneybox
# 385 "data/maps/OldaleTown/scripts.pory"
	giveitem ITEM_LAVA_COOKIE
# 387 "data/maps/OldaleTown/scripts.pory"
	random 10
# 388 "data/maps/OldaleTown/scripts.pory"
	goto_if_ne VAR_RESULT, 0, endvendingmachine
# 389 "data/maps/OldaleTown/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, gotextralavacookie
# 391 "data/maps/OldaleTown/scripts.pory"
gotextralavacookie:
# 392 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleVendingMachine_Text_16
# 393 "data/maps/OldaleTown/scripts.pory"
	hidemoneybox
# 394 "data/maps/OldaleTown/scripts.pory"
	giveitem ITEM_LAVA_COOKIE
# 395 "data/maps/OldaleTown/scripts.pory"
	goto endvendingmachine
# 397 "data/maps/OldaleTown/scripts.pory"
lavacookiegotstuck:
# 398 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, OldaleVendingMachine_Movement_0
# 399 "data/maps/OldaleTown/scripts.pory"
	playse SE_PIN
# 400 "data/maps/OldaleTown/scripts.pory"
	waitse
# 401 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleVendingMachine_Text_17
# 403 "data/maps/OldaleTown/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, OldaleVendingMachine_Text_8, OldaleVendingMachine_Text_4
# 404 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq OldaleVendingMachine_37
OldaleVendingMachine_36:
# 409 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq OldaleVendingMachine_41
	goto OldaleVendingMachine_24

OldaleVendingMachine_27:
# 362 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleVendingMachine_Text_10
	goto OldaleVendingMachine_4

OldaleVendingMachine_30:
# 351 "data/maps/OldaleTown/scripts.pory"
	call MachineShake
# 352 "data/maps/OldaleTown/scripts.pory"
	goto gottea
	goto OldaleVendingMachine_29

OldaleVendingMachine_32:
# 302 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleVendingMachine_Text_9
	goto OldaleVendingMachine_7

OldaleVendingMachine_34:
# 416 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleVendingMachine_Text_10
	goto OldaleVendingMachine_10

OldaleVendingMachine_37:
# 405 "data/maps/OldaleTown/scripts.pory"
	call MachineShake
# 406 "data/maps/OldaleTown/scripts.pory"
	goto gotlavacookie
	goto OldaleVendingMachine_36

OldaleVendingMachine_39:
# 356 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleVendingMachine_Text_14
	goto OldaleVendingMachine_13

OldaleVendingMachine_41:
# 410 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleVendingMachine_Text_18
	goto OldaleVendingMachine_24


MachineShake::
# 430 "data/maps/OldaleTown/scripts.pory"
	playse SE_M_REVERSAL
# 431 "data/maps/OldaleTown/scripts.pory"
	setvar VAR_0x8004, 2
# 432 "data/maps/OldaleTown/scripts.pory"
	setvar VAR_0x8005, 6
# 433 "data/maps/OldaleTown/scripts.pory"
	setvar VAR_0x8006, 4
# 434 "data/maps/OldaleTown/scripts.pory"
	setvar VAR_0x8007, 4
# 435 "data/maps/OldaleTown/scripts.pory"
	special ShakeCamera
	return


OldaleTownSign::
# 440 "data/maps/OldaleTown/scripts.pory"
	lock
# 441 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleTownSign_Text_0
# 442 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return


Oldale103Sign::
# 446 "data/maps/OldaleTown/scripts.pory"
	lock
# 447 "data/maps/OldaleTown/scripts.pory"
	msgbox Oldale103Sign_Text_0
# 448 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return


OldaleDLCSign::
# 452 "data/maps/OldaleTown/scripts.pory"
	lock
# 453 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDLCSign_Text_0
# 454 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return


Oldale102Sign::
# 459 "data/maps/OldaleTown/scripts.pory"
	lock
# 460 "data/maps/OldaleTown/scripts.pory"
	msgbox Oldale102Sign_Text_0
# 461 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return


OldaleDevonMercenary::
# 466 "data/maps/OldaleTown/scripts.pory"
	lock
# 467 "data/maps/OldaleTown/scripts.pory"
	applymovement 13, ConArtist103Rewards_Movement_0
# 468 "data/maps/OldaleTown/scripts.pory"
	waitmovement 13
# 469 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonMercenary_Text_0
# 471 "data/maps/OldaleTown/scripts.pory"
	applymovement 13, OldaleDevonMercenary_Movement_0
# 472 "data/maps/OldaleTown/scripts.pory"
	waitmovement 13
# 473 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return


OldalePeekingOldman::
# 478 "data/maps/OldaleTown/scripts.pory"
	lock
# 479 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 480 "data/maps/OldaleTown/scripts.pory"
	compare VAR_OLDALE_PHASE, 1
	goto_if_eq OldalePeekingOldman_2
OldalePeekingOldman_1:
# 484 "data/maps/OldaleTown/scripts.pory"
	compare VAR_OLDALE_PHASE, 2
	goto_if_eq OldalePeekingOldman_5
OldalePeekingOldman_4:
# 488 "data/maps/OldaleTown/scripts.pory"
	compare VAR_OLDALE_PHASE, 3
	goto_if_ge OldalePeekingOldman_8
OldalePeekingOldman_7:
# 492 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return

OldalePeekingOldman_2:
# 481 "data/maps/OldaleTown/scripts.pory"
	msgbox OldalePeekingOldman_Text_0
	goto OldalePeekingOldman_1

OldalePeekingOldman_5:
# 485 "data/maps/OldaleTown/scripts.pory"
	applymovement 32, ConArtist103Rewards_Movement_0
# 486 "data/maps/OldaleTown/scripts.pory"
	msgbox OldalePeekingOldman_Text_1
	goto OldalePeekingOldman_4

OldalePeekingOldman_8:
# 489 "data/maps/OldaleTown/scripts.pory"
	applymovement 32, ConArtist103Rewards_Movement_0
# 490 "data/maps/OldaleTown/scripts.pory"
	msgbox OldalePeekingOldman_Text_2
	goto OldalePeekingOldman_7


OldaleOutsideHikerGuy::
# 496 "data/maps/OldaleTown/scripts.pory"
	lock
# 497 "data/maps/OldaleTown/scripts.pory"
	applymovement 13, ConArtist103Rewards_Movement_0
# 498 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 500 "data/maps/OldaleTown/scripts.pory"
	compare VAR_JOELQUESTS, 0
	goto_if_eq OldaleOutsideHikerGuy_2
OldaleOutsideHikerGuy_1:
# 505 "data/maps/OldaleTown/scripts.pory"
	compare VAR_JOELQUESTS, 1
	goto_if_eq OldaleOutsideHikerGuy_5
OldaleOutsideHikerGuy_4:
# 510 "data/maps/OldaleTown/scripts.pory"
	compare VAR_JOELQUESTS, 2
	goto_if_eq OldaleOutsideHikerGuy_8
OldaleOutsideHikerGuy_7:
# 515 "data/maps/OldaleTown/scripts.pory"
	compare VAR_JOELQUESTS, 3
	goto_if_eq OldaleOutsideHikerGuy_11
OldaleOutsideHikerGuy_10:
# 520 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return

OldaleOutsideHikerGuy_2:
# 502 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleOutsideHikerGuy_Text_0
	goto OldaleOutsideHikerGuy_1

OldaleOutsideHikerGuy_5:
# 507 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleOutsideHikerGuy_Text_0
	goto OldaleOutsideHikerGuy_4

OldaleOutsideHikerGuy_8:
# 512 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleOutsideHikerGuy_Text_1
	goto OldaleOutsideHikerGuy_7

OldaleOutsideHikerGuy_11:
# 517 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleOutsideHikerGuy_Text_2
	goto OldaleOutsideHikerGuy_10


OldaleOutsideParkNPC::
# 524 "data/maps/OldaleTown/scripts.pory"
	lock
# 525 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 526 "data/maps/OldaleTown/scripts.pory"
	applymovement 10, ConArtist103Rewards_Movement_0
# 527 "data/maps/OldaleTown/scripts.pory"
	applymovement 31, ConArtist103Rewards_Movement_0
# 529 "data/maps/OldaleTown/scripts.pory"
	goto_if_unset FLAG_HIDDEN_ITEM_OLDALE_TRASHCAN, OldaleOutsideParkNPC_3
OldaleOutsideParkNPC_1:
# 534 "data/maps/OldaleTown/scripts.pory"
	goto_if_set FLAG_HIDDEN_ITEM_OLDALE_TRASHCAN, OldaleOutsideParkNPC_8
OldaleOutsideParkNPC_6:
# 541 "data/maps/OldaleTown/scripts.pory"
	goto_if_unset FLAG_HIDDEN_ITEM_OLDALE_TRASHCAN, OldaleOutsideParkNPC_13
OldaleOutsideParkNPC_11:
# 547 "data/maps/OldaleTown/scripts.pory"
	goto_if_set FLAG_HIDDEN_ITEM_OLDALE_TRASHCAN, OldaleOutsideParkNPC_18
OldaleOutsideParkNPC_16:
# 553 "data/maps/OldaleTown/scripts.pory"
	applymovement 10, OldaleDevonMercenary_Movement_0
# 554 "data/maps/OldaleTown/scripts.pory"
	applymovement 31, OldaleDevonMercenary_Movement_0
# 555 "data/maps/OldaleTown/scripts.pory"
	release
	return

OldaleOutsideParkNPC_2:
# 531 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleOutsideParkNPC_Text_0
	goto OldaleOutsideParkNPC_1

OldaleOutsideParkNPC_3:
	checkitem ITEM_ITEMFINDER
# 0 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq OldaleOutsideParkNPC_2
	goto OldaleOutsideParkNPC_1

OldaleOutsideParkNPC_7:
# 536 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleOutsideParkNPC_Text_1
	goto OldaleOutsideParkNPC_6

OldaleOutsideParkNPC_8:
	checkitem ITEM_ITEMFINDER
# 0 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq OldaleOutsideParkNPC_7
	goto OldaleOutsideParkNPC_6

OldaleOutsideParkNPC_12:
# 543 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleOutsideParkNPC_Text_2
	goto OldaleOutsideParkNPC_11

OldaleOutsideParkNPC_13:
	checkitem ITEM_ITEMFINDER
# 0 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq OldaleOutsideParkNPC_12
	goto OldaleOutsideParkNPC_11

OldaleOutsideParkNPC_17:
# 549 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleOutsideParkNPC_Text_3
	goto OldaleOutsideParkNPC_16

OldaleOutsideParkNPC_18:
	checkitem ITEM_ITEMFINDER
# 0 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq OldaleOutsideParkNPC_17
	goto OldaleOutsideParkNPC_16


OldaleOutsideOldGuy::
# 565 "data/maps/OldaleTown/scripts.pory"
	lock
# 566 "data/maps/OldaleTown/scripts.pory"
	applymovement 12, ConArtist103Rewards_Movement_0
# 567 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleOutsideOldGuy_Text_0
# 571 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return


OldaleOutsideOldWoman::
# 575 "data/maps/OldaleTown/scripts.pory"
	lock
# 576 "data/maps/OldaleTown/scripts.pory"
	applymovement 30, ConArtist103Rewards_Movement_0
# 577 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleOutsideOldWoman_Text_0
# 580 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return


DLCTeacherOutside::
# 584 "data/maps/OldaleTown/scripts.pory"
	lock
# 585 "data/maps/OldaleTown/scripts.pory"
	applymovement 34, ConArtist103Rewards_Movement_0
# 586 "data/maps/OldaleTown/scripts.pory"
	compare VAR_OLDALE_PHASE, 2
	goto_if_lt DLCTeacherOutside_2
DLCTeacherOutside_1:
# 590 "data/maps/OldaleTown/scripts.pory"
	compare VAR_OLDALE_PHASE, 2
	goto_if_ge DLCTeacherOutside_5
DLCTeacherOutside_4:
# 597 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return

DLCTeacherOutside_2:
# 587 "data/maps/OldaleTown/scripts.pory"
	msgbox DLCTeacherOutside_Text_0
	goto DLCTeacherOutside_1

DLCTeacherOutside_5:
# 591 "data/maps/OldaleTown/scripts.pory"
	removeobject 35
# 592 "data/maps/OldaleTown/scripts.pory"
	playse SE_TRUCK_UNLOAD
# 593 "data/maps/OldaleTown/scripts.pory"
	msgbox DLCTeacherOutside_Text_1
	goto DLCTeacherOutside_4


OldaleTown_GotoTherapy::
# 601 "data/maps/OldaleTown/scripts.pory"
	lock
# 602 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 603 "data/maps/OldaleTown/scripts.pory"
	special SpawnCameraObject
# 604 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, OldaleTown_GotoTherapy_Movement_0
# 605 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, OldaleTown_GotoTherapy_Movement_1
# 606 "data/maps/OldaleTown/scripts.pory"
	waitmovement 0
# 607 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleTown_GotoTherapy_Text_0
# 608 "data/maps/OldaleTown/scripts.pory"
	closemessage
# 609 "data/maps/OldaleTown/scripts.pory"
	special RemoveCameraObject
# 610 "data/maps/OldaleTown/scripts.pory"
	special SpawnCameraObject
# 611 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, OldaleTown_GotoTherapy_Movement_2
# 612 "data/maps/OldaleTown/scripts.pory"
	waitmovement 0
# 613 "data/maps/OldaleTown/scripts.pory"
	special RemoveCameraObject
# 614 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, OldaleTown_GotoTherapy_Movement_3
# 615 "data/maps/OldaleTown/scripts.pory"
	waitmovement
# 616 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return


OldaleSharpyCameliaOutDLCCutscene::
# 621 "data/maps/OldaleTown/scripts.pory"
	goto_if_set sharpycameliaDLCcs, OldaleSharpyCameliaOutDLCCutscene_1
# 856 "data/maps/OldaleTown/scripts.pory"
	release
	return

OldaleSharpyCameliaOutDLCCutscene_1:
# 623 "data/maps/OldaleTown/scripts.pory"
	lock
# 624 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 625 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 626 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_CONFUSED
# 627 "data/maps/OldaleTown/scripts.pory"
	playse SE_M_SKETCH
# 628 "data/maps/OldaleTown/scripts.pory"
	applymovement 17, OldaleSharpyCameliaOutDLCCutscene_Movement_0
# 629 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleSharpyCameliaOutDLCCutscene_Text_0
# 631 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 632 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_CAMELIA ]
# 633 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_CAMELIA, EMOTE_NORMAL
# 634 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleSharpyCameliaOutDLCCutscene_Text_1
# 637 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 638 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_CAMELIA ]
# 639 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_CAMELIA, EMOTE_NORMAL
# 641 "data/maps/OldaleTown/scripts.pory"
	checkplayergender
# 642 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleSharpyCameliaOutDLCCutscene_5
OldaleSharpyCameliaOutDLCCutscene_4:
# 647 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleSharpyCameliaOutDLCCutscene_8
OldaleSharpyCameliaOutDLCCutscene_7:
# 651 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 652 "data/maps/OldaleTown/scripts.pory"
	applymovement 17, OldaleSharpyCameliaOutDLCCutscene_Movement_1
# 653 "data/maps/OldaleTown/scripts.pory"
	playse SE_PIN
# 654 "data/maps/OldaleTown/scripts.pory"
	waitse
# 655 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 656 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_SHOCK
# 658 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleSharpyCameliaOutDLCCutscene_11
OldaleSharpyCameliaOutDLCCutscene_10:
# 661 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleSharpyCameliaOutDLCCutscene_14
OldaleSharpyCameliaOutDLCCutscene_13:
# 664 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 665 "data/maps/OldaleTown/scripts.pory"
	applymovement 17, OldaleSharpyCameliaOutDLCCutscene_Movement_2
# 666 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, OldaleSharpyCameliaOutDLCCutscene_Movement_3
# 667 "data/maps/OldaleTown/scripts.pory"
	waitmovement
# 668 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 669 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_NORMAL
# 670 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleSharpyCameliaOutDLCCutscene_Text_6
# 672 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 673 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 674 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_CONFUSED
# 675 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleSharpyCameliaOutDLCCutscene_Text_7
# 677 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 678 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 679 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_NORMAL
# 680 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleSharpyCameliaOutDLCCutscene_Text_8
# 683 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 684 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 685 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_POKEBALL
# 686 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleSharpyCameliaOutDLCCutscene_Text_9
# 689 "data/maps/OldaleTown/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, ConArtist103Rewards_Text_3, ConArtist103Rewards_Text_4
# 690 "data/maps/OldaleTown/scripts.pory"
	waitmessage
# 692 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq OldaleSharpyCameliaOutDLCCutscene_17
OldaleSharpyCameliaOutDLCCutscene_16:
# 696 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq OldaleSharpyCameliaOutDLCCutscene_20
OldaleSharpyCameliaOutDLCCutscene_19:
# 803 "data/maps/OldaleTown/scripts.pory"
saidyestoSharpy:
# 804 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 805 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 806 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_NORMAL
# 807 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleSharpyCameliaOutDLCCutscene_Text_24
# 809 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 810 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 811 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_CONFUSED
# 812 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleSharpyCameliaOutDLCCutscene_Text_25
# 814 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 815 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 816 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_POKEBALL
# 817 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleSharpyCameliaOutDLCCutscene_Text_26
# 819 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 820 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 821 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_SAD
# 822 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleSharpyCameliaOutDLCCutscene_Text_27
# 824 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 825 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 826 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_NORMAL
# 827 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleSharpyCameliaOutDLCCutscene_Text_28
# 828 "data/maps/OldaleTown/scripts.pory"
	closemessage
# 829 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 833 "data/maps/OldaleTown/scripts.pory"
	playse SE_FLEE
# 834 "data/maps/OldaleTown/scripts.pory"
	applymovement 17, OldaleSharpyCameliaOutDLCCutscene_Movement_6
# 835 "data/maps/OldaleTown/scripts.pory"
	waitmovement
# 836 "data/maps/OldaleTown/scripts.pory"
thisguy:
# 837 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 838 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_CAMELIA ]
# 839 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_CAMELIA, EMOTE_ANGRY
# 840 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleSharpyCameliaOutDLCCutscene_Text_29
# 842 "data/maps/OldaleTown/scripts.pory"
finishOldalekidscutscene:
# 843 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 845 "data/maps/OldaleTown/scripts.pory"
	setobjectxy 17, 0, 0
# 847 "data/maps/OldaleTown/scripts.pory"
	clearflag sharpycameliaDLCcs
# 848 "data/maps/OldaleTown/scripts.pory"
	setflag sharpynotoutsideDLC
# 849 "data/maps/OldaleTown/scripts.pory"
	clearflag sharpynotinroute103
# 852 "data/maps/OldaleTown/scripts.pory"
	setflag finishedtherapy
# 853 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return

OldaleSharpyCameliaOutDLCCutscene_5:
# 643 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleSharpyCameliaOutDLCCutscene_Text_2
	goto OldaleSharpyCameliaOutDLCCutscene_4

OldaleSharpyCameliaOutDLCCutscene_8:
# 648 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleSharpyCameliaOutDLCCutscene_Text_3
	goto OldaleSharpyCameliaOutDLCCutscene_7

OldaleSharpyCameliaOutDLCCutscene_11:
# 659 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleSharpyCameliaOutDLCCutscene_Text_4
	goto OldaleSharpyCameliaOutDLCCutscene_10

OldaleSharpyCameliaOutDLCCutscene_14:
# 662 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleSharpyCameliaOutDLCCutscene_Text_5
	goto OldaleSharpyCameliaOutDLCCutscene_13

OldaleSharpyCameliaOutDLCCutscene_17:
# 693 "data/maps/OldaleTown/scripts.pory"
	goto saidyestoSharpy
	goto OldaleSharpyCameliaOutDLCCutscene_16

OldaleSharpyCameliaOutDLCCutscene_20:
# 697 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 698 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 699 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_SHOCK
# 700 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleSharpyCameliaOutDLCCutscene_Text_10
# 703 "data/maps/OldaleTown/scripts.pory"
	applymovement 17, OldaleSharpyCameliaOutDLCCutscene_Movement_3
# 704 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 705 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_CAMELIA ]
# 706 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_CAMELIA, EMOTE_CONFUSED
# 707 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleSharpyCameliaOutDLCCutscene_Text_11
# 709 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 710 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_CAMELIA ]
# 711 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_CAMELIA, EMOTE_CONFUSED
# 712 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleSharpyCameliaOutDLCCutscene_Text_12
# 715 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 716 "data/maps/OldaleTown/scripts.pory"
	applymovement 17, OldaleSharpyCameliaOutDLCCutscene_Movement_4
# 717 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 718 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_NORMAL
# 719 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleSharpyCameliaOutDLCCutscene_Text_13
# 721 "data/maps/OldaleTown/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, ConArtist103Rewards_Text_3, ConArtist103Rewards_Text_4
# 722 "data/maps/OldaleTown/scripts.pory"
	waitmessage
# 724 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq OldaleSharpyCameliaOutDLCCutscene_23
OldaleSharpyCameliaOutDLCCutscene_22:
# 728 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq OldaleSharpyCameliaOutDLCCutscene_26
OldaleSharpyCameliaOutDLCCutscene_25:
# 734 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 735 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_CAMELIA ]
# 736 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_CAMELIA, EMOTE_SAD
# 737 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleSharpyCameliaOutDLCCutscene_Text_15
# 740 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 741 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 742 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_SAD
# 743 "data/maps/OldaleTown/scripts.pory"
	applymovement 18, OldaleSharpyCameliaOutDLCCutscene_Movement_3
# 744 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleSharpyCameliaOutDLCCutscene_Text_16
# 746 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 747 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 748 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_CONFUSED
# 749 "data/maps/OldaleTown/scripts.pory"
	applymovement 18, OldaleSharpyCameliaOutDLCCutscene_Movement_4
# 750 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleSharpyCameliaOutDLCCutscene_Text_17
# 751 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 752 "data/maps/OldaleTown/scripts.pory"
	playse SE_LEDGE
# 753 "data/maps/OldaleTown/scripts.pory"
	waitse
# 754 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 755 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_POKEBALL
# 756 "data/maps/OldaleTown/scripts.pory"
	applymovement 17, OldaleSharpyCameliaOutDLCCutscene_Movement_5
# 757 "data/maps/OldaleTown/scripts.pory"
	waitmovement 17
# 758 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleSharpyCameliaOutDLCCutscene_Text_18
# 760 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 761 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 762 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_POKEBALL
# 763 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleSharpyCameliaOutDLCCutscene_Text_19
# 765 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 766 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_CAMELIA ]
# 767 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_CAMELIA, EMOTE_SAD
# 768 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleSharpyCameliaOutDLCCutscene_Text_20
# 770 "data/maps/OldaleTown/scripts.pory"
	applymovement 17, OldaleSharpyCameliaOutDLCCutscene_Movement_3
# 771 "data/maps/OldaleTown/scripts.pory"
	waitmovement 17
# 772 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 773 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 774 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_NORMAL
# 775 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleSharpyCameliaOutDLCCutscene_Text_21
# 777 "data/maps/OldaleTown/scripts.pory"
	applymovement 17, OldaleDevonMercenary_Movement_0
# 778 "data/maps/OldaleTown/scripts.pory"
	waitmovement 17
# 779 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 780 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 781 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_NORMAL
# 782 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleSharpyCameliaOutDLCCutscene_Text_22
# 785 "data/maps/OldaleTown/scripts.pory"
	applymovement 17, OldaleSharpyCameliaOutDLCCutscene_Movement_4
# 786 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 787 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 788 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_POKEBALL
# 789 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleSharpyCameliaOutDLCCutscene_Text_23
# 790 "data/maps/OldaleTown/scripts.pory"
	closemessage
# 791 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 793 "data/maps/OldaleTown/scripts.pory"
	playse SE_FLEE
# 794 "data/maps/OldaleTown/scripts.pory"
	applymovement 17, OldaleSharpyCameliaOutDLCCutscene_Movement_6
# 795 "data/maps/OldaleTown/scripts.pory"
	waitmovement
# 798 "data/maps/OldaleTown/scripts.pory"
	setflag saidnotosharpyinoldale
# 799 "data/maps/OldaleTown/scripts.pory"
	goto thisguy
	goto OldaleSharpyCameliaOutDLCCutscene_19

OldaleSharpyCameliaOutDLCCutscene_23:
# 725 "data/maps/OldaleTown/scripts.pory"
	goto saidyestoSharpy
	goto OldaleSharpyCameliaOutDLCCutscene_22

OldaleSharpyCameliaOutDLCCutscene_26:
# 729 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 730 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 731 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_SHOCK
# 732 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleSharpyCameliaOutDLCCutscene_Text_14
	goto OldaleSharpyCameliaOutDLCCutscene_25


OldaleCamelia::
# 861 "data/maps/OldaleTown/scripts.pory"
	lock
# 864 "data/maps/OldaleTown/scripts.pory"
	compare VAR_MAUSOLEUM_HEXGIRL, 3
	goto_if_eq OldaleCamelia_2
OldaleCamelia_1:
# 915 "data/maps/OldaleTown/scripts.pory"
	goto_if_set saidnotosharpyinoldale, OldaleCamelia_5
# 940 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 941 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_CAMELIA ]
# 942 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_CAMELIA, EMOTE_NORMAL
# 943 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCamelia_Text_10
# 945 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 946 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_CAMELIA ]
# 947 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_CAMELIA, EMOTE_MENACING
# 948 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCamelia_Text_11
OldaleCamelia_4:
# 951 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 952 "data/maps/OldaleTown/scripts.pory"
	applymovement 16, OldaleSharpyCameliaOutDLCCutscene_Movement_4
# 953 "data/maps/OldaleTown/scripts.pory"
	waitmovement 16
# 954 "data/maps/OldaleTown/scripts.pory"
endofcameliaidleoldale:
# 955 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return

OldaleCamelia_2:
# 865 "data/maps/OldaleTown/scripts.pory"
	applymovement 4, ConArtist103Rewards_Movement_0
# 867 "data/maps/OldaleTown/scripts.pory"
	goto_if_set SamanthaCameliaInteraction, OldaleCamelia_9
OldaleCamelia_8:
# 871 "data/maps/OldaleTown/scripts.pory"
	goto_if_unset SamanthaCameliaInteraction, OldaleCamelia_11
	goto OldaleCamelia_1

OldaleCamelia_5:
# 918 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 919 "data/maps/OldaleTown/scripts.pory"
	applymovement 16, ConArtist103Rewards_Movement_0
# 920 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_CAMELIA ]
# 921 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_CAMELIA, EMOTE_SAD
# 922 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCamelia_Text_7
# 925 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 926 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_CAMELIA ]
# 927 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_CAMELIA, EMOTE_NORMAL
# 928 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCamelia_Text_8
# 930 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 931 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_CAMELIA ]
# 932 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_CAMELIA, EMOTE_SAD
# 933 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCamelia_Text_9
	goto OldaleCamelia_4

OldaleCamelia_9:
# 868 "data/maps/OldaleTown/scripts.pory"
	goto cameliareminderduringsamantha
	goto OldaleCamelia_8

OldaleCamelia_11:
# 873 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_CAMELIA, EMOTE_NORMAL
# 874 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_CAMELIA ]
# 875 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCamelia_Text_0
# 877 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 878 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, OldaleCamelia_Movement_0
# 879 "data/maps/OldaleTown/scripts.pory"
	playse SE_PIN
# 880 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SAMANTHA ]
# 881 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCamelia_Text_1
# 884 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_CAMELIA, EMOTE_CONFUSED
# 885 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_CAMELIA ]
# 886 "data/maps/OldaleTown/scripts.pory"
	playse SE_M_SKETCH
# 887 "data/maps/OldaleTown/scripts.pory"
	applymovement 16, OldaleSharpyCameliaOutDLCCutscene_Movement_0
# 888 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCamelia_Text_2
# 890 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_CAMELIA, EMOTE_NORMAL
# 891 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_CAMELIA ]
# 892 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCamelia_Text_3
# 894 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 895 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SAMANTHA ]
# 896 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCamelia_Text_4
# 898 "data/maps/OldaleTown/scripts.pory"
cameliareminderduringsamantha:
# 899 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_CAMELIA, EMOTE_NORMAL
# 900 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_CAMELIA ]
# 901 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCamelia_Text_5
# 904 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_CAMELIA, EMOTE_ANGRY
# 905 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_CAMELIA ]
# 906 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCamelia_Text_6
# 907 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 909 "data/maps/OldaleTown/scripts.pory"
	goto endofcameliaidleoldale
	goto OldaleCamelia_1


OldaleDevonGrunts::
# 965 "data/maps/OldaleTown/scripts.pory"
	lock
# 966 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 967 "data/maps/OldaleTown/scripts.pory"
	compare VAR_OLDALE_PHASE, 1
	goto_if_eq OldaleDevonGrunts_3
OldaleDevonGrunts_1:
# 980 "data/maps/OldaleTown/scripts.pory"
	compare VAR_OLDALE_PHASE, 1
	goto_if_eq OldaleDevonGrunts_8
OldaleDevonGrunts_6:
# 1001 "data/maps/OldaleTown/scripts.pory"
	compare VAR_OLDALE_PHASE, 2
	goto_if_eq OldaleDevonGrunts_12
OldaleDevonGrunts_11:
# 1045 "data/maps/OldaleTown/scripts.pory"
	compare VAR_OLDALE_PHASE, 3
	goto_if_eq OldaleDevonGrunts_15
OldaleDevonGrunts_14:
# 1175 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return

OldaleDevonGrunts_2:
# 969 "data/maps/OldaleTown/scripts.pory"
	applymovement 14, OldaleDevonGrunts_Movement_0
# 970 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonGrunts_Text_0
# 973 "data/maps/OldaleTown/scripts.pory"
	applymovement 15, OldaleDevonGrunts_Movement_0
# 974 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonGrunts_Text_1
# 976 "data/maps/OldaleTown/scripts.pory"
	applymovement 14, OldaleDevonGrunts_Movement_0
# 977 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonGrunts_Text_2
	goto OldaleDevonGrunts_1

OldaleDevonGrunts_3:
# 967 "data/maps/OldaleTown/scripts.pory"
	goto_if_unset Sharpydefeatedat103, OldaleDevonGrunts_2
	goto OldaleDevonGrunts_1

OldaleDevonGrunts_7:
# 981 "data/maps/OldaleTown/scripts.pory"
	applymovement 14, OldaleDevonGrunts_Movement_0
# 982 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonGrunts_Text_3
# 985 "data/maps/OldaleTown/scripts.pory"
	applymovement 15, OldaleDevonGrunts_Movement_1
# 986 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonGrunts_Text_4
# 990 "data/maps/OldaleTown/scripts.pory"
	applymovement 14, OldaleDevonGrunts_Movement_2
# 991 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonGrunts_Text_5
# 993 "data/maps/OldaleTown/scripts.pory"
	applymovement 14, OldaleTown_GotoTherapy_Movement_0
# 994 "data/maps/OldaleTown/scripts.pory"
	applymovement 15, OldaleSharpyCameliaOutDLCCutscene_Movement_3
# 996 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonGrunts_Text_6
	goto OldaleDevonGrunts_6

OldaleDevonGrunts_8:
# 980 "data/maps/OldaleTown/scripts.pory"
	goto_if_set Sharpydefeatedat103, OldaleDevonGrunts_7
	goto OldaleDevonGrunts_6

OldaleDevonGrunts_12:
# 1002 "data/maps/OldaleTown/scripts.pory"
	applymovement 14, OldaleDevonGrunts_Movement_0
# 1003 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonGrunts_Text_7
# 1006 "data/maps/OldaleTown/scripts.pory"
	applymovement 15, OldaleDevonGrunts_Movement_1
# 1007 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonGrunts_Text_8
# 1009 "data/maps/OldaleTown/scripts.pory"
	applymovement 15, OldaleSharpyCameliaOutDLCCutscene_Movement_3
# 1010 "data/maps/OldaleTown/scripts.pory"
	applymovement 14, OldaleDevonGrunts_Movement_0
# 1011 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonGrunts_Text_9
# 1012 "data/maps/OldaleTown/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, ConArtist103Rewards_Text_3, ConArtist103Rewards_Text_4
# 1014 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq OldaleDevonGrunts_18
OldaleDevonGrunts_17:
# 1028 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq OldaleDevonGrunts_24
OldaleDevonGrunts_23:
# 1032 "data/maps/OldaleTown/scripts.pory"
	applymovement 14, OldaleSharpyCameliaOutDLCCutscene_Movement_3
# 1033 "data/maps/OldaleTown/scripts.pory"
	applymovement 15, OldaleSharpyCameliaOutDLCCutscene_Movement_3
# 1035 "data/maps/OldaleTown/scripts.pory"
	clearflag rivalappearsinOldale
# 1036 "data/maps/OldaleTown/scripts.pory"
	checkplayergender
# 1037 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleDevonGrunts_30
OldaleDevonGrunts_29:
# 1038 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleDevonGrunts_35
	goto OldaleDevonGrunts_11

OldaleDevonGrunts_15:
# 1047 "data/maps/OldaleTown/scripts.pory"
	applymovement 14, OldaleDevonGrunts_Movement_0
# 1048 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonGrunts_Text_14
# 1050 "data/maps/OldaleTown/scripts.pory"
	playbgm MUS_HELP, TRUE
# 1051 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, OldaleSharpyCameliaOutDLCCutscene_Movement_5
# 1052 "data/maps/OldaleTown/scripts.pory"
	checkplayergender
# 1053 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleDevonGrunts_21
OldaleDevonGrunts_20:
# 1054 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleDevonGrunts_27
OldaleDevonGrunts_26:
# 1055 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_RIVAL ]
# 1056 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonGrunts_Text_15
# 1057 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 1058 "data/maps/OldaleTown/scripts.pory"
	setspeaker NULL
# 1059 "data/maps/OldaleTown/scripts.pory"
	applymovement 15, OldaleDevonGrunts_Movement_3
# 1060 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonGrunts_Text_16
# 1061 "data/maps/OldaleTown/scripts.pory"
	applymovement 14, OldaleDevonGrunts_Movement_4
# 1062 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonGrunts_Text_17
# 1063 "data/maps/OldaleTown/scripts.pory"
	closemessage
# 1064 "data/maps/OldaleTown/scripts.pory"
	playse SE_LEDGE
# 1065 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, OldaleSharpyCameliaOutDLCCutscene_Movement_5
# 1066 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleDevonGrunts_33
OldaleDevonGrunts_32:
# 1067 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleDevonGrunts_38
OldaleDevonGrunts_37:
# 1068 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_RIVAL ]
# 1069 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonGrunts_Text_18
# 1070 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 1071 "data/maps/OldaleTown/scripts.pory"
	setspeaker NULL
# 1072 "data/maps/OldaleTown/scripts.pory"
	playse SE_BALL_OPEN
# 1073 "data/maps/OldaleTown/scripts.pory"
	applymovement 14, OldaleDevonGrunts_Movement_3
# 1074 "data/maps/OldaleTown/scripts.pory"
	applymovement 15, OldaleDevonGrunts_Movement_3
# 1075 "data/maps/OldaleTown/scripts.pory"
	clearflag TEMPORARYSPAWN
# 1076 "data/maps/OldaleTown/scripts.pory"
	addobject 36
# 1077 "data/maps/OldaleTown/scripts.pory"
	applymovement 36, OldaleDevonGrunts_Movement_4
# 1078 "data/maps/OldaleTown/scripts.pory"
	waitse
# 1079 "data/maps/OldaleTown/scripts.pory"
	playse SE_LEDGE
# 1080 "data/maps/OldaleTown/scripts.pory"
	applymovement 36, OldaleDevonGrunts_Movement_5
# 1081 "data/maps/OldaleTown/scripts.pory"
	waitmovement 36
# 1082 "data/maps/OldaleTown/scripts.pory"
	playse SE_LEDGE
# 1083 "data/maps/OldaleTown/scripts.pory"
	applymovement 36, OldaleDevonGrunts_Movement_5
# 1084 "data/maps/OldaleTown/scripts.pory"
	waitmovement 36
# 1086 "data/maps/OldaleTown/scripts.pory"
	playmoncry SPECIES_MIMIYURUI, CRY_MODE_NORMAL
# 1088 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonGrunts_Text_19
# 1089 "data/maps/OldaleTown/scripts.pory"
	playse SE_PIN
# 1090 "data/maps/OldaleTown/scripts.pory"
	applymovement 14, OldaleDevonGrunts_Movement_6
# 1091 "data/maps/OldaleTown/scripts.pory"
	applymovement 15, OldaleDevonGrunts_Movement_6
# 1092 "data/maps/OldaleTown/scripts.pory"
	waitmovement 15
# 1094 "data/maps/OldaleTown/scripts.pory"
	trainerbattle_two_trainers TRAINER_OLDALEDEVONGRUNT_M, DevonGruntMOutro, TRAINER_OLDALEDEVONGRUNT_F, DevonGruntFOutro
# 1096 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonGrunts_Text_20
# 1099 "data/maps/OldaleTown/scripts.pory"
	applymovement 36, OldaleDevonGrunts_Movement_4
# 1100 "data/maps/OldaleTown/scripts.pory"
	applymovement 14, OldaleDevonGrunts_Movement_3
# 1101 "data/maps/OldaleTown/scripts.pory"
	waitmovement 14
# 1102 "data/maps/OldaleTown/scripts.pory"
	playse SE_LEDGE
# 1103 "data/maps/OldaleTown/scripts.pory"
	applymovement 36, OldaleDevonGrunts_Movement_5
# 1104 "data/maps/OldaleTown/scripts.pory"
	waitmovement 36
# 1105 "data/maps/OldaleTown/scripts.pory"
	playse SE_LEDGE
# 1106 "data/maps/OldaleTown/scripts.pory"
	applymovement 36, OldaleDevonGrunts_Movement_5
# 1107 "data/maps/OldaleTown/scripts.pory"
	waitmovement 36
# 1108 "data/maps/OldaleTown/scripts.pory"
	waitse
# 1110 "data/maps/OldaleTown/scripts.pory"
	playmoncry SPECIES_MIMIYURUI, CRY_MODE_NORMAL
# 1111 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonGrunts_Text_19
# 1113 "data/maps/OldaleTown/scripts.pory"
	applymovement 14, OldaleDevonGrunts_Movement_5
# 1114 "data/maps/OldaleTown/scripts.pory"
	applymovement 15, OldaleDevonGrunts_Movement_3
# 1115 "data/maps/OldaleTown/scripts.pory"
	playse SE_LEDGE
# 1116 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonGrunts_Text_21
# 1117 "data/maps/OldaleTown/scripts.pory"
	closemessage
# 1119 "data/maps/OldaleTown/scripts.pory"
	applymovement 14, OldaleDevonGrunts_Movement_7
# 1120 "data/maps/OldaleTown/scripts.pory"
	waitmovement 14
# 1121 "data/maps/OldaleTown/scripts.pory"
	removeobject 14
# 1122 "data/maps/OldaleTown/scripts.pory"
	playse SE_EXIT
# 1123 "data/maps/OldaleTown/scripts.pory"
	waitse
# 1124 "data/maps/OldaleTown/scripts.pory"
	applymovement 15, OldaleDevonGrunts_Movement_7
# 1125 "data/maps/OldaleTown/scripts.pory"
	waitmovement 15
# 1126 "data/maps/OldaleTown/scripts.pory"
	removeobject 15
# 1127 "data/maps/OldaleTown/scripts.pory"
	playse SE_EXIT
# 1128 "data/maps/OldaleTown/scripts.pory"
	waitse
# 1130 "data/maps/OldaleTown/scripts.pory"
	fadeoutbgm 2
# 1131 "data/maps/OldaleTown/scripts.pory"
	playbgm MUS_LAVENDERHGSS, TRUE
# 1135 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, ConArtist103Rewards_Movement_0
# 1136 "data/maps/OldaleTown/scripts.pory"
	checkplayergender
# 1137 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleDevonGrunts_41
OldaleDevonGrunts_40:
# 1138 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleDevonGrunts_44
OldaleDevonGrunts_43:
# 1139 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_RIVAL ]
# 1141 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonGrunts_Text_22
# 1144 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleDevonGrunts_47
OldaleDevonGrunts_46:
# 1145 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleDevonGrunts_50
OldaleDevonGrunts_49:
# 1146 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_RIVAL ]
# 1148 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonGrunts_Text_23
# 1149 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 1150 "data/maps/OldaleTown/scripts.pory"
	closemessage
# 1152 "data/maps/OldaleTown/scripts.pory"
	playse SE_FLEE
# 1153 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, OldaleDevonGrunts_Movement_8
# 1154 "data/maps/OldaleTown/scripts.pory"
	waitmovement OBJ_EVENT_ID_NPC_FOLLOWER
# 1155 "data/maps/OldaleTown/scripts.pory"
	setflag rivalappearsinOldale
# 1157 "data/maps/OldaleTown/scripts.pory"
	checkplayergender
# 1158 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleDevonGrunts_53
OldaleDevonGrunts_52:
# 1159 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleDevonGrunts_56
OldaleDevonGrunts_55:
# 1161 "data/maps/OldaleTown/scripts.pory"
	destroyfollowernpc
# 1162 "data/maps/OldaleTown/scripts.pory"
	playse SE_EXIT
# 1163 "data/maps/OldaleTown/scripts.pory"
	waitse
# 1164 "data/maps/OldaleTown/scripts.pory"
	applymovement 36, OldaleDevonGrunts_Movement_9
# 1165 "data/maps/OldaleTown/scripts.pory"
	waitmovement 36
# 1166 "data/maps/OldaleTown/scripts.pory"
	setflag TEMPORARYSPAWN
# 1167 "data/maps/OldaleTown/scripts.pory"
	removeobject 36
# 1168 "data/maps/OldaleTown/scripts.pory"
	playse SE_EXIT
# 1169 "data/maps/OldaleTown/scripts.pory"
	waitse
# 1171 "data/maps/OldaleTown/scripts.pory"
	setflag devonsdontblock102
# 1172 "data/maps/OldaleTown/scripts.pory"
	setvar VAR_OLDALE_PHASE, 4
	goto OldaleDevonGrunts_14

OldaleDevonGrunts_18:
# 1015 "data/maps/OldaleTown/scripts.pory"
	applymovement 14, OldaleDevonGrunts_Movement_0
# 1016 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonGrunts_Text_10
# 1018 "data/maps/OldaleTown/scripts.pory"
	applymovement 15, OldaleTown_GotoTherapy_Movement_0
# 1019 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonGrunts_Text_11
# 1023 "data/maps/OldaleTown/scripts.pory"
	applymovement 14, OldaleDevonGrunts_Movement_0
# 1024 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonGrunts_Text_12
	goto OldaleDevonGrunts_17

OldaleDevonGrunts_21:
# 1053 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_FPLAYER, EMOTE_NORMAL
	goto OldaleDevonGrunts_20

OldaleDevonGrunts_24:
# 1029 "data/maps/OldaleTown/scripts.pory"
	applymovement 14, OldaleTown_GotoTherapy_Movement_0
# 1030 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonGrunts_Text_13
	goto OldaleDevonGrunts_23

OldaleDevonGrunts_27:
# 1054 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_MPLAYER, EMOTE_NORMAL
	goto OldaleDevonGrunts_26

OldaleDevonGrunts_30:
# 1037 "data/maps/OldaleTown/scripts.pory"
	clearflag rivalfappearsinOldale
	goto OldaleDevonGrunts_29

OldaleDevonGrunts_33:
# 1066 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_FPLAYER, EMOTE_ANGRY
	goto OldaleDevonGrunts_32

OldaleDevonGrunts_35:
# 1038 "data/maps/OldaleTown/scripts.pory"
	clearflag rivalmappearsinOldale
	goto OldaleDevonGrunts_11

OldaleDevonGrunts_38:
# 1067 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_MPLAYER, EMOTE_ANGRY
	goto OldaleDevonGrunts_37

OldaleDevonGrunts_41:
# 1137 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_FPLAYER, EMOTE_NORMAL
	goto OldaleDevonGrunts_40

OldaleDevonGrunts_44:
# 1138 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_MPLAYER, EMOTE_NORMAL
	goto OldaleDevonGrunts_43

OldaleDevonGrunts_47:
# 1144 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_FPLAYER, EMOTE_ANGRY
	goto OldaleDevonGrunts_46

OldaleDevonGrunts_50:
# 1145 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_MPLAYER, EMOTE_ANGRY
	goto OldaleDevonGrunts_49

OldaleDevonGrunts_53:
# 1158 "data/maps/OldaleTown/scripts.pory"
	setflag rivalfappearsinOldale
	goto OldaleDevonGrunts_52

OldaleDevonGrunts_56:
# 1159 "data/maps/OldaleTown/scripts.pory"
	setflag rivalmappearsinOldale
	goto OldaleDevonGrunts_55


OldaleRival::
# 1185 "data/maps/OldaleTown/scripts.pory"
	lock
# 1186 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 1187 "data/maps/OldaleTown/scripts.pory"
	checkplayergender
# 1188 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleRival_2
OldaleRival_1:
# 1189 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleRival_5
OldaleRival_4:
# 1193 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_RIVAL ]
# 1194 "data/maps/OldaleTown/scripts.pory"
	applymovement 21, ConArtist103Rewards_Movement_0
# 1195 "data/maps/OldaleTown/scripts.pory"
	applymovement 38, ConArtist103Rewards_Movement_0
# 1196 "data/maps/OldaleTown/scripts.pory"
	applymovement 39, ConArtist103Rewards_Movement_0
# 1197 "data/maps/OldaleTown/scripts.pory"
	goto_if_set OldaleDevonFightLost, OldaleRival_8
OldaleRival_7:
# 1217 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleRival_Text_4
# 1218 "data/maps/OldaleTown/scripts.pory"
	checkplayergender
# 1219 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleRival_11
OldaleRival_10:
# 1220 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleRival_17
OldaleRival_16:
# 1221 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_RIVAL ]
# 1222 "data/maps/OldaleTown/scripts.pory"
	playse SE_M_SWAGGER2
# 1223 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleRival_Text_5
# 1224 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_RIVAL ]
# 1225 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleRival_Text_6
# 1226 "data/maps/OldaleTown/scripts.pory"
	checkplayergender
# 1227 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleRival_23
OldaleRival_22:
# 1228 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleRival_29
OldaleRival_28:
# 1229 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_RIVAL ]
# 1230 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleRival_Text_7
# 1231 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_RIVAL ]
# 1232 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleRival_Text_8
# 1233 "data/maps/OldaleTown/scripts.pory"
afteroldalerivallost:
# 1234 "data/maps/OldaleTown/scripts.pory"
	closemessage
# 1235 "data/maps/OldaleTown/scripts.pory"
	setvar VAR_OLDALE_PHASE, 3
# 1237 "data/maps/OldaleTown/scripts.pory"
	setspeaker NULL
# 1238 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 1240 "data/maps/OldaleTown/scripts.pory"
	checkplayergender
# 1241 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleRival_35
OldaleRival_34:
# 1244 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleRival_41
OldaleRival_40:
# 1246 "data/maps/OldaleTown/scripts.pory"
	removeobject 21
# 1247 "data/maps/OldaleTown/scripts.pory"
	removeobject 38
# 1248 "data/maps/OldaleTown/scripts.pory"
	removeobject 39
# 1249 "data/maps/OldaleTown/scripts.pory"
	setflag rivalappearsinOldale
# 1250 "data/maps/OldaleTown/scripts.pory"
	checkplayergender
# 1251 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleRival_47
OldaleRival_46:
# 1252 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleRival_50
OldaleRival_49:
# 1253 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return

OldaleRival_2:
# 1188 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_FPLAYER, EMOTE_NORMAL
	goto OldaleRival_1

OldaleRival_5:
# 1189 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_MPLAYER, EMOTE_NORMAL
	goto OldaleRival_4

OldaleRival_8:
# 1198 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleRival_Text_0
# 1199 "data/maps/OldaleTown/scripts.pory"
	checkplayergender
# 1200 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleRival_14
OldaleRival_13:
# 1201 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleRival_20
OldaleRival_19:
# 1202 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_RIVAL ]
# 1203 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleRival_Text_1
# 1205 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleRival_26
OldaleRival_25:
# 1206 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleRival_32
OldaleRival_31:
# 1207 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_RIVAL ]
# 1208 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleRival_Text_2
# 1210 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleRival_38
OldaleRival_37:
# 1211 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleRival_44
OldaleRival_43:
# 1212 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_RIVAL ]
# 1213 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleRival_Text_3
# 1214 "data/maps/OldaleTown/scripts.pory"
	goto afteroldalerivallost
	goto OldaleRival_7

OldaleRival_11:
# 1219 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_FPLAYER, EMOTE_ANGRY
	goto OldaleRival_10

OldaleRival_14:
# 1200 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_FPLAYER, EMOTE_ANGRY
	goto OldaleRival_13

OldaleRival_17:
# 1220 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_MPLAYER, EMOTE_ANGRY
	goto OldaleRival_16

OldaleRival_20:
# 1201 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_MPLAYER, EMOTE_ANGRY
	goto OldaleRival_19

OldaleRival_23:
# 1227 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_FPLAYER, EMOTE_NORMAL
	goto OldaleRival_22

OldaleRival_26:
# 1205 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_FPLAYER, EMOTE_SAD
	goto OldaleRival_25

OldaleRival_29:
# 1228 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_MPLAYER, EMOTE_NORMAL
	goto OldaleRival_28

OldaleRival_32:
# 1206 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_MPLAYER, EMOTE_SAD
	goto OldaleRival_31

OldaleRival_35:
# 1242 "data/maps/OldaleTown/scripts.pory"
	setfollowernpc LOCALID_OLDALE_RIVALF, FNPC_ALL, OldaleRivalfollowchat, PARTNER_RIVAL_FEMALE
	goto OldaleRival_34

OldaleRival_38:
# 1210 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_FPLAYER, EMOTE_SAD
	goto OldaleRival_37

OldaleRival_41:
# 1245 "data/maps/OldaleTown/scripts.pory"
	setfollowernpc LOCALID_OLDALE_RIVALM, FNPC_ALL, OldaleRivalfollowchat, PARTNER_RIVAL_MALE
	goto OldaleRival_40

OldaleRival_44:
# 1211 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_MPLAYER, EMOTE_SAD
	goto OldaleRival_43

OldaleRival_47:
# 1251 "data/maps/OldaleTown/scripts.pory"
	setflag rivalfappearsinOldale
	goto OldaleRival_46

OldaleRival_50:
# 1252 "data/maps/OldaleTown/scripts.pory"
	setflag rivalmappearsinOldale
	goto OldaleRival_49


OldaleRivalfollowchat::
# 1257 "data/maps/OldaleTown/scripts.pory"
	lock
# 1258 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, ConArtist103Rewards_Movement_0
# 1259 "data/maps/OldaleTown/scripts.pory"
	checkplayergender
# 1260 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleRivalfollowchat_2
OldaleRivalfollowchat_1:
# 1261 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleRivalfollowchat_5
OldaleRivalfollowchat_4:
# 1262 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_RIVAL ]
# 1263 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleRivalfollowchat_Text_0
# 1264 "data/maps/OldaleTown/scripts.pory"
	checkplayergender
# 1265 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleRivalfollowchat_8
OldaleRivalfollowchat_7:
# 1266 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleRivalfollowchat_11
OldaleRivalfollowchat_10:
# 1267 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_RIVAL ]
# 1268 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleRivalfollowchat_Text_1
# 1269 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 1270 "data/maps/OldaleTown/scripts.pory"
	release
	return

OldaleRivalfollowchat_2:
# 1260 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_FPLAYER, EMOTE_NORMAL
	goto OldaleRivalfollowchat_1

OldaleRivalfollowchat_5:
# 1261 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_MPLAYER, EMOTE_NORMAL
	goto OldaleRivalfollowchat_4

OldaleRivalfollowchat_8:
# 1265 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_FPLAYER, EMOTE_ANGRY
	goto OldaleRivalfollowchat_7

OldaleRivalfollowchat_11:
# 1266 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_MPLAYER, EMOTE_ANGRY
	goto OldaleRivalfollowchat_10


OldaleRivalDontLeaveOldaleto101::
# 1273 "data/maps/OldaleTown/scripts.pory"
	lock
# 1274 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 1275 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, OldaleRivalDontLeaveOldaleto101_Movement_0
# 1276 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, OldaleRivalDontLeaveOldaleto101_Movement_1
# 1277 "data/maps/OldaleTown/scripts.pory"
	playse SE_M_METRONOME
# 1278 "data/maps/OldaleTown/scripts.pory"
	checkplayergender
# 1279 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleRivalDontLeaveOldaleto101_2
OldaleRivalDontLeaveOldaleto101_1:
# 1280 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleRivalDontLeaveOldaleto101_5
OldaleRivalDontLeaveOldaleto101_4:
# 1281 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_RIVAL ]
# 1282 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleRivalDontLeaveOldaleto101_Text_0
# 1283 "data/maps/OldaleTown/scripts.pory"
	checkplayergender
# 1284 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleRivalDontLeaveOldaleto101_8
OldaleRivalDontLeaveOldaleto101_7:
# 1285 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleRivalDontLeaveOldaleto101_11
OldaleRivalDontLeaveOldaleto101_10:
# 1286 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_RIVAL ]
# 1287 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleRivalDontLeaveOldaleto101_Text_1
# 1289 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_RIVAL ]
# 1290 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleRivalDontLeaveOldaleto101_Text_2
# 1291 "data/maps/OldaleTown/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, ConArtist103Rewards_Text_3, ConArtist103Rewards_Text_4
# 1292 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq OldaleRivalDontLeaveOldaleto101_14
OldaleRivalDontLeaveOldaleto101_13:
# 1309 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq OldaleRivalDontLeaveOldaleto101_17
OldaleRivalDontLeaveOldaleto101_16:
# 1323 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return

OldaleRivalDontLeaveOldaleto101_2:
# 1279 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_FPLAYER, EMOTE_SAD
	goto OldaleRivalDontLeaveOldaleto101_1

OldaleRivalDontLeaveOldaleto101_5:
# 1280 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_MPLAYER, EMOTE_SAD
	goto OldaleRivalDontLeaveOldaleto101_4

OldaleRivalDontLeaveOldaleto101_8:
# 1284 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_FPLAYER, EMOTE_NORMAL
	goto OldaleRivalDontLeaveOldaleto101_7

OldaleRivalDontLeaveOldaleto101_11:
# 1285 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_MPLAYER, EMOTE_NORMAL
	goto OldaleRivalDontLeaveOldaleto101_10

OldaleRivalDontLeaveOldaleto101_14:
# 1293 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_RIVAL ]
# 1294 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleRivalDontLeaveOldaleto101_Text_3
# 1295 "data/maps/OldaleTown/scripts.pory"
	closemessage
# 1296 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 1297 "data/maps/OldaleTown/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 1298 "data/maps/OldaleTown/scripts.pory"
	destroyfollowernpc
# 1299 "data/maps/OldaleTown/scripts.pory"
	addobject 21
# 1300 "data/maps/OldaleTown/scripts.pory"
	clearflag rivalappearsinOldale
# 1301 "data/maps/OldaleTown/scripts.pory"
	checkplayergender
# 1302 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleRivalDontLeaveOldaleto101_20
OldaleRivalDontLeaveOldaleto101_19:
# 1303 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleRivalDontLeaveOldaleto101_26
OldaleRivalDontLeaveOldaleto101_25:
# 1304 "data/maps/OldaleTown/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 1305 "data/maps/OldaleTown/scripts.pory"
	setvar VAR_OLDALE_PHASE, 2
# 1306 "data/maps/OldaleTown/scripts.pory"
	goto endoffollowrivaloldale
	goto OldaleRivalDontLeaveOldaleto101_13

OldaleRivalDontLeaveOldaleto101_17:
# 1311 "data/maps/OldaleTown/scripts.pory"
	checkplayergender
# 1312 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleRivalDontLeaveOldaleto101_23
OldaleRivalDontLeaveOldaleto101_22:
# 1313 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleRivalDontLeaveOldaleto101_29
OldaleRivalDontLeaveOldaleto101_28:
# 1314 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_RIVAL ]
# 1315 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleRivalDontLeaveOldaleto101_Text_4
# 1316 "data/maps/OldaleTown/scripts.pory"
	closemessage
# 1317 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 1318 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, OldaleRivalDontLeaveOldaleto101_Movement_2
# 1319 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, OldaleRivalDontLeaveOldaleto101_Movement_2
# 1320 "data/maps/OldaleTown/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
	goto OldaleRivalDontLeaveOldaleto101_16

OldaleRivalDontLeaveOldaleto101_20:
# 1302 "data/maps/OldaleTown/scripts.pory"
	clearflag rivalfappearsinOldale
	goto OldaleRivalDontLeaveOldaleto101_19

OldaleRivalDontLeaveOldaleto101_23:
# 1312 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_FPLAYER, EMOTE_NORMAL
	goto OldaleRivalDontLeaveOldaleto101_22

OldaleRivalDontLeaveOldaleto101_26:
# 1303 "data/maps/OldaleTown/scripts.pory"
	clearflag rivalmappearsinOldale
	goto OldaleRivalDontLeaveOldaleto101_25

OldaleRivalDontLeaveOldaleto101_29:
# 1313 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_MPLAYER, EMOTE_NORMAL
	goto OldaleRivalDontLeaveOldaleto101_28


OldaleWareHouseSign::
# 1328 "data/maps/OldaleTown/scripts.pory"
	lock
# 1329 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleWareHouseSign_Text_0
# 1330 "data/maps/OldaleTown/scripts.pory"
	release
	return


OldaleMotorBike::
# 1334 "data/maps/OldaleTown/scripts.pory"
	lock
# 1335 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleMotorBike_Text_0
# 1336 "data/maps/OldaleTown/scripts.pory"
	release
	return


OldaleCar::
# 1341 "data/maps/OldaleTown/scripts.pory"
	lock
	checkitem ITEM_SCIZORITE
# 0 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq OldaleCar_2
# 1347 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCar_Text_1
# 1348 "data/maps/OldaleTown/scripts.pory"
	dofieldeffectsparkle 31, 13, 9
OldaleCar_1:
# 1349 "data/maps/OldaleTown/scripts.pory"
	release
	return

OldaleCar_2:
# 1344 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCar_Text_0
	goto OldaleCar_1


OldaleCarFuelScooper::
# 1355 "data/maps/OldaleTown/scripts.pory"
	lock
# 1357 "data/maps/OldaleTown/scripts.pory"
	goto_if_set oldalecarfuel, OldaleCarFuelScooper_2
OldaleCarFuelScooper_1:
# 1362 "data/maps/OldaleTown/scripts.pory"
	goto_if_unset oldalecarfuel, OldaleCarFuelScooper_5
OldaleCarFuelScooper_4:
# 1428 "data/maps/OldaleTown/scripts.pory"
endoffuelscooper5:
# 1429 "data/maps/OldaleTown/scripts.pory"
	release
	return

OldaleCarFuelScooper_2:
# 1359 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCar_Text_0
# 1360 "data/maps/OldaleTown/scripts.pory"
	goto endoffuelscooper5
	goto OldaleCarFuelScooper_1

OldaleCarFuelScooper_5:
# 1366 "data/maps/OldaleTown/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 4
	goto_if_eq OldaleCarFuelScooper_8
OldaleCarFuelScooper_7:
# 1372 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCarFuelScooper_Text_1
# 1375 "data/maps/OldaleTown/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, ConArtist103Rewards_Text_3, ConArtist103Rewards_Text_4
# 1377 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq OldaleCarFuelScooper_11
OldaleCarFuelScooper_10:
# 1381 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq OldaleCarFuelScooper_13
	goto OldaleCarFuelScooper_4

OldaleCarFuelScooper_8:
# 1367 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCarFuelScooper_Text_0
# 1370 "data/maps/OldaleTown/scripts.pory"
	goto endoffuelscooper5
	goto OldaleCarFuelScooper_7

OldaleCarFuelScooper_11:
# 1378 "data/maps/OldaleTown/scripts.pory"
	goto endoffuelscooper5
	goto OldaleCarFuelScooper_10

OldaleCarFuelScooper_13:
# 1383 "data/maps/OldaleTown/scripts.pory"
	closemessage
# 1385 "data/maps/OldaleTown/scripts.pory"
	playse SE_M_GIGA_DRAIN
# 1386 "data/maps/OldaleTown/scripts.pory"
	waitse
# 1387 "data/maps/OldaleTown/scripts.pory"
	playse SE_M_GIGA_DRAIN
# 1388 "data/maps/OldaleTown/scripts.pory"
	waitse
# 1391 "data/maps/OldaleTown/scripts.pory"
	addvar VAR_FUELSCOOPERLEVEL, + 1
# 1393 "data/maps/OldaleTown/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 1
	goto_if_eq OldaleCarFuelScooper_16
OldaleCarFuelScooper_15:
# 1397 "data/maps/OldaleTown/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 2
	goto_if_eq OldaleCarFuelScooper_19
OldaleCarFuelScooper_18:
# 1401 "data/maps/OldaleTown/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 3
	goto_if_eq OldaleCarFuelScooper_22
OldaleCarFuelScooper_21:
# 1405 "data/maps/OldaleTown/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 4
	goto_if_eq OldaleCarFuelScooper_25
OldaleCarFuelScooper_24:
# 1410 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCarFuelScooper_Text_6
# 1413 "data/maps/OldaleTown/scripts.pory"
	setwildbattle SPECIES_VERDOOM, 14
# 1414 "data/maps/OldaleTown/scripts.pory"
	dowildbattle
# 1416 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq OldaleCarFuelScooper_27
	goto OldaleCarFuelScooper_4

OldaleCarFuelScooper_16:
# 1394 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCarFuelScooper_Text_2
	goto OldaleCarFuelScooper_15

OldaleCarFuelScooper_19:
# 1398 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCarFuelScooper_Text_3
	goto OldaleCarFuelScooper_18

OldaleCarFuelScooper_22:
# 1402 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCarFuelScooper_Text_4
	goto OldaleCarFuelScooper_21

OldaleCarFuelScooper_25:
# 1406 "data/maps/OldaleTown/scripts.pory"
	playfanfare MUS_RG_PHOTO
# 1407 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCarFuelScooper_Text_5
	goto OldaleCarFuelScooper_24

OldaleCarFuelScooper_27:
# 1417 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCarFuelScooper_Text_7
# 1418 "data/maps/OldaleTown/scripts.pory"
	setflag oldalecarfuel
# 1419 "data/maps/OldaleTown/scripts.pory"
	closemessage
	goto OldaleCarFuelScooper_4


Oldale4x4::
# 1439 "data/maps/OldaleTown/scripts.pory"
	lock
	checkitem ITEM_SCIZORITE
# 0 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Oldale4x4_2
# 1445 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCar_Text_1
# 1446 "data/maps/OldaleTown/scripts.pory"
	dofieldeffectsparkle 30, 15, 9
Oldale4x4_1:
# 1448 "data/maps/OldaleTown/scripts.pory"
	release
	return

Oldale4x4_2:
# 1442 "data/maps/OldaleTown/scripts.pory"
	msgbox Oldale4x4_Text_0
	goto Oldale4x4_1


Oldale4x4FuelScooper::
# 1455 "data/maps/OldaleTown/scripts.pory"
	lock
	checkitem ITEM_SCIZORITE
# 0 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Oldale4x4FuelScooper_1
# 1461 "data/maps/OldaleTown/scripts.pory"
	msgbox Oldale4x4FuelScooper_Text_0
	return

Oldale4x4FuelScooper_1:
# 1458 "data/maps/OldaleTown/scripts.pory"
	msgbox Oldale4x4_Text_0
	return


OldaleBike::
# 1468 "data/maps/OldaleTown/scripts.pory"
	lock
# 1469 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 1470 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleBike_Text_0
# 1471 "data/maps/OldaleTown/scripts.pory"
	release
	return


OldalePlant::
# 1475 "data/maps/OldaleTown/scripts.pory"
	lock
# 1476 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 1477 "data/maps/OldaleTown/scripts.pory"
	msgbox OldalePlant_Text_0
# 1479 "data/maps/OldaleTown/scripts.pory"
	release
	return


OldaleDLCWindow::
# 1483 "data/maps/OldaleTown/scripts.pory"
	lock
# 1484 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 1485 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDLCWindow_Text_0
# 1487 "data/maps/OldaleTown/scripts.pory"
	release
	return


OldaleDevonTruck::
# 1492 "data/maps/OldaleTown/scripts.pory"
	lock
# 1494 "data/maps/OldaleTown/scripts.pory"
	goto_if_set devonreturnstooldale, OldaleDevonTruck_2
OldaleDevonTruck_1:
# 1498 "data/maps/OldaleTown/scripts.pory"
	goto_if_unset devonreturnstooldale, OldaleDevonTruck_5
OldaleDevonTruck_4:
# 1510 "data/maps/OldaleTown/scripts.pory"
endofoldaledevontruck:
# 1511 "data/maps/OldaleTown/scripts.pory"
	release
	return

OldaleDevonTruck_2:
# 1495 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonTruck_Text_0
	goto OldaleDevonTruck_1

OldaleDevonTruck_5:
# 1499 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonTruck_Text_1
	checkitem ITEM_SCIZORITE
# 0 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq OldaleDevonTruck_7
# 1505 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCar_Text_1
# 1506 "data/maps/OldaleTown/scripts.pory"
	dofieldeffectsparkle 26, 7, 9
	goto OldaleDevonTruck_4

OldaleDevonTruck_7:
# 1502 "data/maps/OldaleTown/scripts.pory"
	goto endofoldaledevontruck
	goto OldaleDevonTruck_4


OldaleDevonTruckFuelScooper::
# 1516 "data/maps/OldaleTown/scripts.pory"
	lock
# 1518 "data/maps/OldaleTown/scripts.pory"
	goto_if_set devonreturnstooldale, OldaleDevonTruckFuelScooper_2
OldaleDevonTruckFuelScooper_1:
# 1522 "data/maps/OldaleTown/scripts.pory"
	goto_if_unset devonreturnstooldale, OldaleDevonTruckFuelScooper_5
OldaleDevonTruckFuelScooper_4:
# 1566 "data/maps/OldaleTown/scripts.pory"
	release
	return

OldaleDevonTruckFuelScooper_2:
# 1519 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonTruck_Text_0
	goto OldaleDevonTruckFuelScooper_1

OldaleDevonTruckFuelScooper_5:
# 1523 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonTruck_Text_1
	checkitem ITEM_SCIZORITE
# 0 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq OldaleDevonTruckFuelScooper_7
# 1529 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonTruckFuelScooper_Text_0
# 1532 "data/maps/OldaleTown/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, ConArtist103Rewards_Text_3, ConArtist103Rewards_Text_4
# 1534 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq OldaleDevonTruckFuelScooper_11
OldaleDevonTruckFuelScooper_10:
# 1538 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq OldaleDevonTruckFuelScooper_13
	goto OldaleDevonTruckFuelScooper_4

OldaleDevonTruckFuelScooper_7:
# 1526 "data/maps/OldaleTown/scripts.pory"
	goto endofoldaledevontruck
	goto OldaleDevonTruckFuelScooper_4

OldaleDevonTruckFuelScooper_11:
# 1535 "data/maps/OldaleTown/scripts.pory"
	goto endoffuelscooper
	goto OldaleDevonTruckFuelScooper_10

OldaleDevonTruckFuelScooper_13:
# 1539 "data/maps/OldaleTown/scripts.pory"
	closemessage
# 1540 "data/maps/OldaleTown/scripts.pory"
	playse SE_PIN
# 1541 "data/maps/OldaleTown/scripts.pory"
	applymovement 19, OldaleDevonTruckFuelScooper_Movement_0
# 1542 "data/maps/OldaleTown/scripts.pory"
	waitse
# 1543 "data/maps/OldaleTown/scripts.pory"
	waitmovement 19
# 1545 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, OldaleSharpyCameliaOutDLCCutscene_Movement_3
# 1546 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_FOLLOWER, OldaleSharpyCameliaOutDLCCutscene_Movement_3
# 1547 "data/maps/OldaleTown/scripts.pory"
	waitmovement
# 1549 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonTruckFuelScooper_Text_1
# 1551 "data/maps/OldaleTown/scripts.pory"
	closemessage
# 1553 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, OldaleTown_GotoTherapy_Movement_3
# 1554 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_FOLLOWER, OldaleTown_GotoTherapy_Movement_3
# 1555 "data/maps/OldaleTown/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 1557 "data/maps/OldaleTown/scripts.pory"
	applymovement 19, OldaleDevonGrunts_Movement_4
# 1558 "data/maps/OldaleTown/scripts.pory"
	waitmovement 19
	goto OldaleDevonTruckFuelScooper_4


OldaleDevonTruckDamaged::
# 1572 "data/maps/OldaleTown/scripts.pory"
	lock
# 1574 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonTruckDamaged_Text_0
	checkitem ITEM_SCIZORITE
# 0 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq OldaleDevonTruckDamaged_2
# 1580 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCar_Text_1
# 1581 "data/maps/OldaleTown/scripts.pory"
	dofieldeffectsparkle 26, 5, 9
OldaleDevonTruckDamaged_1:
# 1583 "data/maps/OldaleTown/scripts.pory"
	release
	return

OldaleDevonTruckDamaged_2:
# 1577 "data/maps/OldaleTown/scripts.pory"
	goto endofoldaledevontruck
	goto OldaleDevonTruckDamaged_1


OldaleDevonTruckDamagedFuelScooper::
# 1588 "data/maps/OldaleTown/scripts.pory"
	lock
# 1590 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonTruckDamaged_Text_0
	checkitem ITEM_SCIZORITE
# 0 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq OldaleDevonTruckDamagedFuelScooper_2
# 1596 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonTruckFuelScooper_Text_0
# 1599 "data/maps/OldaleTown/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, ConArtist103Rewards_Text_3, ConArtist103Rewards_Text_4
# 1601 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq OldaleDevonTruckDamagedFuelScooper_6
OldaleDevonTruckDamagedFuelScooper_5:
# 1605 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq OldaleDevonTruckDamagedFuelScooper_8
OldaleDevonTruckDamagedFuelScooper_1:
# 1631 "data/maps/OldaleTown/scripts.pory"
	release
	return

OldaleDevonTruckDamagedFuelScooper_2:
# 1593 "data/maps/OldaleTown/scripts.pory"
	goto endofoldaledevontruck
	goto OldaleDevonTruckDamagedFuelScooper_1

OldaleDevonTruckDamagedFuelScooper_6:
# 1602 "data/maps/OldaleTown/scripts.pory"
	goto endoffuelscooper
	goto OldaleDevonTruckDamagedFuelScooper_5

OldaleDevonTruckDamagedFuelScooper_8:
# 1606 "data/maps/OldaleTown/scripts.pory"
	closemessage
# 1607 "data/maps/OldaleTown/scripts.pory"
	playse SE_PIN
# 1608 "data/maps/OldaleTown/scripts.pory"
	applymovement 19, OldaleDevonTruckFuelScooper_Movement_0
# 1609 "data/maps/OldaleTown/scripts.pory"
	waitse
# 1610 "data/maps/OldaleTown/scripts.pory"
	waitmovement 19
# 1612 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, OldaleSharpyCameliaOutDLCCutscene_Movement_3
# 1613 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_FOLLOWER, OldaleSharpyCameliaOutDLCCutscene_Movement_3
# 1614 "data/maps/OldaleTown/scripts.pory"
	waitmovement
# 1616 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleDevonTruckFuelScooper_Text_1
# 1618 "data/maps/OldaleTown/scripts.pory"
	closemessage
# 1620 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, OldaleDevonTruckDamagedFuelScooper_Movement_0
# 1621 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_FOLLOWER, OldaleDevonTruckDamagedFuelScooper_Movement_0
# 1622 "data/maps/OldaleTown/scripts.pory"
	waitmovement
# 1624 "data/maps/OldaleTown/scripts.pory"
	applymovement 19, OldaleDevonGrunts_Movement_4
# 1625 "data/maps/OldaleTown/scripts.pory"
	waitmovement 19
	goto OldaleDevonTruckDamagedFuelScooper_1


OldalePostFenceItem::
# 1637 "data/maps/OldaleTown/scripts.pory"
	lock
# 1638 "data/maps/OldaleTown/scripts.pory"
	finditem ITEM_BIKE_VOUCHER
# 1641 "data/maps/OldaleTown/scripts.pory"
	removeobject 4
# 1642 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return


OldaleHouse2GardenItem::
# 1645 "data/maps/OldaleTown/scripts.pory"
	lock
# 1646 "data/maps/OldaleTown/scripts.pory"
	finditem ITEM_SOFT_SAND
# 1649 "data/maps/OldaleTown/scripts.pory"
	removeobject 4
# 1650 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return


OldaleParkingItem::
# 1653 "data/maps/OldaleTown/scripts.pory"
	lock
# 1654 "data/maps/OldaleTown/scripts.pory"
	finditem ITEM_METAL_COAT
# 1655 "data/maps/OldaleTown/scripts.pory"
	removeobject 3
# 1656 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return


OldalebyTruckItem::
# 1659 "data/maps/OldaleTown/scripts.pory"
	lock
# 1660 "data/maps/OldaleTown/scripts.pory"
	finditem ITEM_RAZOR_FANG
# 1661 "data/maps/OldaleTown/scripts.pory"
	removeobject 35
# 1662 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return


OldaleRivalDontLeaveOldaleto103::
# 1666 "data/maps/OldaleTown/scripts.pory"
	lock
# 1667 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 1668 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, OldaleDevonMercenary_Movement_0
# 1669 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, OldaleRivalDontLeaveOldaleto101_Movement_1
# 1670 "data/maps/OldaleTown/scripts.pory"
	playse SE_M_METRONOME
# 1671 "data/maps/OldaleTown/scripts.pory"
	checkplayergender
# 1672 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleRivalDontLeaveOldaleto103_2
OldaleRivalDontLeaveOldaleto103_1:
# 1673 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleRivalDontLeaveOldaleto103_5
OldaleRivalDontLeaveOldaleto103_4:
# 1674 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_RIVAL ]
# 1675 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleRivalDontLeaveOldaleto103_Text_0
# 1676 "data/maps/OldaleTown/scripts.pory"
	checkplayergender
# 1677 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleRivalDontLeaveOldaleto103_8
OldaleRivalDontLeaveOldaleto103_7:
# 1678 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleRivalDontLeaveOldaleto103_11
OldaleRivalDontLeaveOldaleto103_10:
# 1679 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_RIVAL ]
# 1680 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleRivalDontLeaveOldaleto103_Text_1
# 1681 "data/maps/OldaleTown/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, ConArtist103Rewards_Text_3, ConArtist103Rewards_Text_4
# 1682 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq OldaleRivalDontLeaveOldaleto103_14
OldaleRivalDontLeaveOldaleto103_13:
# 1702 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq OldaleRivalDontLeaveOldaleto103_17
OldaleRivalDontLeaveOldaleto103_16:
# 1716 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return

OldaleRivalDontLeaveOldaleto103_2:
# 1672 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_FPLAYER, EMOTE_SAD
	goto OldaleRivalDontLeaveOldaleto103_1

OldaleRivalDontLeaveOldaleto103_5:
# 1673 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_MPLAYER, EMOTE_SAD
	goto OldaleRivalDontLeaveOldaleto103_4

OldaleRivalDontLeaveOldaleto103_8:
# 1677 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_FPLAYER, EMOTE_NORMAL
	goto OldaleRivalDontLeaveOldaleto103_7

OldaleRivalDontLeaveOldaleto103_11:
# 1678 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_MPLAYER, EMOTE_NORMAL
	goto OldaleRivalDontLeaveOldaleto103_10

OldaleRivalDontLeaveOldaleto103_14:
# 1683 "data/maps/OldaleTown/scripts.pory"
	checkplayergender
# 1684 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleRivalDontLeaveOldaleto103_20
OldaleRivalDontLeaveOldaleto103_19:
# 1685 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleRivalDontLeaveOldaleto103_26
OldaleRivalDontLeaveOldaleto103_25:
# 1686 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_RIVAL ]
# 1687 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleRivalDontLeaveOldaleto101_Text_3
# 1688 "data/maps/OldaleTown/scripts.pory"
	closemessage
# 1689 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 1690 "data/maps/OldaleTown/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 1691 "data/maps/OldaleTown/scripts.pory"
	destroyfollowernpc
# 1692 "data/maps/OldaleTown/scripts.pory"
	addobject 22
# 1693 "data/maps/OldaleTown/scripts.pory"
	clearflag rivalappearsinOldale
# 1694 "data/maps/OldaleTown/scripts.pory"
	checkplayergender
# 1695 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleRivalDontLeaveOldaleto103_32
OldaleRivalDontLeaveOldaleto103_31:
# 1696 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleRivalDontLeaveOldaleto103_35
OldaleRivalDontLeaveOldaleto103_34:
# 1697 "data/maps/OldaleTown/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 1698 "data/maps/OldaleTown/scripts.pory"
	setvar VAR_OLDALE_PHASE, 2
# 1699 "data/maps/OldaleTown/scripts.pory"
	goto endoffollowrivaloldale
	goto OldaleRivalDontLeaveOldaleto103_13

OldaleRivalDontLeaveOldaleto103_17:
# 1704 "data/maps/OldaleTown/scripts.pory"
	checkplayergender
# 1705 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleRivalDontLeaveOldaleto103_23
OldaleRivalDontLeaveOldaleto103_22:
# 1706 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleRivalDontLeaveOldaleto103_29
OldaleRivalDontLeaveOldaleto103_28:
# 1707 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_RIVAL ]
# 1708 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleRivalDontLeaveOldaleto101_Text_4
# 1709 "data/maps/OldaleTown/scripts.pory"
	closemessage
# 1710 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 1711 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, OldaleTown_GotoTherapy_Movement_3
# 1712 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, OldaleTown_GotoTherapy_Movement_3
# 1713 "data/maps/OldaleTown/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
	goto OldaleRivalDontLeaveOldaleto103_16

OldaleRivalDontLeaveOldaleto103_20:
# 1684 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_FPLAYER, EMOTE_NORMAL
	goto OldaleRivalDontLeaveOldaleto103_19

OldaleRivalDontLeaveOldaleto103_23:
# 1705 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_FPLAYER, EMOTE_NORMAL
	goto OldaleRivalDontLeaveOldaleto103_22

OldaleRivalDontLeaveOldaleto103_26:
# 1685 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_MPLAYER, EMOTE_NORMAL
	goto OldaleRivalDontLeaveOldaleto103_25

OldaleRivalDontLeaveOldaleto103_29:
# 1706 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_MPLAYER, EMOTE_NORMAL
	goto OldaleRivalDontLeaveOldaleto103_28

OldaleRivalDontLeaveOldaleto103_32:
# 1695 "data/maps/OldaleTown/scripts.pory"
	clearflag rivalfappearsinOldale
	goto OldaleRivalDontLeaveOldaleto103_31

OldaleRivalDontLeaveOldaleto103_35:
# 1696 "data/maps/OldaleTown/scripts.pory"
	clearflag rivalmappearsinOldale
	goto OldaleRivalDontLeaveOldaleto103_34


OldaleRivalnoleavetoWhouse::
# 1720 "data/maps/OldaleTown/scripts.pory"
	lock
# 1721 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 1722 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, OldaleSharpyCameliaOutDLCCutscene_Movement_4
# 1723 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, OldaleRivalDontLeaveOldaleto101_Movement_1
# 1724 "data/maps/OldaleTown/scripts.pory"
	playse SE_M_METRONOME
# 1725 "data/maps/OldaleTown/scripts.pory"
	checkplayergender
# 1726 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleRivalnoleavetoWhouse_2
OldaleRivalnoleavetoWhouse_1:
# 1727 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleRivalnoleavetoWhouse_5
OldaleRivalnoleavetoWhouse_4:
# 1728 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_RIVAL ]
# 1729 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleRivalnoleavetoWhouse_Text_0
# 1730 "data/maps/OldaleTown/scripts.pory"
	checkplayergender
# 1731 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleRivalnoleavetoWhouse_8
OldaleRivalnoleavetoWhouse_7:
# 1732 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleRivalnoleavetoWhouse_11
OldaleRivalnoleavetoWhouse_10:
# 1733 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_RIVAL ]
# 1734 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleRivalnoleavetoWhouse_Text_1
# 1735 "data/maps/OldaleTown/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, ConArtist103Rewards_Text_3, ConArtist103Rewards_Text_4
# 1736 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq OldaleRivalnoleavetoWhouse_14
OldaleRivalnoleavetoWhouse_13:
# 1754 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq OldaleRivalnoleavetoWhouse_17
OldaleRivalnoleavetoWhouse_16:
# 1768 "data/maps/OldaleTown/scripts.pory"
endoffollowrivaloldale:
# 1769 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return

OldaleRivalnoleavetoWhouse_2:
# 1726 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_FPLAYER, EMOTE_SAD
	goto OldaleRivalnoleavetoWhouse_1

OldaleRivalnoleavetoWhouse_5:
# 1727 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_MPLAYER, EMOTE_SAD
	goto OldaleRivalnoleavetoWhouse_4

OldaleRivalnoleavetoWhouse_8:
# 1731 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_FPLAYER, EMOTE_NORMAL
	goto OldaleRivalnoleavetoWhouse_7

OldaleRivalnoleavetoWhouse_11:
# 1732 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_MPLAYER, EMOTE_NORMAL
	goto OldaleRivalnoleavetoWhouse_10

OldaleRivalnoleavetoWhouse_14:
# 1737 "data/maps/OldaleTown/scripts.pory"
	checkplayergender
# 1738 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleRivalnoleavetoWhouse_20
OldaleRivalnoleavetoWhouse_19:
# 1739 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleRivalnoleavetoWhouse_26
OldaleRivalnoleavetoWhouse_25:
# 1740 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_RIVAL ]
# 1741 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleRivalnoleavetoWhouse_Text_2
# 1742 "data/maps/OldaleTown/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 1743 "data/maps/OldaleTown/scripts.pory"
	destroyfollowernpc
# 1744 "data/maps/OldaleTown/scripts.pory"
	addobject 22
# 1745 "data/maps/OldaleTown/scripts.pory"
	clearflag rivalappearsinOldale
# 1746 "data/maps/OldaleTown/scripts.pory"
	checkplayergender
# 1747 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleRivalnoleavetoWhouse_32
OldaleRivalnoleavetoWhouse_31:
# 1748 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleRivalnoleavetoWhouse_35
OldaleRivalnoleavetoWhouse_34:
# 1749 "data/maps/OldaleTown/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 1750 "data/maps/OldaleTown/scripts.pory"
	setvar VAR_OLDALE_PHASE, 2
# 1751 "data/maps/OldaleTown/scripts.pory"
	goto endoffollowrivaloldale
	goto OldaleRivalnoleavetoWhouse_13

OldaleRivalnoleavetoWhouse_17:
# 1756 "data/maps/OldaleTown/scripts.pory"
	checkplayergender
# 1757 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleRivalnoleavetoWhouse_23
OldaleRivalnoleavetoWhouse_22:
# 1758 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleRivalnoleavetoWhouse_29
OldaleRivalnoleavetoWhouse_28:
# 1759 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_RIVAL ]
# 1760 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleRivalDontLeaveOldaleto101_Text_4
# 1761 "data/maps/OldaleTown/scripts.pory"
	closemessage
# 1762 "data/maps/OldaleTown/scripts.pory"
	removefieldmugshot
# 1763 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, OldaleRivalnoleavetoWhouse_Movement_0
# 1764 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, OldaleRivalnoleavetoWhouse_Movement_0
# 1765 "data/maps/OldaleTown/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
	goto OldaleRivalnoleavetoWhouse_16

OldaleRivalnoleavetoWhouse_20:
# 1738 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_FPLAYER, EMOTE_NORMAL
	goto OldaleRivalnoleavetoWhouse_19

OldaleRivalnoleavetoWhouse_23:
# 1757 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_FPLAYER, EMOTE_NORMAL
	goto OldaleRivalnoleavetoWhouse_22

OldaleRivalnoleavetoWhouse_26:
# 1739 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_MPLAYER, EMOTE_NORMAL
	goto OldaleRivalnoleavetoWhouse_25

OldaleRivalnoleavetoWhouse_29:
# 1758 "data/maps/OldaleTown/scripts.pory"
	createfieldmugshot MUGSHOT_MPLAYER, EMOTE_NORMAL
	goto OldaleRivalnoleavetoWhouse_28

OldaleRivalnoleavetoWhouse_32:
# 1747 "data/maps/OldaleTown/scripts.pory"
	clearflag rivalfappearsinOldale
	goto OldaleRivalnoleavetoWhouse_31

OldaleRivalnoleavetoWhouse_35:
# 1748 "data/maps/OldaleTown/scripts.pory"
	clearflag rivalmappearsinOldale
	goto OldaleRivalnoleavetoWhouse_34


OldaleWarehouseRebelGuard::
# 1779 "data/maps/OldaleTown/scripts.pory"
	lock
# 1780 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 1781 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleWarehouseRebelGuard_Text_0
# 1782 "data/maps/OldaleTown/scripts.pory"
	applymovement 18, OldaleVendingMachine_Movement_0
# 1783 "data/maps/OldaleTown/scripts.pory"
	playse SE_PIN
# 1784 "data/maps/OldaleTown/scripts.pory"
	playbgm MUS_SKULLKERHIDEOUT, TRUE
# 1786 "data/maps/OldaleTown/scripts.pory"
	checkplayergender
# 1787 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleWarehouseRebelGuard_2
OldaleWarehouseRebelGuard_1:
# 1789 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleWarehouseRebelGuard_5
OldaleWarehouseRebelGuard_4:
# 1792 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleWarehouseRebelGuard_Text_3
# 1795 "data/maps/OldaleTown/scripts.pory"
	trainerbattle_no_intro TRAINER_REBEL_OLDALE_GUARD, RebelOldale_Outro
# 1797 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleWarehouseRebelGuard_Text_4
# 1798 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 1799 "data/maps/OldaleTown/scripts.pory"
	applymovement 18, OldaleRivalDontLeaveOldaleto101_Movement_0
# 1800 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleWarehouseRebelGuard_Text_5
# 1801 "data/maps/OldaleTown/scripts.pory"
	closemessage
# 1802 "data/maps/OldaleTown/scripts.pory"
	opendoor 36, 7
# 1803 "data/maps/OldaleTown/scripts.pory"
	playse SE_SLIDING_DOOR
# 1804 "data/maps/OldaleTown/scripts.pory"
	waitdooranim
# 1805 "data/maps/OldaleTown/scripts.pory"
	applymovement 18, OldaleRivalDontLeaveOldaleto101_Movement_2
# 1806 "data/maps/OldaleTown/scripts.pory"
	waitmovement
# 1807 "data/maps/OldaleTown/scripts.pory"
	removeobject 18
# 1808 "data/maps/OldaleTown/scripts.pory"
	setflag oldalerebelguardleaves
# 1809 "data/maps/OldaleTown/scripts.pory"
	closedoor 36, 7
# 1810 "data/maps/OldaleTown/scripts.pory"
	fadeoutbgm 1
# 1811 "data/maps/OldaleTown/scripts.pory"
	fadenewbgm 1
# 1812 "data/maps/OldaleTown/scripts.pory"
	playbgm MUS_RG_LAVENDER, TRUE
# 1814 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return

OldaleWarehouseRebelGuard_2:
# 1788 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleWarehouseRebelGuard_Text_1
	goto OldaleWarehouseRebelGuard_1

OldaleWarehouseRebelGuard_5:
# 1790 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleWarehouseRebelGuard_Text_2
	goto OldaleWarehouseRebelGuard_4


OldaleTruckRebel::
# 1823 "data/maps/OldaleTown/scripts.pory"
	lock
# 1824 "data/maps/OldaleTown/scripts.pory"
	call MachineShake
# 1825 "data/maps/OldaleTown/scripts.pory"
	applymovement 25, OldaleDevonGrunts_Movement_7
# 1826 "data/maps/OldaleTown/scripts.pory"
	waitmovement 25
# 1828 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleTruckRebel_Text_0
# 1830 "data/maps/OldaleTown/scripts.pory"
	release
	return


OldaleGrassRebel::
# 1834 "data/maps/OldaleTown/scripts.pory"
	lock
# 1835 "data/maps/OldaleTown/scripts.pory"
	applymovement 26, ConArtist103Rewards_Movement_0
# 1836 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleGrassRebel_Text_0
# 1837 "data/maps/OldaleTown/scripts.pory"
	release
	return


OldaleCarRebelApproach0::
# 1843 "data/maps/OldaleTown/scripts.pory"
	lock
# 1844 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 1845 "data/maps/OldaleTown/scripts.pory"
	playbgm MUS_MONSTERHOUSE, TRUE
# 1846 "data/maps/OldaleTown/scripts.pory"
	applymovement 24, OldaleVendingMachine_Movement_0
# 1847 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCarRebelApproach0_Text_0
# 1848 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, OldaleDevonMercenary_Movement_0
# 1849 "data/maps/OldaleTown/scripts.pory"
	playse SE_LEDGE
# 1850 "data/maps/OldaleTown/scripts.pory"
	applymovement 24, OldaleCarRebelApproach0_Movement_0
# 1851 "data/maps/OldaleTown/scripts.pory"
	waitmovement 24
# 1852 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, OldaleRivalDontLeaveOldaleto101_Movement_0
# 1853 "data/maps/OldaleTown/scripts.pory"
	goto carrebeloldaleafterapproach
	return


OldaleCarRebelApproach1::
# 1857 "data/maps/OldaleTown/scripts.pory"
	lock
# 1858 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 1859 "data/maps/OldaleTown/scripts.pory"
	playbgm MUS_MONSTERHOUSE, TRUE
# 1860 "data/maps/OldaleTown/scripts.pory"
	applymovement 24, OldaleVendingMachine_Movement_0
# 1861 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCarRebelApproach0_Text_0
# 1862 "data/maps/OldaleTown/scripts.pory"
	playse SE_LEDGE
# 1863 "data/maps/OldaleTown/scripts.pory"
	applymovement 24, OldaleCarRebelApproach1_Movement_0
# 1864 "data/maps/OldaleTown/scripts.pory"
	waitmovement
# 1865 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, OldaleDevonMercenary_Movement_0
# 1866 "data/maps/OldaleTown/scripts.pory"
	goto carrebeloldaleafterapproach
	return


OldaleCarRebelApproach2::
# 1870 "data/maps/OldaleTown/scripts.pory"
	lock
# 1871 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 1872 "data/maps/OldaleTown/scripts.pory"
	playbgm MUS_MONSTERHOUSE, TRUE
# 1873 "data/maps/OldaleTown/scripts.pory"
	applymovement 24, OldaleVendingMachine_Movement_0
# 1874 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCarRebelApproach0_Text_0
# 1875 "data/maps/OldaleTown/scripts.pory"
	playse SE_LEDGE
# 1876 "data/maps/OldaleTown/scripts.pory"
	applymovement 24, OldaleCarRebelApproach2_Movement_0
# 1877 "data/maps/OldaleTown/scripts.pory"
	waitmovement
# 1878 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, OldaleDevonMercenary_Movement_0
# 1879 "data/maps/OldaleTown/scripts.pory"
	goto carrebeloldaleafterapproach
	return


OldaleCarRebel::
# 1884 "data/maps/OldaleTown/scripts.pory"
	lock
# 1885 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 1886 "data/maps/OldaleTown/scripts.pory"
carrebeloldaleafterapproach:
# 1887 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCarRebel_Text_0
# 1889 "data/maps/OldaleTown/scripts.pory"
	playse SE_BALL_THROW
# 1890 "data/maps/OldaleTown/scripts.pory"
	waitse
# 1891 "data/maps/OldaleTown/scripts.pory"
	fadeoutbgm 3
# 1892 "data/maps/OldaleTown/scripts.pory"
	playse SE_BALL_BOUNCE_1
# 1893 "data/maps/OldaleTown/scripts.pory"
	waitse
# 1894 "data/maps/OldaleTown/scripts.pory"
	playse SE_BALL_BOUNCE_2
# 1895 "data/maps/OldaleTown/scripts.pory"
	waitse
# 1896 "data/maps/OldaleTown/scripts.pory"
	playse SE_BALL_BOUNCE_3
# 1897 "data/maps/OldaleTown/scripts.pory"
	waitse
# 1898 "data/maps/OldaleTown/scripts.pory"
	playse SE_BALL_BOUNCE_4
# 1899 "data/maps/OldaleTown/scripts.pory"
	waitse
# 1900 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCarRebel_Text_1
# 1901 "data/maps/OldaleTown/scripts.pory"
	playbgm MUS_MONSTERHOUSE, TRUE
# 1902 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCarRebel_Text_2
# 1903 "data/maps/OldaleTown/scripts.pory"
	closemessage
# 1904 "data/maps/OldaleTown/scripts.pory"
	playse SE_FLEE
# 1905 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, OldaleSharpyCameliaOutDLCCutscene_Movement_4
# 1906 "data/maps/OldaleTown/scripts.pory"
	applymovement 24, OldaleCarRebel_Movement_0
# 1907 "data/maps/OldaleTown/scripts.pory"
	waitmovement 24
# 1908 "data/maps/OldaleTown/scripts.pory"
	fadeoutbgm 1
# 1909 "data/maps/OldaleTown/scripts.pory"
	waitse
# 1910 "data/maps/OldaleTown/scripts.pory"
	playse SE_SLIDING_DOOR
# 1911 "data/maps/OldaleTown/scripts.pory"
	waitse
# 1912 "data/maps/OldaleTown/scripts.pory"
	playbgm MUS_RG_LAVENDER, TRUE
# 1913 "data/maps/OldaleTown/scripts.pory"
	setvar VAR_OLDALECARREBEL, 1
# 1914 "data/maps/OldaleTown/scripts.pory"
	removeobject 24
# 1915 "data/maps/OldaleTown/scripts.pory"
	setflag carrebelleavescar
# 1916 "data/maps/OldaleTown/scripts.pory"
	clearflag carrebelatDC
# 1917 "data/maps/OldaleTown/scripts.pory"
	release
	return


OldaleCarBehind::
# 1923 "data/maps/OldaleTown/scripts.pory"
	lock
# 1924 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 1925 "data/maps/OldaleTown/scripts.pory"
	playbgm MUS_MONSTERHOUSE, TRUE
# 1926 "data/maps/OldaleTown/scripts.pory"
	applymovement 24, OldaleCarBehind_Movement_0
# 1927 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, OldaleRivalDontLeaveOldaleto101_Movement_0
# 1928 "data/maps/OldaleTown/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 1929 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCarBehind_Text_0
# 1931 "data/maps/OldaleTown/scripts.pory"
	playse SE_BALL_THROW
# 1932 "data/maps/OldaleTown/scripts.pory"
	waitse
# 1933 "data/maps/OldaleTown/scripts.pory"
	fadeoutbgm 3
# 1934 "data/maps/OldaleTown/scripts.pory"
	playse SE_BALL_TRAY_ENTER
# 1935 "data/maps/OldaleTown/scripts.pory"
	waitse
# 1936 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCarRebel_Text_1
# 1937 "data/maps/OldaleTown/scripts.pory"
	playbgm MUS_MONSTERHOUSE, TRUE
# 1938 "data/maps/OldaleTown/scripts.pory"
	msgbox OldaleCarRebel_Text_2
# 1939 "data/maps/OldaleTown/scripts.pory"
	closemessage
# 1940 "data/maps/OldaleTown/scripts.pory"
	playse SE_LEDGE
# 1941 "data/maps/OldaleTown/scripts.pory"
	applymovement 24, OldaleCarRebelApproach2_Movement_0
# 1942 "data/maps/OldaleTown/scripts.pory"
	waitmovement 24
# 1943 "data/maps/OldaleTown/scripts.pory"
	playse SE_FLEE
# 1944 "data/maps/OldaleTown/scripts.pory"
	applymovement 24, OldaleCarBehind_Movement_1
# 1945 "data/maps/OldaleTown/scripts.pory"
	waitmovement 24
# 1946 "data/maps/OldaleTown/scripts.pory"
	fadeoutbgm 1
# 1947 "data/maps/OldaleTown/scripts.pory"
	playbgm MUS_RG_LAVENDER, TRUE
# 1948 "data/maps/OldaleTown/scripts.pory"
	setvar VAR_OLDALECARREBEL, 1
# 1949 "data/maps/OldaleTown/scripts.pory"
	removeobject 24
# 1950 "data/maps/OldaleTown/scripts.pory"
	setflag carrebelleavescar
# 1951 "data/maps/OldaleTown/scripts.pory"
	clearflag carrebelatDC
# 1952 "data/maps/OldaleTown/scripts.pory"
	release
	return


SamanthaCall1::
# 1959 "data/maps/OldaleTown/scripts.pory"
	compare VAR_MAUSOLEUM_HEXGIRL, 0
	goto_if_gt SamanthaCall1_1
# 1972 "data/maps/OldaleTown/scripts.pory"
	release
	return

SamanthaCall1_1:
# 1960 "data/maps/OldaleTown/scripts.pory"
	lock
# 1961 "data/maps/OldaleTown/scripts.pory"
	playse SE_POKENAV_CALL
# 1962 "data/maps/OldaleTown/scripts.pory"
	msgbox BalsamCallAfterWarehouse_Text_0
# 1963 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 1964 "data/maps/OldaleTown/scripts.pory"
	msgbox SamanthaCall1_Text_0
# 1968 "data/maps/OldaleTown/scripts.pory"
	setvar VAR_MAUSOLEUM_HEXGIRL, 2
# 1969 "data/maps/OldaleTown/scripts.pory"
	playse SE_POKENAV_HANG_UP
# 1970 "data/maps/OldaleTown/scripts.pory"
	release
	return


SamanthaDontgotoDevonCenter::
# 1979 "data/maps/OldaleTown/scripts.pory"
	lock
# 1980 "data/maps/OldaleTown/scripts.pory"
	goto_if_unset Samanthagotsnacks, SamanthaDontgotoDevonCenter_2
# 1992 "data/maps/OldaleTown/scripts.pory"
	msgbox SamanthaDontgotoDevonCenter_Text_2
SamanthaDontgotoDevonCenter_1:
# 1994 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, OldaleTown_GotoTherapy_Movement_3
# 1995 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, OldaleTown_GotoTherapy_Movement_3
# 1996 "data/maps/OldaleTown/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 1997 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return

SamanthaDontgotoDevonCenter_2:
# 1983 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, OldaleCamelia_Movement_0
# 1984 "data/maps/OldaleTown/scripts.pory"
	playse SE_PIN
# 1985 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SAMANTHA ]
# 1986 "data/maps/OldaleTown/scripts.pory"
	msgbox SamanthaDontgotoDevonCenter_Text_0
# 1987 "data/maps/OldaleTown/scripts.pory"
	msgbox SamanthaDontgotoDevonCenter_Text_1
	goto SamanthaDontgotoDevonCenter_1


SamanthaDontgotoDLC::
# 2001 "data/maps/OldaleTown/scripts.pory"
	lock
# 2002 "data/maps/OldaleTown/scripts.pory"
	goto_if_unset Samanthagotsnacks, SamanthaDontgotoDLC_2
# 2014 "data/maps/OldaleTown/scripts.pory"
	msgbox SamanthaDontgotoDevonCenter_Text_2
SamanthaDontgotoDLC_1:
# 2016 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, OldaleTown_GotoTherapy_Movement_3
# 2017 "data/maps/OldaleTown/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 2018 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return

SamanthaDontgotoDLC_2:
# 2005 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, OldaleCamelia_Movement_0
# 2006 "data/maps/OldaleTown/scripts.pory"
	playse SE_PIN
# 2007 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SAMANTHA ]
# 2008 "data/maps/OldaleTown/scripts.pory"
	msgbox SamanthaDontgotoDLC_Text_0
# 2009 "data/maps/OldaleTown/scripts.pory"
	msgbox SamanthaDontgotoDLC_Text_1
	goto SamanthaDontgotoDLC_1


SamanthaDontgoto102::
# 2021 "data/maps/OldaleTown/scripts.pory"
	lock
# 2022 "data/maps/OldaleTown/scripts.pory"
	goto_if_unset Samanthagotsnacks, SamanthaDontgoto102_2
# 2036 "data/maps/OldaleTown/scripts.pory"
	msgbox SamanthaDontgotoDevonCenter_Text_2
SamanthaDontgoto102_1:
# 2038 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, OldaleDevonTruckDamagedFuelScooper_Movement_0
# 2039 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, OldaleDevonTruckDamagedFuelScooper_Movement_0
# 2040 "data/maps/OldaleTown/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 2041 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return

SamanthaDontgoto102_2:
# 2025 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, OldaleCamelia_Movement_0
# 2026 "data/maps/OldaleTown/scripts.pory"
	playse SE_PIN
# 2027 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SAMANTHA ]
# 2028 "data/maps/OldaleTown/scripts.pory"
	msgbox SamanthaDontgoto102_Text_0
# 2030 "data/maps/OldaleTown/scripts.pory"
	msgbox SamanthaDontgoto102_Text_1
	goto SamanthaDontgoto102_1


SamanthaDontgoto103::
# 2045 "data/maps/OldaleTown/scripts.pory"
	lock
# 2046 "data/maps/OldaleTown/scripts.pory"
	goto_if_unset Samanthagotsnacks, SamanthaDontgoto103_2
# 2059 "data/maps/OldaleTown/scripts.pory"
	msgbox SamanthaDontgotoDevonCenter_Text_2
SamanthaDontgoto103_1:
# 2061 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, OldaleTown_GotoTherapy_Movement_3
# 2062 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, SamanthaDontgoto103_Movement_0
# 2063 "data/maps/OldaleTown/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 2064 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return

SamanthaDontgoto103_2:
# 2048 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, OldaleCamelia_Movement_0
# 2049 "data/maps/OldaleTown/scripts.pory"
	playse SE_PIN
# 2050 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SAMANTHA ]
# 2051 "data/maps/OldaleTown/scripts.pory"
	msgbox SamanthaDontgoto103_Text_0
# 2053 "data/maps/OldaleTown/scripts.pory"
	msgbox SamanthaDontgoto103_Text_1
	goto SamanthaDontgoto103_1


SamanthaDontgotoWarehouse::
# 2068 "data/maps/OldaleTown/scripts.pory"
	lock
# 2069 "data/maps/OldaleTown/scripts.pory"
	goto_if_unset Samanthagotsnacks, SamanthaDontgotoWarehouse_2
# 2090 "data/maps/OldaleTown/scripts.pory"
	msgbox SamanthaDontgotoDevonCenter_Text_2
SamanthaDontgotoWarehouse_1:
# 2092 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, OldaleRivalnoleavetoWhouse_Movement_0
# 2093 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, OldaleRivalnoleavetoWhouse_Movement_0
# 2094 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, OldaleRivalDontLeaveOldaleto101_Movement_0
# 2095 "data/maps/OldaleTown/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 2096 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return

SamanthaDontgotoWarehouse_2:
# 2071 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, OldaleCamelia_Movement_0
# 2072 "data/maps/OldaleTown/scripts.pory"
	playse SE_PIN
# 2073 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SAMANTHA ]
# 2074 "data/maps/OldaleTown/scripts.pory"
	msgbox SamanthaDontgotoWarehouse_Text_0
# 2076 "data/maps/OldaleTown/scripts.pory"
	compare VAR_OLDALE_PHASE, 1
	goto_if_lt SamanthaDontgotoWarehouse_6
# 2082 "data/maps/OldaleTown/scripts.pory"
	msgbox SamanthaDontgotoWarehouse_Text_2
SamanthaDontgotoWarehouse_5:
# 2084 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, OldaleRivalDontLeaveOldaleto101_Movement_0
# 2085 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SAMANTHA ]
# 2086 "data/maps/OldaleTown/scripts.pory"
	msgbox SamanthaDontgotoWarehouse_Text_3
	goto SamanthaDontgotoWarehouse_1

SamanthaDontgotoWarehouse_6:
# 2078 "data/maps/OldaleTown/scripts.pory"
	msgbox SamanthaDontgotoWarehouse_Text_1
	goto SamanthaDontgotoWarehouse_5


SamanthaGetSnacksCutscene::
# 2105 "data/maps/OldaleTown/scripts.pory"
	goto_if_unset Samanthagotsnacks, SamanthaGetSnacksCutscene_1
# 2150 "data/maps/OldaleTown/scripts.pory"
	release
	return

SamanthaGetSnacksCutscene_1:
# 2107 "data/maps/OldaleTown/scripts.pory"
	lock
# 2108 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SAMANTHA ]
# 2109 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, SamanthaGetSnacksCutscene_Movement_0
# 2110 "data/maps/OldaleTown/scripts.pory"
	msgbox SamanthaGetSnacksCutscene_Text_0
# 2111 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, SamanthaGetSnacksCutscene_Movement_1
# 2112 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, SamanthaGetSnacksCutscene_Movement_2
# 2113 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SAMANTHA ]
# 2114 "data/maps/OldaleTown/scripts.pory"
	msgbox SamanthaGetSnacksCutscene_Text_1
# 2115 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, OldaleDevonGrunts_Movement_3
# 2116 "data/maps/OldaleTown/scripts.pory"
	playse SE_VEND
# 2117 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SAMANTHA ]
# 2118 "data/maps/OldaleTown/scripts.pory"
	msgbox SamanthaGetSnacksCutscene_Text_2
# 2119 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, OldaleDevonGrunts_Movement_3
# 2120 "data/maps/OldaleTown/scripts.pory"
	playse SE_VEND
# 2121 "data/maps/OldaleTown/scripts.pory"
	waitse
# 2122 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, OldaleDevonGrunts_Movement_3
# 2123 "data/maps/OldaleTown/scripts.pory"
	playse SE_VEND
# 2124 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SAMANTHA ]
# 2125 "data/maps/OldaleTown/scripts.pory"
	msgbox SamanthaGetSnacksCutscene_Text_3
# 2126 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, OldaleDevonGrunts_Movement_3
# 2127 "data/maps/OldaleTown/scripts.pory"
	playse SE_VEND
# 2128 "data/maps/OldaleTown/scripts.pory"
	waitse
# 2129 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, OldaleDevonGrunts_Movement_3
# 2130 "data/maps/OldaleTown/scripts.pory"
	playse SE_VEND
# 2131 "data/maps/OldaleTown/scripts.pory"
	waitse
# 2132 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, OldaleDevonGrunts_Movement_3
# 2133 "data/maps/OldaleTown/scripts.pory"
	playse SE_VEND
# 2134 "data/maps/OldaleTown/scripts.pory"
	waitse
# 2135 "data/maps/OldaleTown/scripts.pory"
	waitmovement OBJ_EVENT_ID_NPC_FOLLOWER
# 2137 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, SamanthaGetSnacksCutscene_Movement_3
# 2138 "data/maps/OldaleTown/scripts.pory"
	waitmovement OBJ_EVENT_ID_NPC_FOLLOWER
# 2139 "data/maps/OldaleTown/scripts.pory"
	playse SE_M_ATTRACT
# 2140 "data/maps/OldaleTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, SamanthaGetSnacksCutscene_Movement_4
# 2141 "data/maps/OldaleTown/scripts.pory"
	waitmovement OBJ_EVENT_ID_NPC_FOLLOWER
# 2142 "data/maps/OldaleTown/scripts.pory"
	setspeaker [ SP_NAME_SAMANTHA ]
# 2143 "data/maps/OldaleTown/scripts.pory"
	msgbox SamanthaGetSnacksCutscene_Text_4
# 2145 "data/maps/OldaleTown/scripts.pory"
	setflag Samanthagotsnacks
# 2147 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return


SamanthaShake::
# 2155 "data/maps/OldaleTown/scripts.pory"
	playse SE_VEND
# 2156 "data/maps/OldaleTown/scripts.pory"
	setvar VAR_0x8004, 2
# 2157 "data/maps/OldaleTown/scripts.pory"
	setvar VAR_0x8005, 6
# 2158 "data/maps/OldaleTown/scripts.pory"
	setvar VAR_0x8006, 4
# 2159 "data/maps/OldaleTown/scripts.pory"
	setvar VAR_0x8007, 4
# 2160 "data/maps/OldaleTown/scripts.pory"
	special ShakeCamera
	return


GiveSafemonParty1::
# 2165 "data/maps/OldaleTown/scripts.pory"
	callnative ZeroPlayerPartyMons
# 2166 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SYS_POKEMON_GET
# 2167 "data/maps/OldaleTown/scripts.pory"
	msgbox GiveSafemonParty1_Text_0
# 2168 "data/maps/OldaleTown/scripts.pory"
	dynmultichoice 0, 0, TRUE, 5, 0, DYN_MULTICHOICE_CB_NONE, GiveSafemonParty1_Text_1, GiveSafemonParty1_Text_2, GiveSafemonParty1_Text_3, GiveSafemonParty1_Text_4, GiveSafemonParty1_Text_5, GiveSafemonParty1_Text_6
# 2169 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq GiveSafemonParty1_2
GiveSafemonParty1_1:
# 2177 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq GiveSafemonParty1_5
GiveSafemonParty1_4:
# 2186 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq GiveSafemonParty1_8
GiveSafemonParty1_7:
# 2195 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 3
	goto_if_eq GiveSafemonParty1_11
GiveSafemonParty1_10:
# 2204 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 4
	goto_if_eq GiveSafemonParty1_14
GiveSafemonParty1_13:
# 2213 "data/maps/OldaleTown/scripts.pory"
	compare VAR_RESULT, 5
	goto_if_eq GiveSafemonParty1_17
GiveSafemonParty1_16:
# 2222 "data/maps/OldaleTown/scripts.pory"
	releaseall
	return

GiveSafemonParty1_2:
# 2170 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_BULBASYNTH, 7, ITEM_REMEDY
# 2171 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_SMOTHQUIL, 7, ITEM_HEAL_POWDER
# 2172 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_WARABBIT, 7, ITEM_FULL_HEAL
# 2173 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_PIKACHU_SAFE, 7, ITEM_AERODACTYLITE
# 2174 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_MIMIYURUI, 7, ITEM_SUPERB_REMEDY
# 2175 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_NINKABURI, 7, ITEM_SHALOUR_SABLE
	goto GiveSafemonParty1_1

GiveSafemonParty1_5:
# 2178 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_SHIITAKO, 7, ITEM_REMEDY
# 2179 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_POOCHAIN, 7, ITEM_HEAL_POWDER
# 2180 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_GEOSLUG, 7, ITEM_FULL_HEAL
# 2181 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_FOOMING, 7, ITEM_AERODACTYLITE
# 2182 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_ROTOM_MONITOR, 7, ITEM_SUPERB_REMEDY
# 2183 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_MANCHINE, 7, ITEM_SHALOUR_SABLE
	goto GiveSafemonParty1_4

GiveSafemonParty1_8:
# 2187 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_VERDOOM, 7, ITEM_REMEDY
# 2188 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_LOADTAD, 7, ITEM_HEAL_POWDER
# 2189 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_HELIPIP, 7, ITEM_FULL_HEAL
# 2190 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_CHEERORB, 7, ITEM_AERODACTYLITE
# 2191 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_MUDDER, 7, ITEM_SUPERB_REMEDY
# 2192 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_TUMBELA, 7, ITEM_SHALOUR_SABLE
	goto GiveSafemonParty1_7

GiveSafemonParty1_11:
# 2196 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_VERIWOODO, 7, ITEM_REMEDY
# 2197 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_WARTZ, 7, ITEM_HEAL_POWDER
# 2198 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_GUMMIN, 7, ITEM_FULL_HEAL
# 2199 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_KAMOKEN, 7, ITEM_AERODACTYLITE
# 2200 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_GACHAPOD, 7, ITEM_SUPERB_REMEDY
# 2201 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_TAMARAKKU, 7, ITEM_SHALOUR_SABLE
	goto GiveSafemonParty1_10

GiveSafemonParty1_14:
# 2205 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_TRASHEAL, 7, ITEM_REMEDY
# 2206 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_DELIBIN, 7, ITEM_SHALOUR_SABLE
# 2207 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_ROLLOON, 7, ITEM_HEAL_POWDER
# 2208 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_NIDORAN_I, 7, ITEM_FULL_HEAL
# 2209 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_DOUNO, 7, ITEM_AERODACTYLITE
# 2210 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_KANGASKID, 7, ITEM_SUPERB_REMEDY
	goto GiveSafemonParty1_13

GiveSafemonParty1_17:
# 2214 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_BULBASYNTH, 12, ITEM_REMEDY, ITEM_CHERISH_BALL, NATURE_ADAMANT, 1, MALE, 0, 0, 0, 0, 0, 0, 31, 31, 31, 31, 31, 31, MOVE_IRON_HEAD, MOVE_ABSORB, MOVE_TWINEEDLE, MOVE_POLLEN_PUFF
# 2215 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_PIKACHU_SAFE, 12, ITEM_REMEDY, ITEM_CHERISH_BALL, NATURE_ADAMANT, 1, MALE, 0, 0, 0, 0, 0, 0, 31, 31, 31, 31, 31, 31, MOVE_TAIL_SLAP, MOVE_SPARK, MOVE_HEADBUTT, MOVE_YAWN
# 2216 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_SMOTHQUIL, 12, ITEM_REMEDY, ITEM_CHERISH_BALL, NATURE_ADAMANT, 1, MALE, 0, 0, 0, 0, 0, 0, 31, 31, 31, 31, 31, 31, MOVE_FIRE_FANG, MOVE_ACID, MOVE_QUICK_ATTACK, MOVE_SHELL_TRAP
# 2217 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_WARABBIT, 12, ITEM_REMEDY, ITEM_CHERISH_BALL, NATURE_ADAMANT, 1, MALE, 0, 0, 0, 0, 0, 0, 31, 31, 31, 31, 31, 31, MOVE_TRIPLE_DIVE, MOVE_SONIC_BOOM, MOVE_HELPING_HAND, MOVE_ACROBATICS
# 2218 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_MANCHINE, 12, ITEM_REMEDY, ITEM_CHERISH_BALL, NATURE_ADAMANT, 1, MALE, 0, 0, 0, 0, 0, 0, 31, 31, 31, 31, 31, 31, MOVE_BRICK_BREAK, MOVE_THUNDER_PUNCH, MOVE_BULLET_PUNCH, MOVE_AUTOTOMIZE
# 2219 "data/maps/OldaleTown/scripts.pory"
	givemon SPECIES_LOADTAD, 12, ITEM_REMEDY, ITEM_CHERISH_BALL, NATURE_ADAMANT, 1, MALE, 0, 0, 0, 0, 0, 0, 31, 31, 31, 31, 31, 31, MOVE_TAKE_DOWN, MOVE_PROTECT, MOVE_SEISMIC_TOSS, MOVE_BULLDOZE
	goto GiveSafemonParty1_16


DevonWarehouseGuardM::
# 2226 "data/maps/OldaleTown/scripts.pory"
	lock
# 2227 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 2228 "data/maps/OldaleTown/scripts.pory"
	applymovement 40, ConArtist103Rewards_Movement_0
# 2229 "data/maps/OldaleTown/scripts.pory"
	waitmovement 40
# 2230 "data/maps/OldaleTown/scripts.pory"
	msgbox DevonWarehouseGuardM_Text_0
# 2232 "data/maps/OldaleTown/scripts.pory"
	applymovement 40, OldaleDevonMercenary_Movement_0
# 2233 "data/maps/OldaleTown/scripts.pory"
	waitmovement 40
# 2234 "data/maps/OldaleTown/scripts.pory"
	release
	return


DevonWarehouseGuardF::
# 2239 "data/maps/OldaleTown/scripts.pory"
	lock
# 2240 "data/maps/OldaleTown/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 2241 "data/maps/OldaleTown/scripts.pory"
	applymovement 41, ConArtist103Rewards_Movement_0
# 2242 "data/maps/OldaleTown/scripts.pory"
	waitmovement 41
# 2243 "data/maps/OldaleTown/scripts.pory"
	msgbox DevonWarehouseGuardF_Text_0
# 2245 "data/maps/OldaleTown/scripts.pory"
	applymovement 41, OldaleDevonMercenary_Movement_0
# 2246 "data/maps/OldaleTown/scripts.pory"
	waitmovement 41
# 2247 "data/maps/OldaleTown/scripts.pory"
	release
	return


# 184 "data/maps/OldaleTown/scripts.pory"
ConArtist103Rewards_Movement_0:
# 184 "data/maps/OldaleTown/scripts.pory"
	face_player
	step_end

# 290 "data/maps/OldaleTown/scripts.pory"
OldaleVendingMachine_Movement_0:
# 290 "data/maps/OldaleTown/scripts.pory"
	emote_exclamation_mark
	step_end

# 471 "data/maps/OldaleTown/scripts.pory"
OldaleDevonMercenary_Movement_0:
# 471 "data/maps/OldaleTown/scripts.pory"
	face_down
	step_end

# 604 "data/maps/OldaleTown/scripts.pory"
OldaleTown_GotoTherapy_Movement_0:
# 604 "data/maps/OldaleTown/scripts.pory"
	walk_in_place_right
	step_end

# 605 "data/maps/OldaleTown/scripts.pory"
OldaleTown_GotoTherapy_Movement_1:
# 605 "data/maps/OldaleTown/scripts.pory"
	walk_right
# 605 "data/maps/OldaleTown/scripts.pory"
	walk_right
# 605 "data/maps/OldaleTown/scripts.pory"
	walk_right
# 605 "data/maps/OldaleTown/scripts.pory"
	walk_right
# 605 "data/maps/OldaleTown/scripts.pory"
	walk_right
# 605 "data/maps/OldaleTown/scripts.pory"
	walk_right
	step_end

# 611 "data/maps/OldaleTown/scripts.pory"
OldaleTown_GotoTherapy_Movement_2:
# 611 "data/maps/OldaleTown/scripts.pory"
	walk_fast_left
# 611 "data/maps/OldaleTown/scripts.pory"
	walk_fast_left
# 611 "data/maps/OldaleTown/scripts.pory"
	walk_fast_left
# 611 "data/maps/OldaleTown/scripts.pory"
	walk_fast_left
# 611 "data/maps/OldaleTown/scripts.pory"
	walk_fast_left
# 611 "data/maps/OldaleTown/scripts.pory"
	walk_fast_left
	step_end

# 614 "data/maps/OldaleTown/scripts.pory"
OldaleTown_GotoTherapy_Movement_3:
# 614 "data/maps/OldaleTown/scripts.pory"
	walk_down
	step_end

# 628 "data/maps/OldaleTown/scripts.pory"
OldaleSharpyCameliaOutDLCCutscene_Movement_0:
# 628 "data/maps/OldaleTown/scripts.pory"
	emote_x
	step_end

# 652 "data/maps/OldaleTown/scripts.pory"
OldaleSharpyCameliaOutDLCCutscene_Movement_1:
# 652 "data/maps/OldaleTown/scripts.pory"
	face_left
# 652 "data/maps/OldaleTown/scripts.pory"
	emote_exclamation_mark
	step_end

# 665 "data/maps/OldaleTown/scripts.pory"
OldaleSharpyCameliaOutDLCCutscene_Movement_2:
# 665 "data/maps/OldaleTown/scripts.pory"
	walk_left
# 665 "data/maps/OldaleTown/scripts.pory"
	walk_left
	step_end

# 666 "data/maps/OldaleTown/scripts.pory"
OldaleSharpyCameliaOutDLCCutscene_Movement_3:
# 666 "data/maps/OldaleTown/scripts.pory"
	face_right
	step_end

# 716 "data/maps/OldaleTown/scripts.pory"
OldaleSharpyCameliaOutDLCCutscene_Movement_4:
# 716 "data/maps/OldaleTown/scripts.pory"
	face_left
	step_end

# 756 "data/maps/OldaleTown/scripts.pory"
OldaleSharpyCameliaOutDLCCutscene_Movement_5:
# 756 "data/maps/OldaleTown/scripts.pory"
	jump_in_place_left
	step_end

# 794 "data/maps/OldaleTown/scripts.pory"
OldaleSharpyCameliaOutDLCCutscene_Movement_6:
# 794 "data/maps/OldaleTown/scripts.pory"
	walk_fast_down
# 794 "data/maps/OldaleTown/scripts.pory"
	walk_fast_left
# 794 "data/maps/OldaleTown/scripts.pory"
	walk_fast_left
# 794 "data/maps/OldaleTown/scripts.pory"
	walk_fast_left
# 794 "data/maps/OldaleTown/scripts.pory"
	walk_fast_left
# 794 "data/maps/OldaleTown/scripts.pory"
	walk_fast_left
# 794 "data/maps/OldaleTown/scripts.pory"
	walk_fast_up
# 794 "data/maps/OldaleTown/scripts.pory"
	walk_fast_up
# 794 "data/maps/OldaleTown/scripts.pory"
	walk_fast_up
# 794 "data/maps/OldaleTown/scripts.pory"
	walk_fast_up
# 794 "data/maps/OldaleTown/scripts.pory"
	walk_fast_up
# 794 "data/maps/OldaleTown/scripts.pory"
	walk_fast_up
# 794 "data/maps/OldaleTown/scripts.pory"
	walk_fast_up
	step_end

# 878 "data/maps/OldaleTown/scripts.pory"
OldaleCamelia_Movement_0:
# 878 "data/maps/OldaleTown/scripts.pory"
	face_player
# 878 "data/maps/OldaleTown/scripts.pory"
	emote_exclamation_mark
	step_end

# 969 "data/maps/OldaleTown/scripts.pory"
OldaleDevonGrunts_Movement_0:
# 969 "data/maps/OldaleTown/scripts.pory"
	face_player
# 969 "data/maps/OldaleTown/scripts.pory"
	walk_in_place_right
	step_end

# 985 "data/maps/OldaleTown/scripts.pory"
OldaleDevonGrunts_Movement_1:
# 985 "data/maps/OldaleTown/scripts.pory"
	walk_in_place_up
# 985 "data/maps/OldaleTown/scripts.pory"
	face_up
	step_end

# 990 "data/maps/OldaleTown/scripts.pory"
OldaleDevonGrunts_Movement_2:
# 990 "data/maps/OldaleTown/scripts.pory"
	walk_in_place_down
# 990 "data/maps/OldaleTown/scripts.pory"
	face_down
	step_end

# 1059 "data/maps/OldaleTown/scripts.pory"
OldaleDevonGrunts_Movement_3:
# 1059 "data/maps/OldaleTown/scripts.pory"
	walk_in_place_up
	step_end

# 1061 "data/maps/OldaleTown/scripts.pory"
OldaleDevonGrunts_Movement_4:
# 1061 "data/maps/OldaleTown/scripts.pory"
	walk_in_place_down
	step_end

# 1080 "data/maps/OldaleTown/scripts.pory"
OldaleDevonGrunts_Movement_5:
# 1080 "data/maps/OldaleTown/scripts.pory"
	jump_in_place_down
	step_end

# 1090 "data/maps/OldaleTown/scripts.pory"
OldaleDevonGrunts_Movement_6:
# 1090 "data/maps/OldaleTown/scripts.pory"
	emote_exclamation_mark
# 1090 "data/maps/OldaleTown/scripts.pory"
	walk_in_place_right
	step_end

# 1119 "data/maps/OldaleTown/scripts.pory"
OldaleDevonGrunts_Movement_7:
# 1119 "data/maps/OldaleTown/scripts.pory"
	walk_in_place_left
	step_end

# 1153 "data/maps/OldaleTown/scripts.pory"
OldaleDevonGrunts_Movement_8:
# 1153 "data/maps/OldaleTown/scripts.pory"
	walk_fast_left
# 1153 "data/maps/OldaleTown/scripts.pory"
	walk_fast_left
	step_end

# 1164 "data/maps/OldaleTown/scripts.pory"
OldaleDevonGrunts_Movement_9:
# 1164 "data/maps/OldaleTown/scripts.pory"
	walk_fast_down
# 1164 "data/maps/OldaleTown/scripts.pory"
	walk_in_place_left
	step_end

# 1275 "data/maps/OldaleTown/scripts.pory"
OldaleRivalDontLeaveOldaleto101_Movement_0:
# 1275 "data/maps/OldaleTown/scripts.pory"
	face_up
	step_end

# 1276 "data/maps/OldaleTown/scripts.pory"
OldaleRivalDontLeaveOldaleto101_Movement_1:
# 1276 "data/maps/OldaleTown/scripts.pory"
	emote_question_mark
# 1276 "data/maps/OldaleTown/scripts.pory"
	face_player
	step_end

# 1318 "data/maps/OldaleTown/scripts.pory"
OldaleRivalDontLeaveOldaleto101_Movement_2:
# 1318 "data/maps/OldaleTown/scripts.pory"
	walk_up
	step_end

# 1541 "data/maps/OldaleTown/scripts.pory"
OldaleDevonTruckFuelScooper_Movement_0:
# 1541 "data/maps/OldaleTown/scripts.pory"
	walk_in_place_left
# 1541 "data/maps/OldaleTown/scripts.pory"
	emote_exclamation_mark
	step_end

# 1620 "data/maps/OldaleTown/scripts.pory"
OldaleDevonTruckDamagedFuelScooper_Movement_0:
# 1620 "data/maps/OldaleTown/scripts.pory"
	walk_right
	step_end

# 1763 "data/maps/OldaleTown/scripts.pory"
OldaleRivalnoleavetoWhouse_Movement_0:
# 1763 "data/maps/OldaleTown/scripts.pory"
	walk_left
	step_end

# 1850 "data/maps/OldaleTown/scripts.pory"
OldaleCarRebelApproach0_Movement_0:
# 1850 "data/maps/OldaleTown/scripts.pory"
	jump_2_up
# 1850 "data/maps/OldaleTown/scripts.pory"
	face_down
	step_end

# 1863 "data/maps/OldaleTown/scripts.pory"
OldaleCarRebelApproach1_Movement_0:
# 1863 "data/maps/OldaleTown/scripts.pory"
	jump_up
	step_end

# 1876 "data/maps/OldaleTown/scripts.pory"
OldaleCarRebelApproach2_Movement_0:
# 1876 "data/maps/OldaleTown/scripts.pory"
	jump_2_up
	step_end

# 1906 "data/maps/OldaleTown/scripts.pory"
OldaleCarRebel_Movement_0:
# 1906 "data/maps/OldaleTown/scripts.pory"
	walk_fast_left
# 1906 "data/maps/OldaleTown/scripts.pory"
	walk_fast_left
# 1906 "data/maps/OldaleTown/scripts.pory"
	walk_fast_left
# 1906 "data/maps/OldaleTown/scripts.pory"
	walk_fast_left
# 1906 "data/maps/OldaleTown/scripts.pory"
	walk_fast_left
# 1906 "data/maps/OldaleTown/scripts.pory"
	walk_fast_left
# 1906 "data/maps/OldaleTown/scripts.pory"
	walk_fast_left
# 1906 "data/maps/OldaleTown/scripts.pory"
	walk_fast_left
	step_end

# 1926 "data/maps/OldaleTown/scripts.pory"
OldaleCarBehind_Movement_0:
# 1926 "data/maps/OldaleTown/scripts.pory"
	emote_exclamation_mark
# 1926 "data/maps/OldaleTown/scripts.pory"
	face_down
	step_end

# 1944 "data/maps/OldaleTown/scripts.pory"
OldaleCarBehind_Movement_1:
# 1944 "data/maps/OldaleTown/scripts.pory"
	walk_fast_left
# 1944 "data/maps/OldaleTown/scripts.pory"
	walk_fast_left
# 1944 "data/maps/OldaleTown/scripts.pory"
	walk_fast_left
# 1944 "data/maps/OldaleTown/scripts.pory"
	walk_fast_left
# 1944 "data/maps/OldaleTown/scripts.pory"
	walk_fast_left
# 1944 "data/maps/OldaleTown/scripts.pory"
	walk_fast_left
# 1944 "data/maps/OldaleTown/scripts.pory"
	walk_fast_left
# 1944 "data/maps/OldaleTown/scripts.pory"
	walk_fast_left
# 1944 "data/maps/OldaleTown/scripts.pory"
	walk_fast_left
	step_end

# 2062 "data/maps/OldaleTown/scripts.pory"
SamanthaDontgoto103_Movement_0:
# 2062 "data/maps/OldaleTown/scripts.pory"
	walk_down
# 2062 "data/maps/OldaleTown/scripts.pory"
	face_right
	step_end

# 2109 "data/maps/OldaleTown/scripts.pory"
SamanthaGetSnacksCutscene_Movement_0:
# 2109 "data/maps/OldaleTown/scripts.pory"
	walk_in_place_up
# 2109 "data/maps/OldaleTown/scripts.pory"
	walk_in_place_up
	step_end

# 2111 "data/maps/OldaleTown/scripts.pory"
SamanthaGetSnacksCutscene_Movement_1:
# 2111 "data/maps/OldaleTown/scripts.pory"
	walk_right
# 2111 "data/maps/OldaleTown/scripts.pory"
	face_up
	step_end

# 2112 "data/maps/OldaleTown/scripts.pory"
SamanthaGetSnacksCutscene_Movement_2:
# 2112 "data/maps/OldaleTown/scripts.pory"
	walk_up
# 2112 "data/maps/OldaleTown/scripts.pory"
	walk_up
# 2112 "data/maps/OldaleTown/scripts.pory"
	walk_right
# 2112 "data/maps/OldaleTown/scripts.pory"
	walk_right
# 2112 "data/maps/OldaleTown/scripts.pory"
	face_up
	step_end

# 2137 "data/maps/OldaleTown/scripts.pory"
SamanthaGetSnacksCutscene_Movement_3:
# 2137 "data/maps/OldaleTown/scripts.pory"
	walk_left
# 2137 "data/maps/OldaleTown/scripts.pory"
	face_down
	step_end

# 2140 "data/maps/OldaleTown/scripts.pory"
SamanthaGetSnacksCutscene_Movement_4:
# 2140 "data/maps/OldaleTown/scripts.pory"
	emote_heart
	step_end

ChangeTrainerCardTest_Text_0:
# 93 "data/maps/OldaleTown/scripts.pory"
	.string "All symbols given$"

BalsamCallAfterWarehouse_Text_0:
# 112 "data/maps/OldaleTown/scripts.pory"
	.string "...$"

BalsamCallAfterWarehouse_Text_1:
# 113 "data/maps/OldaleTown/scripts.pory"
	.string "Prof Balsam: Hey there, {PLAYER}. It's\n"
	.string "me, Balsam.\p"
	.string "Are you alright? Therapy should have\n"
	.string "finished ages ago, but you haven't\l"
	.string "returned like we discussed.\p"
	.string "It's okay if you want to stretch your\n"
	.string "legs, but you should have told us.\p"
	.string "Your grandpa Birch was worried sick.\p"
	.string "Since you're feeling adventurous, why\n"
	.string "don't you go visit your other grandpa\l"
	.string "at {COLOR GREEN}Petalburg City{COLOR DARK_GRAY}?\p"
	.string "A change of scenery will do you good.\n"
	.string "It's very close, but give me a call if you\l"
	.string "get lost.$"

BalsamCallAfterWarehouse_Text_2:
# 122 "data/maps/OldaleTown/scripts.pory"
	.string "Oh, and we still need help with finding\n"
	.string "that {COLOR RED}Voltorb Shard{COLOR DARK_GRAY} my Aide asked you\l"
	.string "about.\p"
	.string "It's not urgent, but we'd really\n"
	.string "appreciate it.$"

BalsamCallAfterWarehouse_Text_3:
# 126 "data/maps/OldaleTown/scripts.pory"
	.string "It's back to work for me. Take care,\n"
	.string "{PLAYER}.$"

TimeofDayTest_Text_0:
# 141 "data/maps/OldaleTown/scripts.pory"
	.string "Morning.$"

TimeofDayTest_Text_1:
# 145 "data/maps/OldaleTown/scripts.pory"
	.string "Day.$"

TimeofDayTest_Text_2:
# 149 "data/maps/OldaleTown/scripts.pory"
	.string "Evening.$"

TimeofDayTest_Text_3:
# 153 "data/maps/OldaleTown/scripts.pory"
	.string "Night.$"

ConArtist103Rewards_Text_0:
# 192 "data/maps/OldaleTown/scripts.pory"
	.string "You did me a solid there, champ! You're a\n"
	.string "pro performer!\p"
	.string "Here's your reward - Jimmy McGligar\n"
	.string "never goes back on his word!$"

ConArtist103Rewards_Text_1:
# 195 "data/maps/OldaleTown/scripts.pory"
	.string "Obtained the Mysterious Egg!$"

ConArtist103Rewards_Text_2:
# 197 "data/maps/OldaleTown/scripts.pory"
	.string "Look, I know I said I'd give you some\n"
	.string "cash but...\p"
	.string "All I have is my eggs! The cash I get\n"
	.string "when I sell them, duh!\p"
	.string "Speaking of eggs... I have one more in\n"
	.string "stock that's not reserved.\p"
	.string "It's a pretty special one - an egg that\n"
	.string "multiplies itself! Talk about a good\l"
	.string "investment, eh?\p"
	.string "For you, only 500¥. Deal?$"

ConArtist103Rewards_Text_3:
# 203 "data/maps/OldaleTown/scripts.pory"
	.string "Yes$"

ConArtist103Rewards_Text_4:
# 203 "data/maps/OldaleTown/scripts.pory"
	.string "No$"

ConArtist103Rewards_Text_5:
# 210 "data/maps/OldaleTown/scripts.pory"
	.string "A smart choice! I knew you had an eye\n"
	.string "for good deals - here you go!$"

ConArtist103Rewards_Text_6:
# 213 "data/maps/OldaleTown/scripts.pory"
	.string "Obtained the Multiplying Egg!$"

ConArtist103Rewards_Text_7:
# 216 "data/maps/OldaleTown/scripts.pory"
	.string "I'm sure you won't be disappointed.\n"
	.string "Especially if you continue your\l"
	.string "patronage at my store in {COLOR GREEN}Petalburg{COLOR DARK_GRAY}!\p"
	.string "I'll let you know when I set up there.\n"
	.string "And to that end...$"

ConArtist103Rewards_Text_8:
# 221 "data/maps/OldaleTown/scripts.pory"
	.string "All set. Pleasure doing business with\n"
	.string "you, and have an EGGcelent day!$"

ConArtist103Rewards_Text_9:
# 230 "data/maps/OldaleTown/scripts.pory"
	.string "Welp, that's your loss.\p"
	.string "I'm off to {COLOR GREEN}Petalburg{COLOR DARK_GRAY} soon, so you'll\n"
	.string "have to walk if you change your mind!$"

ConArtist103Rewards_Text_10:
# 238 "data/maps/OldaleTown/scripts.pory"
	.string "So? Interested in that egg that\n"
	.string "multiplies itself?$"

ConArtist103Rewards_Text_11:
# 244 "data/maps/OldaleTown/scripts.pory"
	.string "Thank you so much for your help and\n"
	.string "patronage. See you at {COLOR GREEN}Petalburg{COLOR DARK_GRAY}!$"

OldaleVendingMachine_Text_0:
# 254 "data/maps/OldaleTown/scripts.pory"
	.string "It's a vending machine.$"

OldaleVendingMachine_Text_1:
# 256 "data/maps/OldaleTown/scripts.pory"
	.string "Fresh Water - 175¥$"

OldaleVendingMachine_Text_2:
# 256 "data/maps/OldaleTown/scripts.pory"
	.string "Tea - 100¥$"

OldaleVendingMachine_Text_3:
# 256 "data/maps/OldaleTown/scripts.pory"
	.string "Lava Cookie - 400¥$"

OldaleVendingMachine_Text_4:
# 256 "data/maps/OldaleTown/scripts.pory"
	.string "Leave$"

OldaleVendingMachine_Text_5:
# 275 "data/maps/OldaleTown/scripts.pory"
	.string "A Fresh Water bottle dropped on the\n"
	.string "machine's tray.$"

OldaleVendingMachine_Text_6:
# 284 "data/maps/OldaleTown/scripts.pory"
	.string "An extra Fresh Water bottle dropped on\n"
	.string "the machine's tray!$"

OldaleVendingMachine_Text_7:
# 293 "data/maps/OldaleTown/scripts.pory"
	.string "The machine does not push the Fresh\n"
	.string "Water enough for it to fall...$"

OldaleVendingMachine_Text_8:
# 295 "data/maps/OldaleTown/scripts.pory"
	.string "Shake the machine$"

OldaleVendingMachine_Text_9:
# 302 "data/maps/OldaleTown/scripts.pory"
	.string "The Fresh Water just stays on the\n"
	.string "verge of falling, mockingly.$"

OldaleVendingMachine_Text_10:
# 308 "data/maps/OldaleTown/scripts.pory"
	.string "Not enough money...$"

OldaleVendingMachine_Text_11:
# 329 "data/maps/OldaleTown/scripts.pory"
	.string "A Tea dropped on the machine's tray.$"

OldaleVendingMachine_Text_12:
# 338 "data/maps/OldaleTown/scripts.pory"
	.string "An extra Tea can dropped on the\n"
	.string "machine's tray!$"

OldaleVendingMachine_Text_13:
# 347 "data/maps/OldaleTown/scripts.pory"
	.string "The machine does not push the Tea can\n"
	.string "enough for it to fall...$"

OldaleVendingMachine_Text_14:
# 356 "data/maps/OldaleTown/scripts.pory"
	.string "The Tea can just stays on the verge of\n"
	.string "falling, mockingly.$"

OldaleVendingMachine_Text_15:
# 383 "data/maps/OldaleTown/scripts.pory"
	.string "A Lava Cookie dropped on the machine's\n"
	.string "tray.$"

OldaleVendingMachine_Text_16:
# 392 "data/maps/OldaleTown/scripts.pory"
	.string "An extra Lava Cookie can dropped on\n"
	.string "the machine's tray!$"

OldaleVendingMachine_Text_17:
# 401 "data/maps/OldaleTown/scripts.pory"
	.string "The machine does not push the Lava\n"
	.string "Cookie enough for it to fall...$"

OldaleVendingMachine_Text_18:
# 410 "data/maps/OldaleTown/scripts.pory"
	.string "The Strong Lava Cookie just stays on\n"
	.string "the verge of falling, mockingly.$"

OldaleTownSign_Text_0:
# 441 "data/maps/OldaleTown/scripts.pory"
	.string "Oldale Town.\n"
	.string "“Where things start off scarce.”$"

Oldale103Sign_Text_0:
# 447 "data/maps/OldaleTown/scripts.pory"
	.string "Route 103 ahead.\p"
	.string "In case of flood, retreat behind the\n"
	.string "flood gates.$"

OldaleDLCSign_Text_0:
# 453 "data/maps/OldaleTown/scripts.pory"
	.string "Devon Learning Center.\n"
	.string "“Come learn in a safe environment.”$"

Oldale102Sign_Text_0:
# 460 "data/maps/OldaleTown/scripts.pory"
	.string "{LEFT_ARROW}West - Road 002.$"

OldaleDevonMercenary_Text_0:
# 469 "data/maps/OldaleTown/scripts.pory"
	.string "I've been hired as an extra hand, to\n"
	.string "help keep this place safe from Rebels.\p"
	.string "It's mighty boring, but at least the pay\n"
	.string "is good.$"

OldalePeekingOldman_Text_0:
# 481 "data/maps/OldaleTown/scripts.pory"
	.string "Those Rebel hoodlums... just when we\n"
	.string "start to get back on our feet, they\l"
	.string "come to ruin things!\p"
	.string "Murkrows, the lot of them!$"

OldalePeekingOldman_Text_1:
# 486 "data/maps/OldaleTown/scripts.pory"
	.string "Those hoodlums left town as if chased\n"
	.string "by a Mightyena. Good riddance I say!$"

OldalePeekingOldman_Text_2:
# 490 "data/maps/OldaleTown/scripts.pory"
	.string "Finally, Devon is manning the warehouse\n"
	.string "again.\p"
	.string "With that, Oldale gets money and\n"
	.string "safety. It's as much as one can wish for\l"
	.string "these days.$"

OldaleOutsideHikerGuy_Text_0:
# 502 "data/maps/OldaleTown/scripts.pory"
	.string "Did you know? My son is top of the class\n"
	.string "at the DLC!\p"
	.string "He's as sharp as his father. He'll make\n"
	.string "it big in {COLOR BLUE}New Rustboro{COLOR DARK_GRAY} one day, I'm sure.$"

OldaleOutsideHikerGuy_Text_1:
# 512 "data/maps/OldaleTown/scripts.pory"
	.string "Arf, arf... I tried catching up to my\n"
	.string "daugther, but she's so fast...!\p"
	.string "I hope she doesn't go too far. We are\n"
	.string "moving to {COLOR BLUE}New Rustboro{COLOR DARK_GRAY} today.$"

OldaleOutsideHikerGuy_Text_2:
# 517 "data/maps/OldaleTown/scripts.pory"
	.string "My daugther is finally back... I can't\n"
	.string "wait to get out of this place.\p"
	.string "We will be much happier in the big city,\n"
	.string "I'm sure of it!$"

OldaleOutsideParkNPC_Text_0:
# 531 "data/maps/OldaleTown/scripts.pory"
	.string "I hear there's people in the {COLOR GREEN}Rebel Zone{COLOR DARK_GRAY}\n"
	.string "who get crazy rich by finding treasure\l"
	.string "with their {COLOR BLUE}Object Spotters{COLOR DARK_GRAY}.\p"
	.string "Haven't managed to get my hands on one,\n"
	.string "or I wouldn't be sitting here!$"

OldaleOutsideParkNPC_Text_1:
# 536 "data/maps/OldaleTown/scripts.pory"
	.string "So... I saw you digging through that\n"
	.string "trash can.\p"
	.string "If you need pokeyen, you should get an\n"
	.string "{COLOR BLUE}Object Spotter{COLOR DARK_GRAY} and find scrap to sell.\l"
	.string "There's lots lying around.\p"
	.string "Other people get rich by selling items\n"
	.string "like ores and pearls, but I wouldn't\l"
	.string "know where to start looking for those.$"

OldaleOutsideParkNPC_Text_2:
# 543 "data/maps/OldaleTown/scripts.pory"
	.string "Oh, is that a Devon Radar? That's handy.\p"
	.string "If you're short on pokeyen, you should\n"
	.string "use it as much as you can. You might\l"
	.string "find some valuables to sell.\p"
	.string "Why don't you try it right here? Who\n"
	.string "knows, you might find something!$"

OldaleOutsideParkNPC_Text_3:
# 549 "data/maps/OldaleTown/scripts.pory"
	.string "Oh, is that a Devon Radar? That's handy.\p"
	.string "If you're short on pokeyen, you should\n"
	.string "use it as much as you can. You might\l"
	.string "find some valuables to sell.\p"
	.string "Hopefully something better than what\n"
	.string "you found in that trash can... ha-ha-ha!$"

OldaleOutsideOldGuy_Text_0:
# 567 "data/maps/OldaleTown/scripts.pory"
	.string "If you were wondering... it should be way\n"
	.string "past autumn now.\p"
	.string "The trees are brown because they are\n"
	.string "sick. It's the Koffing poison the\l"
	.string "Kantonians doused during the war.\p"
	.string "Before long, we may not be able to live\n"
	.string "here anymore...$"

OldaleOutsideOldWoman_Text_0:
# 577 "data/maps/OldaleTown/scripts.pory"
	.string "Have you ever noticed that rain has a\n"
	.string "greenish tint recently...?\p"
	.string "It's caused by the polluted sea.\p"
	.string "The Weather Institute says it's not\n"
	.string "harmful on the short-term.\p"
	.string "But I worry about the long term...$"

DLCTeacherOutside_Text_0:
# 587 "data/maps/OldaleTown/scripts.pory"
	.string "I'm really dying for a smoke here...\p"
	.string "If only those loser {COLOR RED}Rebels{COLOR DARK_GRAY} left the\n"
	.string "Warehouse, Devon Co. would start\l"
	.string "sending supplies again.$"

DLCTeacherOutside_Text_1:
# 593 "data/maps/OldaleTown/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}Fuu...{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}\p"
	.string "Ah, sorry for blowing the smoke on your\n"
	.string "face. Haven't smoked in days...\p"
	.string "With the {COLOR RED}Rebels{COLOR DARK_GRAY} gone, the mart is\n"
	.string "getting stocked again.\p"
	.string "Was about time! {COLOR LIGHT_GRAY}{SHADOW WHITE}Fuu...{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}$"

OldaleTown_GotoTherapy_Text_0:
# 607 "data/maps/OldaleTown/scripts.pory"
	.string "That's the Devon Learning Center... the\n"
	.string "therapy session should be about to\l"
	.string "start.$"

OldaleSharpyCameliaOutDLCCutscene_Text_0:
# 629 "data/maps/OldaleTown/scripts.pory"
	.string "Hmm... I don't think we'll find any\n"
	.string "volunteers here...$"

OldaleSharpyCameliaOutDLCCutscene_Text_1:
# 634 "data/maps/OldaleTown/scripts.pory"
	.string "I hate to agree. Everyone was either\n"
	.string "scared of Pokémon, a Devon supporter,\l"
	.string "or both.$"

OldaleSharpyCameliaOutDLCCutscene_Text_2:
# 643 "data/maps/OldaleTown/scripts.pory"
	.string "Someone caught my eye though... and\n"
	.string "he's behind you now.$"

OldaleSharpyCameliaOutDLCCutscene_Text_3:
# 648 "data/maps/OldaleTown/scripts.pory"
	.string "Someone caught my eye though... and\n"
	.string "she's behind you now.$"

OldaleSharpyCameliaOutDLCCutscene_Text_4:
# 659 "data/maps/OldaleTown/scripts.pory"
	.string "O-oh, hello there mister! You're just in\n"
	.string "time!$"

OldaleSharpyCameliaOutDLCCutscene_Text_5:
# 662 "data/maps/OldaleTown/scripts.pory"
	.string "O-oh, hello there miss! You're just in\n"
	.string "time!$"

OldaleSharpyCameliaOutDLCCutscene_Text_6:
# 670 "data/maps/OldaleTown/scripts.pory"
	.string "Would you like to join us fight Devon?\n"
	.string "You know {COLOR BLUE}Devon Co.{COLOR DARK_GRAY}, right?$"

OldaleSharpyCameliaOutDLCCutscene_Text_7:
# 675 "data/maps/OldaleTown/scripts.pory"
	.string "They're turning Pokémon into lame\n"
	.string "Safemon, making things expensive, and\l"
	.string "doing many other bad things!$"

OldaleSharpyCameliaOutDLCCutscene_Text_8:
# 680 "data/maps/OldaleTown/scripts.pory"
	.string "Camelia and I want to stop them - well,\n"
	.string "us and our tutor!\p"
	.string "Oh, name is Sharpy, by the way! What's\n"
	.string "yours? {PLAYER}? Cool name!$"

OldaleSharpyCameliaOutDLCCutscene_Text_9:
# 686 "data/maps/OldaleTown/scripts.pory"
	.string "So, will you help us?$"

OldaleSharpyCameliaOutDLCCutscene_Text_10:
# 700 "data/maps/OldaleTown/scripts.pory"
	.string "Whaaat!? But you look like a soldier -\n"
	.string "which means you're strong, and brave\l"
	.string "and you do what's right... right?$"

OldaleSharpyCameliaOutDLCCutscene_Text_11:
# 707 "data/maps/OldaleTown/scripts.pory"
	.string "We're not with the {COLOR RED}Rebels{COLOR DARK_GRAY}, if that's\n"
	.string "what you're worried about.$"

OldaleSharpyCameliaOutDLCCutscene_Text_12:
# 712 "data/maps/OldaleTown/scripts.pory"
	.string "Unlike them, we want to change things\n"
	.string "through peaceful means.$"

OldaleSharpyCameliaOutDLCCutscene_Text_13:
# 719 "data/maps/OldaleTown/scripts.pory"
	.string "Exactly! So, now that you know that,\n"
	.string "you'll join us, right?$"

OldaleSharpyCameliaOutDLCCutscene_Text_14:
# 732 "data/maps/OldaleTown/scripts.pory"
	.string "W-what!? But listen, we have to-$"

OldaleSharpyCameliaOutDLCCutscene_Text_15:
# 737 "data/maps/OldaleTown/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}Sigh...{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY} It's alright, Sharpy. We'll keep\n"
	.string "looking tomorrow.$"

OldaleSharpyCameliaOutDLCCutscene_Text_16:
# 744 "data/maps/OldaleTown/scripts.pory"
	.string "Grr... you give up too easily, Camelia.\n"
	.string "But I'm not like that!$"

OldaleSharpyCameliaOutDLCCutscene_Text_17:
# 750 "data/maps/OldaleTown/scripts.pory"
	.string "You leave me with no other choice... I\n"
	.string "challenge you...$"

OldaleSharpyCameliaOutDLCCutscene_Text_18:
# 758 "data/maps/OldaleTown/scripts.pory"
	.string "To a BATTLE!$"

OldaleSharpyCameliaOutDLCCutscene_Text_19:
# 763 "data/maps/OldaleTown/scripts.pory"
	.string "If you win, I'll leave you alone forever\n"
	.string "- but if I do, you'll have to join us!$"

OldaleSharpyCameliaOutDLCCutscene_Text_20:
# 768 "data/maps/OldaleTown/scripts.pory"
	.string "Sharpy, that's essentially harrasment...$"

OldaleSharpyCameliaOutDLCCutscene_Text_21:
# 775 "data/maps/OldaleTown/scripts.pory"
	.string "Maybe - but the end justifies the\n"
	.string "means!$"

OldaleSharpyCameliaOutDLCCutscene_Text_22:
# 782 "data/maps/OldaleTown/scripts.pory"
	.string "W-wait, that's {COLOR RED}Rebel{COLOR DARK_GRAY} talk...$"

OldaleSharpyCameliaOutDLCCutscene_Text_23:
# 789 "data/maps/OldaleTown/scripts.pory"
	.string "A-anyway, come to {COLOR GREEN}Route 103{COLOR DARK_GRAY}! I'll be\n"
	.string "waiting!$"

OldaleSharpyCameliaOutDLCCutscene_Text_24:
# 807 "data/maps/OldaleTown/scripts.pory"
	.string "Awesome - I knew you would just by\n"
	.string "looking at you!$"

OldaleSharpyCameliaOutDLCCutscene_Text_25:
# 812 "data/maps/OldaleTown/scripts.pory"
	.string "But there's one thing... he told us we'd\n"
	.string "need strong people...$"

OldaleSharpyCameliaOutDLCCutscene_Text_26:
# 817 "data/maps/OldaleTown/scripts.pory"
	.string "So we need to battle first - if you win,\n"
	.string "that means you're strong enough!$"

OldaleSharpyCameliaOutDLCCutscene_Text_27:
# 822 "data/maps/OldaleTown/scripts.pory"
	.string "We can't battle here though - I don't\n"
	.string "want to scare any more kids...$"

OldaleSharpyCameliaOutDLCCutscene_Text_28:
# 827 "data/maps/OldaleTown/scripts.pory"
	.string "Come join me in {COLOR GREEN}Route 103{COLOR DARK_GRAY}. I'll be\n"
	.string "waiting!$"

OldaleSharpyCameliaOutDLCCutscene_Text_29:
# 840 "data/maps/OldaleTown/scripts.pory"
	.string "This guy...$"

OldaleCamelia_Text_0:
# 875 "data/maps/OldaleTown/scripts.pory"
	.string "Hey there, {PLAYER}... does your\n"
	.string "friend want to join us fight Devon?$"

OldaleCamelia_Text_1:
# 881 "data/maps/OldaleTown/scripts.pory"
	.string "F-fight Devon? N-no, I work for\n"
	.string "Devon...!$"

OldaleCamelia_Text_2:
# 888 "data/maps/OldaleTown/scripts.pory"
	.string "You do...? You don't look like any Devon\n"
	.string "employee I've seen.$"

OldaleCamelia_Text_3:
# 892 "data/maps/OldaleTown/scripts.pory"
	.string "You look too kind.$"

OldaleCamelia_Text_4:
# 896 "data/maps/OldaleTown/scripts.pory"
	.string "O-oh... thank you...?$"

OldaleCamelia_Text_5:
# 901 "data/maps/OldaleTown/scripts.pory"
	.string "{PLAYER}, Sharpy is still waiting in\n"
	.string "{COLOR GREEN}Route 103{COLOR DARK_GRAY} for that silly “Test Duel”.$"

OldaleCamelia_Text_6:
# 906 "data/maps/OldaleTown/scripts.pory"
	.string "Please, beat him as soon as you can, so\n"
	.string "we can go back to Petalburg.$"

OldaleCamelia_Text_7:
# 922 "data/maps/OldaleTown/scripts.pory"
	.string "I'm sorry about him... I know this is a\n"
	.string "lot to ask, but can you go kick that\l"
	.string "idiot's ass real quick?$"

OldaleCamelia_Text_8:
# 928 "data/maps/OldaleTown/scripts.pory"
	.string "You fought in the war, so it should be\n"
	.string "easy right?$"

OldaleCamelia_Text_9:
# 933 "data/maps/OldaleTown/scripts.pory"
	.string "He'll be waiting there a while, and our\n"
	.string "tutor will be mad if we're not back at\l"
	.string "the dojo soon...$"

OldaleCamelia_Text_10:
# 943 "data/maps/OldaleTown/scripts.pory"
	.string "Don't worry, I'm sure you won't have any\n"
	.string "issues beating Sharpy.$"

OldaleCamelia_Text_11:
# 948 "data/maps/OldaleTown/scripts.pory"
	.string "I do it all the time, and I have the type\n"
	.string "disadvantage.$"

OldaleDevonGrunts_Text_0:
# 970 "data/maps/OldaleTown/scripts.pory"
	.string "I'm sorry, but we can't let anyone\n"
	.string "through until the {COLOR RED}Rebels{COLOR DARK_GRAY} occupying\l"
	.string "{COLOR GREEN}Oldale Warehouse{COLOR DARK_GRAY} are dealt with.$"

OldaleDevonGrunts_Text_1:
# 974 "data/maps/OldaleTown/scripts.pory"
	.string "We can't allow these criminals to get\n"
	.string "closer to {COLOR BLUE}New Rustboro{COLOR DARK_GRAY}... but don't\l"
	.string "worry!\p"
	.string "Reinforcements from {COLOR BLUE}Devon HQ{COLOR DARK_GRAY} are\n"
	.string "currently on the way.$"

OldaleDevonGrunts_Text_2:
# 977 "data/maps/OldaleTown/scripts.pory"
	.string "Yup! With the current pace of\n"
	.string "administrative protocols, they should\l"
	.string "be here in about 6 months.$"

OldaleDevonGrunts_Text_3:
# 982 "data/maps/OldaleTown/scripts.pory"
	.string "Damn kids, they were fast... by the time\n"
	.string "I grabbed my Devon Ball, they had\l"
	.string "sprinted right past me!$"

OldaleDevonGrunts_Text_4:
# 986 "data/maps/OldaleTown/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}Dude... you were just checking your\n"
	.string "Devonav. {COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}$"

OldaleDevonGrunts_Text_5:
# 991 "data/maps/OldaleTown/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}... can we not? We're in front of a\n"
	.string "civilian! {COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}$"

OldaleDevonGrunts_Text_6:
# 996 "data/maps/OldaleTown/scripts.pory"
	.string "Ahem. If you've come to inquire about\n"
	.string "access to {COLOR GREEN}Road 002{COLOR DARK_GRAY}... I'm afraid we can't\l"
	.string "let anyone through until the {COLOR RED}Warehouse\l"
	.string "situation is under control.$"

OldaleDevonGrunts_Text_7:
# 1003 "data/maps/OldaleTown/scripts.pory"
	.string "Hello there, civilian! We have great\n"
	.string "news!\p"
	.string "Those pesky {COLOR RED}Rebels{COLOR DARK_GRAY} have finally left\n"
	.string "{COLOR GREEN}Oldale Warehouse{COLOR DARK_GRAY}. The town is safe\l"
	.string "again!$"

OldaleDevonGrunts_Text_8:
# 1007 "data/maps/OldaleTown/scripts.pory"
	.string "They must have caught wind of\n"
	.string "reinforcements coming, and didn't feel\l"
	.string "like spending the rest of their lives on\l"
	.string "{COLOR RED}Dewford Prison{COLOR DARK_GRAY}.$"

OldaleDevonGrunts_Text_9:
# 1011 "data/maps/OldaleTown/scripts.pory"
	.string "Most likely! So... I suppose you want to\n"
	.string "go through {COLOR GREEN}Road 002{COLOR DARK_GRAY}?$"

OldaleDevonGrunts_Text_10:
# 1016 "data/maps/OldaleTown/scripts.pory"
	.string "I see... well, I'm sorry to say...\p"
	.string "In the {COLOR GREEN}Rebel Zone{COLOR DARK_GRAY}, when it's not one\n"
	.string "thing, it's the other, you know?$"

OldaleDevonGrunts_Text_11:
# 1019 "data/maps/OldaleTown/scripts.pory"
	.string "We have one of our scientists searching\n"
	.string "{COLOR GREEN}Road 002{COLOR DARK_GRAY} for a very dangerous Pokémon.\p"
	.string "It's the next species on the list of\n"
	.string "Pokémon to be {COLOR BLUE}safened{COLOR DARK_GRAY}, and we can't let\l"
	.string "his work be disturbed.$"

OldaleDevonGrunts_Text_12:
# 1024 "data/maps/OldaleTown/scripts.pory"
	.string "I'm afraid so. But don't worry - these\n"
	.string "tasks usually take from 3 to 4 months.\p"
	.string "And what's a little waiting if it means\n"
	.string "Hoenn becomes safer?$"

OldaleDevonGrunts_Text_13:
# 1030 "data/maps/OldaleTown/scripts.pory"
	.string "Grand, then please enjoy this shith-... I\n"
	.string "mean, this cozy, cute sleepy town!$"

OldaleDevonGrunts_Text_14:
# 1048 "data/maps/OldaleTown/scripts.pory"
	.string "Good day, dear civilians! I'm sorry to\n"
	.string "say, {COLOR GREEN}Road 002{COLOR DARK_GRAY} is still off lim-...$"

OldaleDevonGrunts_Text_15:
# 1056 "data/maps/OldaleTown/scripts.pory"
	.string "Save your breath, filthy invader - or\n"
	.string "your next words will be your last!$"

OldaleDevonGrunts_Text_16:
# 1060 "data/maps/OldaleTown/scripts.pory"
	.string "Jerry, I believe we have a loonie in our\n"
	.string "hands.$"

OldaleDevonGrunts_Text_17:
# 1062 "data/maps/OldaleTown/scripts.pory"
	.string "Those DLC therapies aren't doing much\n"
	.string "good...$"

OldaleDevonGrunts_Text_18:
# 1069 "data/maps/OldaleTown/scripts.pory"
	.string "They're mocking us, {PLAYER}! What\n"
	.string "are you waiting for!? Go, YURE!$"

OldaleDevonGrunts_Text_19:
# 1088 "data/maps/OldaleTown/scripts.pory"
	.string "MIMIIII!$"

OldaleDevonGrunts_Text_20:
# 1096 "data/maps/OldaleTown/scripts.pory"
	.string "Well... just because you've beaten us,\n"
	.string "doesn't mean we need to mov-...$"

OldaleDevonGrunts_Text_21:
# 1116 "data/maps/OldaleTown/scripts.pory"
	.string "A-alright Karen, protocol calls for\n"
	.string "retreat!$"

OldaleDevonGrunts_Text_22:
# 1141 "data/maps/OldaleTown/scripts.pory"
	.string "Great work, {PLAYER} - we're a killer\n"
	.string "duo as always!\p"
	.string "But don't rest on your laurels just yet.\n"
	.string "It's time to press on the advantage!$"

OldaleDevonGrunts_Text_23:
# 1148 "data/maps/OldaleTown/scripts.pory"
	.string "CHAAAARGE!$"

OldaleRival_Text_0:
# 1198 "data/maps/OldaleTown/scripts.pory"
	.string "{PLAYER}... as long as we stand. No, as\n"
	.string "long as we BREATHE.$"

OldaleRival_Text_1:
# 1203 "data/maps/OldaleTown/scripts.pory"
	.string "The battle for Hoenn is not over!!$"

OldaleRival_Text_2:
# 1208 "data/maps/OldaleTown/scripts.pory"
	.string "Think about what your parents would\n"
	.string "say if you gave up now...$"

OldaleRival_Text_3:
# 1213 "data/maps/OldaleTown/scripts.pory"
	.string "Let's make them proud instead. Let's\n"
	.string "beat those Kantonians once and for all!$"

OldaleRival_Text_4:
# 1217 "data/maps/OldaleTown/scripts.pory"
	.string "{PLAYER}... I saw you talking with\n"
	.string "those enemy soldiers just now.$"

OldaleRival_Text_5:
# 1223 "data/maps/OldaleTown/scripts.pory"
	.string "Don't you KNOW by now!? You cannot\n"
	.string "reason with the ENEMY!$"

OldaleRival_Text_6:
# 1225 "data/maps/OldaleTown/scripts.pory"
	.string "You can only {COLOR RED}FIGHT{COLOR DARK_GRAY} it!$"

OldaleRival_Text_7:
# 1230 "data/maps/OldaleTown/scripts.pory"
	.string "But I understand. It was two versus\n"
	.string "one. Don't worry, I am here now.$"

OldaleRival_Text_8:
# 1232 "data/maps/OldaleTown/scripts.pory"
	.string "Let's show those Kantonians they can't\n"
	.string "take our region! LEAD THE WAY,\l"
	.string "{PLAYER}.$"

OldaleRivalfollowchat_Text_0:
# 1263 "data/maps/OldaleTown/scripts.pory"
	.string "Let's go, {PLAYER} - those Kantonians\n"
	.string "are on the {COLOR RED}western exit of Oldale Town!{COLOR DARK_GRAY}$"

OldaleRivalfollowchat_Text_1:
# 1268 "data/maps/OldaleTown/scripts.pory"
	.string "Let's kick their ass all the way to their\n"
	.string "miserable region across the sea!$"

OldaleRivalDontLeaveOldaleto101_Text_0:
# 1282 "data/maps/OldaleTown/scripts.pory"
	.string "{PLAYER}, where are you going!?$"

OldaleRivalDontLeaveOldaleto101_Text_1:
# 1287 "data/maps/OldaleTown/scripts.pory"
	.string "We have already secured the southern\n"
	.string "front, remember!? Thanks to your\l"
	.string "glorious victory!$"

OldaleRivalDontLeaveOldaleto101_Text_2:
# 1290 "data/maps/OldaleTown/scripts.pory"
	.string "Wait... do you need to get ready before\n"
	.string "the next battle?$"

OldaleRivalDontLeaveOldaleto101_Text_3:
# 1294 "data/maps/OldaleTown/scripts.pory"
	.string "Very well... I'll be keeping an eye on\n"
	.string "them. Don't take long!$"

OldaleRivalDontLeaveOldaleto101_Text_4:
# 1315 "data/maps/OldaleTown/scripts.pory"
	.string "Let's not delay then. I'm as ready as\n"
	.string "I'll ever be!$"

OldaleWareHouseSign_Text_0:
# 1329 "data/maps/OldaleTown/scripts.pory"
	.string "East - Oldale Warehouse.$"

OldaleMotorBike_Text_0:
# 1335 "data/maps/OldaleTown/scripts.pory"
	.string "A motorbike. A decal on its die reads\n"
	.string "“Rebel 4 Life”.$"

OldaleCar_Text_0:
# 1344 "data/maps/OldaleTown/scripts.pory"
	.string "It's a Devon Roader. It's got\n"
	.string "footprints all over the ceiling.$"

OldaleCar_Text_1:
# 1347 "data/maps/OldaleTown/scripts.pory"
	.string "This vehicle might have fuel... but this\n"
	.string "is not the spot to scoop it from.$"

OldaleCarFuelScooper_Text_0:
# 1367 "data/maps/OldaleTown/scripts.pory"
	.string "This vehicle might have fuel... but the\n"
	.string "{COLOR GREEN}Fuel Scooper{COLOR DARK_GRAY}'s tank is full!\p"
	.string "I should take this to the manager of\n"
	.string "{COLOR GREEN}Petalburg's Hardware Store.$"

OldaleCarFuelScooper_Text_1:
# 1372 "data/maps/OldaleTown/scripts.pory"
	.string "This vehicle might have fuel...\p"
	.string "But a sign on the windshield reads\n"
	.string "“Protected by Devon Anti-Theft.”\p"
	.string "Use the {COLOR GREEN}Fuel Scooper{COLOR DARK_GRAY}? anyway$"

OldaleCarFuelScooper_Text_2:
# 1394 "data/maps/OldaleTown/scripts.pory"
	.string "The {COLOR GREEN}Fuel Scooper{COLOR DARK_GRAY} tank is now a quarter\n"
	.string "full!$"

OldaleCarFuelScooper_Text_3:
# 1398 "data/maps/OldaleTown/scripts.pory"
	.string "The {COLOR GREEN}Fuel Scooper{COLOR DARK_GRAY} tank is now half full!$"

OldaleCarFuelScooper_Text_4:
# 1402 "data/maps/OldaleTown/scripts.pory"
	.string "The {COLOR GREEN}Fuel Scooper{COLOR DARK_GRAY} tank is now three\n"
	.string "quarters full!$"

OldaleCarFuelScooper_Text_5:
# 1407 "data/maps/OldaleTown/scripts.pory"
	.string "The {COLOR GREEN}Fuel Scooper{COLOR DARK_GRAY} tank is now completely\n"
	.string "full!$"

OldaleCarFuelScooper_Text_6:
# 1410 "data/maps/OldaleTown/scripts.pory"
	.string "{PLAYER} scoops the fuel... but then\n"
	.string "something emerges from inside the car!$"

OldaleCarFuelScooper_Text_7:
# 1417 "data/maps/OldaleTown/scripts.pory"
	.string "The Verdoom retreats inside the car...$"

Oldale4x4_Text_0:
# 1442 "data/maps/OldaleTown/scripts.pory"
	.string "It's a Devon Hauler. Seems to have been\n"
	.string "parked for some time.$"

Oldale4x4FuelScooper_Text_0:
# 1461 "data/maps/OldaleTown/scripts.pory"
	.string "The van has barely a drop of fuel left.$"

OldaleBike_Text_0:
# 1470 "data/maps/OldaleTown/scripts.pory"
	.string "The bike has tons of locks on the\n"
	.string "wheels, to discourage theft.$"

OldalePlant_Text_0:
# 1477 "data/maps/OldaleTown/scripts.pory"
	.string "The plants are on the same state that\n"
	.string "the trees around...\p"
	.string "On their way to wither.$"

OldaleDLCWindow_Text_0:
# 1485 "data/maps/OldaleTown/scripts.pory"
	.string "You can see the DLC's library through\n"
	.string "the window.\p"
	.string "The library's clerk is browsing an...\n"
	.string "“explicit” website.$"

OldaleDevonTruck_Text_0:
# 1495 "data/maps/OldaleTown/scripts.pory"
	.string "Dirt has accumulated on the Devon\n"
	.string "truck. Seems to have been parked for\l"
	.string "some time.$"

OldaleDevonTruck_Text_1:
# 1499 "data/maps/OldaleTown/scripts.pory"
	.string "It's a Devon Truck. It seems\n"
	.string "well-maintained.$"

OldaleDevonTruckFuelScooper_Text_0:
# 1529 "data/maps/OldaleTown/scripts.pory"
	.string "This vehicle might have fuel... use the\n"
	.string "{COLOR GREEN}Fuel Scooper{COLOR DARK_GRAY}?$"

OldaleDevonTruckFuelScooper_Text_1:
# 1549 "data/maps/OldaleTown/scripts.pory"
	.string "Hey, the hells you think you're doing?\p"
	.string "Step away from that truck, if you don't\n"
	.string "want a world of hurt.$"

OldaleDevonTruckDamaged_Text_0:
# 1574 "data/maps/OldaleTown/scripts.pory"
	.string "There's many hit marks on the truck.\n"
	.string "Someone tried to open it, to no avail.$"

OldaleRivalDontLeaveOldaleto103_Text_0:
# 1675 "data/maps/OldaleTown/scripts.pory"
	.string "{PLAYER}, where are you going!? The\n"
	.string "enemy is not this way!$"

OldaleRivalDontLeaveOldaleto103_Text_1:
# 1680 "data/maps/OldaleTown/scripts.pory"
	.string "Wait... do you need to get ready before\n"
	.string "the battle?$"

OldaleRivalnoleavetoWhouse_Text_0:
# 1729 "data/maps/OldaleTown/scripts.pory"
	.string "{PLAYER}, where are you going!? This\n"
	.string "way is to the {COLOR GREEN}warehouse{COLOR DARK_GRAY}!$"

OldaleRivalnoleavetoWhouse_Text_1:
# 1734 "data/maps/OldaleTown/scripts.pory"
	.string "Wait... do you want to resupply there\n"
	.string "before the battle?$"

OldaleRivalnoleavetoWhouse_Text_2:
# 1741 "data/maps/OldaleTown/scripts.pory"
	.string "Aah, smart thinking! I'll keep an eye on\n"
	.string "those Kantonians. Don't take long!$"

OldaleWarehouseRebelGuard_Text_0:
# 1781 "data/maps/OldaleTown/scripts.pory"
	.string "You lost, kid? Well scram, there's\n"
	.string "nothing here for you t-$"

OldaleWarehouseRebelGuard_Text_1:
# 1788 "data/maps/OldaleTown/scripts.pory"
	.string "Wait a second... green hood, crutches...\p"
	.string "You're the guy that beat Calvin!$"

OldaleWarehouseRebelGuard_Text_2:
# 1790 "data/maps/OldaleTown/scripts.pory"
	.string "Wait a second... green cap, arm on a\n"
	.string "sling,...\p"
	.string "You're the lass that beat Calvin!$"

OldaleWarehouseRebelGuard_Text_3:
# 1792 "data/maps/OldaleTown/scripts.pory"
	.string "Hahaha, you beat him with THAT thing\n"
	.string "next to you? He's so pathetic!\p"
	.string "I'll teach you that not every Rebel is\n"
	.string "like him!$"

OldaleWarehouseRebelGuard_Text_4:
# 1797 "data/maps/OldaleTown/scripts.pory"
	.string "Think you're tough, huh? Well, why don't\n"
	.string "you come inside then?$"

OldaleWarehouseRebelGuard_Text_5:
# 1800 "data/maps/OldaleTown/scripts.pory"
	.string "We'll give you a warm welcome... hehe.$"

OldaleTruckRebel_Text_0:
# 1828 "data/maps/OldaleTown/scripts.pory"
	.string "The rebel is trying to pry open the\n"
	.string "truck. Better to leave her alone.$"

OldaleGrassRebel_Text_0:
# 1836 "data/maps/OldaleTown/scripts.pory"
	.string "Damn it, there's only clanker Safemon in\n"
	.string "this patch! I hate clankers!$"

OldaleCarRebelApproach0_Text_0:
# 1847 "data/maps/OldaleTown/scripts.pory"
	.string "Stop it, kid!$"

OldaleCarRebel_Text_0:
# 1887 "data/maps/OldaleTown/scripts.pory"
	.string "This is Rebel turf! We don't want no kids\n"
	.string "nosing around!\p"
	.string "Gonna have to teach you a lesson... GO,\n"
	.string "ELECTRIKE!$"

OldaleCarRebel_Text_1:
# 1900 "data/maps/OldaleTown/scripts.pory"
	.string "... oh. Right. He's fainted from before...\p"
	.string "... {COLOR LIGHT_GRAY}{SHADOW WHITE}Shit...{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}$"

OldaleCarRebel_Text_2:
# 1902 "data/maps/OldaleTown/scripts.pory"
	.string "Wait right here, you hear me!? I'll go to\n"
	.string "the Devon Center real quick!$"

OldaleCarBehind_Text_0:
# 1929 "data/maps/OldaleTown/scripts.pory"
	.string "Hey, you think you're smart or\n"
	.string "something? Trying to sneak up on me!?\p"
	.string "Well, you asked for it - GO, ELECTRIKE!$"

SamanthaCall1_Text_0:
# 1964 "data/maps/OldaleTown/scripts.pory"
	.string "U-uhm... hi, {PLAYER}! It's me,\n"
	.string "Samantha.\p"
	.string "I hope I haven't caught you at a bad\n"
	.string "time...\p"
	.string "B-but, since you said you'd help me out\n"
	.string "here in the {COLOR GREEN}Mausoleum{COLOR DARK_GRAY}, I...\p"
	.string "I-I was wondering if you could, like...\n"
	.string "come do me a favour?\p"
	.string "I-it's okay if you're too busy, and\n"
	.string "there's no hurry, but...\p"
	.string "I-I'll be here if you decide to come!\p"
	.string "Sorry for bothering. S-see you!$"

SamanthaDontgotoDevonCenter_Text_0:
# 1986 "data/maps/OldaleTown/scripts.pory"
	.string "O-oh, {PLAYER}... I-I know they sell\n"
	.string "boxed lunches in here, but...$"

SamanthaDontgotoDevonCenter_Text_1:
# 1987 "data/maps/OldaleTown/scripts.pory"
	.string "I-I don't have enough money for\n"
	.string "those...\p"
	.string "Can... can we go to the vending machine\n"
	.string "instead?$"

SamanthaDontgotoDevonCenter_Text_2:
# 1992 "data/maps/OldaleTown/scripts.pory"
	.string "W-we can go back to the {COLOR GREEN}Mausoleum{COLOR DARK_GRAY} now...\n"
	.string "I-I don't want to take more of your\l"
	.string "time...!$"

SamanthaDontgotoDLC_Text_0:
# 2008 "data/maps/OldaleTown/scripts.pory"
	.string "O-oh, {PLAYER}... is this the Devon\n"
	.string "Learning Center?$"

SamanthaDontgotoDLC_Text_1:
# 2009 "data/maps/OldaleTown/scripts.pory"
	.string "It seems like they are holding a lesson\n"
	.string "now...\p"
	.string "I have not signed up for it, so I would\n"
	.string "not like to interrupt.$"

SamanthaDontgoto102_Text_0:
# 2028 "data/maps/OldaleTown/scripts.pory"
	.string "O-oh, {PLAYER}... that way leads to\n"
	.string "Road 002, right?$"

SamanthaDontgoto102_Text_1:
# 2030 "data/maps/OldaleTown/scripts.pory"
	.string "W-we don't need to go that far...\p"
	.string "I'm sure there's another vending\n"
	.string "machine in {COLOR GREEN}Petalburg{COLOR DARK_GRAY}, b-but... the one\l"
	.string "here in {COLOR GREEN}Oldale{COLOR DARK_GRAY} will do!$"

SamanthaDontgoto103_Text_0:
# 2051 "data/maps/OldaleTown/scripts.pory"
	.string "O-oh, {PLAYER}... that way leads to\n"
	.string "Route 103, right?$"

SamanthaDontgoto103_Text_1:
# 2053 "data/maps/OldaleTown/scripts.pory"
	.string "B-but {COLOR GREEN}Slateport{COLOR DARK_GRAY} is very far... t-the\n"
	.string "snacks here in {COLOR GREEN}Oldale{COLOR DARK_GRAY} will do!$"

SamanthaDontgotoWarehouse_Text_0:
# 2074 "data/maps/OldaleTown/scripts.pory"
	.string "O-oh, {PLAYER}... Oldale's Warehouse is\n"
	.string "over there, right?$"

SamanthaDontgotoWarehouse_Text_1:
# 2078 "data/maps/OldaleTown/scripts.pory"
	.string "I-I dont' think they sell any food over\n"
	.string "there...$"

SamanthaDontgotoWarehouse_Text_2:
# 2082 "data/maps/OldaleTown/scripts.pory"
	.string "I-I see some scary {COLOR RED}Rebels{COLOR DARK_GRAY} over there...\n"
	.string "m-maybe we shouldn't get near...$"

SamanthaDontgotoWarehouse_Text_3:
# 2086 "data/maps/OldaleTown/scripts.pory"
	.string "I-I'll just get some snacks from the\n"
	.string "vending machine there, o-okay?$"

SamanthaGetSnacksCutscene_Text_0:
# 2110 "data/maps/OldaleTown/scripts.pory"
	.string "A-ah... here we are, {PLAYER}! Give me\n"
	.string "a moment...$"

SamanthaGetSnacksCutscene_Text_1:
# 2114 "data/maps/OldaleTown/scripts.pory"
	.string "Hmm... I'll have some of these...$"

SamanthaGetSnacksCutscene_Text_2:
# 2118 "data/maps/OldaleTown/scripts.pory"
	.string "And of these...$"

SamanthaGetSnacksCutscene_Text_3:
# 2125 "data/maps/OldaleTown/scripts.pory"
	.string "O-oh, and these too...!$"

SamanthaGetSnacksCutscene_Text_4:
# 2143 "data/maps/OldaleTown/scripts.pory"
	.string "Hehehe... I've got tons. We can go back.\p"
	.string "T-thank you...$"

GiveSafemonParty1_Text_0:
# 2167 "data/maps/OldaleTown/scripts.pory"
	.string "Pick a team$"

GiveSafemonParty1_Text_1:
# 2168 "data/maps/OldaleTown/scripts.pory"
	.string "1st Party$"

GiveSafemonParty1_Text_2:
# 2168 "data/maps/OldaleTown/scripts.pory"
	.string "2nd Party$"

GiveSafemonParty1_Text_3:
# 2168 "data/maps/OldaleTown/scripts.pory"
	.string "3rd Party$"

GiveSafemonParty1_Text_4:
# 2168 "data/maps/OldaleTown/scripts.pory"
	.string "4th Party$"

GiveSafemonParty1_Text_5:
# 2168 "data/maps/OldaleTown/scripts.pory"
	.string "5th Party$"

GiveSafemonParty1_Text_6:
# 2168 "data/maps/OldaleTown/scripts.pory"
	.string "Good Party$"

DevonWarehouseGuardM_Text_0:
# 2230 "data/maps/OldaleTown/scripts.pory"
	.string "We have redoubled our security after\n"
	.string "the recent Rebel invasion.\p"
	.string "Job applicants may still come in, but be\n"
	.string "in your best behaviour.$"

DevonWarehouseGuardF_Text_0:
# 2243 "data/maps/OldaleTown/scripts.pory"
	.string "We were ready for a battle with those\n"
	.string "Rebels that had holed up in here...\p"
	.string "But they had just gone when we arrived.\n"
	.string "Odd, but welcome!$"

DevonGruntMOutro::
# 1178 "data/maps/OldaleTown/scripts.pory"
	.string "We haven't lost. We have just delegated\nyour arrest to fellow Devon Guards.$"

DevonGruntFOutro::
# 1181 "data/maps/OldaleTown/scripts.pory"
	.string "... exactly.$"

RebelOldale_Outro::
# 1817 "data/maps/OldaleTown/scripts.pory"
	.string "Huh... I guess Calvin was right after\nall...$"
