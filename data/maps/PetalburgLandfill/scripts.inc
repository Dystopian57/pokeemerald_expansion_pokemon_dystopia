# 1 "data/maps/PetalburgLandfill/scripts.pory"


PetalburgLandfill_MapScripts::
# 6 "data/maps/PetalburgLandfill/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, DynamicWeatherLandfill
	.byte 0


DynamicWeatherLandfill::
# 9 "data/maps/PetalburgLandfill/scripts.pory"
	compare VAR_PETALBURGLANDFILL_WEATHER, 0
	goto_if_eq DynamicWeatherLandfill_1
	return

DynamicWeatherLandfill_1:
# 10 "data/maps/PetalburgLandfill/scripts.pory"
	random 10
# 11 "data/maps/PetalburgLandfill/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 13 "data/maps/PetalburgLandfill/scripts.pory"
	switch VAR_RESULT
# 14 "data/maps/PetalburgLandfill/scripts.pory"
	case 0, DynamicWeatherLandfill_4
# 15 "data/maps/PetalburgLandfill/scripts.pory"
	case 1, DynamicWeatherLandfill_5
# 16 "data/maps/PetalburgLandfill/scripts.pory"
	case 2, DynamicWeatherLandfill_6
# 17 "data/maps/PetalburgLandfill/scripts.pory"
	case 3, DynamicWeatherLandfill_7
# 18 "data/maps/PetalburgLandfill/scripts.pory"
	case 4, DynamicWeatherLandfill_8
# 19 "data/maps/PetalburgLandfill/scripts.pory"
	case 5, DynamicWeatherLandfill_9
# 20 "data/maps/PetalburgLandfill/scripts.pory"
	case 6, DynamicWeatherLandfill_10
# 21 "data/maps/PetalburgLandfill/scripts.pory"
	case 7, DynamicWeatherLandfill_11
# 22 "data/maps/PetalburgLandfill/scripts.pory"
	case 8, DynamicWeatherLandfill_12
# 23 "data/maps/PetalburgLandfill/scripts.pory"
	case 9, DynamicWeatherLandfill_13
# 24 "data/maps/PetalburgLandfill/scripts.pory"
	case 10, DynamicWeatherLandfill_14
	return

DynamicWeatherLandfill_4:
# 14 "data/maps/PetalburgLandfill/scripts.pory"
	goto PetalburgLandfillEndFog
	return

DynamicWeatherLandfill_5:
# 15 "data/maps/PetalburgLandfill/scripts.pory"
	goto PetalburgLandfillEndFog
	return

DynamicWeatherLandfill_6:
# 16 "data/maps/PetalburgLandfill/scripts.pory"
	goto PetalburgLandfillEndFog
	return

DynamicWeatherLandfill_7:
# 17 "data/maps/PetalburgLandfill/scripts.pory"
	goto PetalburgLandfillEndFog
	return

DynamicWeatherLandfill_8:
# 18 "data/maps/PetalburgLandfill/scripts.pory"
	goto PetalburgLandfillShade
	return

DynamicWeatherLandfill_9:
# 19 "data/maps/PetalburgLandfill/scripts.pory"
	goto PetalburgLandfillShade
	return

DynamicWeatherLandfill_10:
# 20 "data/maps/PetalburgLandfill/scripts.pory"
	goto PetalburgLandfillShade
	return

DynamicWeatherLandfill_11:
# 21 "data/maps/PetalburgLandfill/scripts.pory"
	goto PetalburgLandfillShade
	return

DynamicWeatherLandfill_12:
# 22 "data/maps/PetalburgLandfill/scripts.pory"
	goto PetalburgLandfillShade
	return

DynamicWeatherLandfill_13:
# 23 "data/maps/PetalburgLandfill/scripts.pory"
	goto PetalburgLandfillShade
	return

DynamicWeatherLandfill_14:
# 24 "data/maps/PetalburgLandfill/scripts.pory"
	goto PetalburgLandfillShade
	return


PetalburgLandfillWeather::
# 31 "data/maps/PetalburgLandfill/scripts.pory"
	goto_if_eq VAR_PETALBURGLANDFILL_WEATHER, 0, PetalburgLandfillShade
# 32 "data/maps/PetalburgLandfill/scripts.pory"
	goto_if_eq VAR_PETALBURGLANDFILL_WEATHER, 1, PetalburgLandfillFog1
# 33 "data/maps/PetalburgLandfill/scripts.pory"
	goto_if_eq VAR_PETALBURGLANDFILL_WEATHER, 2, PetalburgLandfillFog2
# 34 "data/maps/PetalburgLandfill/scripts.pory"
	goto_if_eq VAR_PETALBURGLANDFILL_WEATHER, 3, PetalburgLandfillEndFog
# 36 "data/maps/PetalburgLandfill/scripts.pory"
	release
	return


PetalburgLandfillShade::
# 40 "data/maps/PetalburgLandfill/scripts.pory"
	setweather WEATHER_SHADE
	return


PetalburgLandfillFog1::
# 44 "data/maps/PetalburgLandfill/scripts.pory"
	playbgm MUS_MAKOREACTOR, TRUE
# 45 "data/maps/PetalburgLandfill/scripts.pory"
	setweather WEATHER_FOG_HORIZONTAL
# 46 "data/maps/PetalburgLandfill/scripts.pory"
	setvar VAR_PETALBURGLANDFILL_WEATHER, 2
	return


PetalburgLandfillFog2::
# 50 "data/maps/PetalburgLandfill/scripts.pory"
	playbgm MUS_MAKOREACTOR, TRUE
# 51 "data/maps/PetalburgLandfill/scripts.pory"
	setweather WEATHER_FOG_HORIZONTAL
# 52 "data/maps/PetalburgLandfill/scripts.pory"
	setvar VAR_PETALBURGLANDFILL_WEATHER, 3
	return


PetalburgLandfillEndFog::
# 57 "data/maps/PetalburgLandfill/scripts.pory"
	playbgm MUS_MAKOREACTOR, TRUE
# 58 "data/maps/PetalburgLandfill/scripts.pory"
	setweather WEATHER_FOG_HORIZONTAL
# 59 "data/maps/PetalburgLandfill/scripts.pory"
	setvar VAR_PETALBURGLANDFILL_WEATHER, 0
	return


ScavengingSpot::
	checkitem ITEM_GRACIDEA
# 0 "data/maps/PetalburgLandfill/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq ScavengingSpot_2
ScavengingSpot_1:
	checkitem ITEM_GRACIDEA
# 0 "data/maps/PetalburgLandfill/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq ScavengingSpot_5
ScavengingSpot_4:
# 87 "data/maps/PetalburgLandfill/scripts.pory"
endofscavenging:
# 88 "data/maps/PetalburgLandfill/scripts.pory"
	release
	return

ScavengingSpot_2:
# 67 "data/maps/PetalburgLandfill/scripts.pory"
	msgbox ScavengingSpot_Text_0
	goto ScavengingSpot_1

ScavengingSpot_5:
# 70 "data/maps/PetalburgLandfill/scripts.pory"
	msgbox ScavengingSpot_Text_1
# 74 "data/maps/PetalburgLandfill/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, ScavengingSpot_Text_2, ScavengingSpot_Text_3
# 76 "data/maps/PetalburgLandfill/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq ScavengingSpot_8
ScavengingSpot_7:
# 81 "data/maps/PetalburgLandfill/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq ScavengingSpot_10
	goto ScavengingSpot_4

ScavengingSpot_8:
# 77 "data/maps/PetalburgLandfill/scripts.pory"
	fadescreen FADE_TO_BLACK
# 78 "data/maps/PetalburgLandfill/scripts.pory"
	special StartMining
	goto ScavengingSpot_7

ScavengingSpot_10:
# 82 "data/maps/PetalburgLandfill/scripts.pory"
	goto endofscavenging
	goto ScavengingSpot_4


DelibinOwner::
# 93 "data/maps/PetalburgLandfill/scripts.pory"
	lock
# 95 "data/maps/PetalburgLandfill/scripts.pory"
	msgbox DelibinOwner_Text_0
# 111 "data/maps/PetalburgLandfill/scripts.pory"
	release
	return


PetalburgScrapyardTruck1Pointer::
# 118 "data/maps/PetalburgLandfill/scripts.pory"
	lock
	checkitem ITEM_SCIZORITE
# 0 "data/maps/PetalburgLandfill/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PetalburgScrapyardTruck1Pointer_2
# 125 "data/maps/PetalburgLandfill/scripts.pory"
	msgbox PetalburgScrapyardTruck1Pointer_Text_1
# 126 "data/maps/PetalburgLandfill/scripts.pory"
	dofieldeffectsparkle 15, 25, 9
PetalburgScrapyardTruck1Pointer_1:
# 127 "data/maps/PetalburgLandfill/scripts.pory"
	release
	return

PetalburgScrapyardTruck1Pointer_2:
# 121 "data/maps/PetalburgLandfill/scripts.pory"
	msgbox PetalburgScrapyardTruck1Pointer_Text_0
	goto PetalburgScrapyardTruck1Pointer_1


PetalburgScrapyardTruck1::
# 134 "data/maps/PetalburgLandfill/scripts.pory"
	lock
# 136 "data/maps/PetalburgLandfill/scripts.pory"
	goto_if_set petscrapyardtruckonefuel, PetalburgScrapyardTruck1_2
PetalburgScrapyardTruck1_1:
# 141 "data/maps/PetalburgLandfill/scripts.pory"
	goto_if_unset petscrapyardtruckonefuel, PetalburgScrapyardTruck1_5
PetalburgScrapyardTruck1_4:
# 184 "data/maps/PetalburgLandfill/scripts.pory"
endoffuelscooper4:
# 185 "data/maps/PetalburgLandfill/scripts.pory"
	release
	return

PetalburgScrapyardTruck1_2:
# 138 "data/maps/PetalburgLandfill/scripts.pory"
	msgbox PetalburgScrapyardTruck1Pointer_Text_0
# 139 "data/maps/PetalburgLandfill/scripts.pory"
	goto endoffuelscooper4
	goto PetalburgScrapyardTruck1_1

PetalburgScrapyardTruck1_5:
# 145 "data/maps/PetalburgLandfill/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 4
	goto_if_eq PetalburgScrapyardTruck1_8
PetalburgScrapyardTruck1_7:
# 151 "data/maps/PetalburgLandfill/scripts.pory"
	msgbox PetalburgScrapyardTruck1_Text_1
# 152 "data/maps/PetalburgLandfill/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, ScavengingSpot_Text_2, ScavengingSpot_Text_3
# 154 "data/maps/PetalburgLandfill/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq PetalburgScrapyardTruck1_11
PetalburgScrapyardTruck1_10:
# 158 "data/maps/PetalburgLandfill/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq PetalburgScrapyardTruck1_13
	goto PetalburgScrapyardTruck1_4

PetalburgScrapyardTruck1_8:
# 146 "data/maps/PetalburgLandfill/scripts.pory"
	msgbox PetalburgScrapyardTruck1_Text_0
# 149 "data/maps/PetalburgLandfill/scripts.pory"
	goto endoffuelscooper4
	goto PetalburgScrapyardTruck1_7

PetalburgScrapyardTruck1_11:
# 155 "data/maps/PetalburgLandfill/scripts.pory"
	goto endoffuelscooper4
	goto PetalburgScrapyardTruck1_10

PetalburgScrapyardTruck1_13:
# 160 "data/maps/PetalburgLandfill/scripts.pory"
	closemessage
# 162 "data/maps/PetalburgLandfill/scripts.pory"
	playse SE_M_ABSORB
# 163 "data/maps/PetalburgLandfill/scripts.pory"
	waitse
# 164 "data/maps/PetalburgLandfill/scripts.pory"
	playse SE_M_ABSORB
# 165 "data/maps/PetalburgLandfill/scripts.pory"
	waitse
# 167 "data/maps/PetalburgLandfill/scripts.pory"
	msgbox PetalburgScrapyardTruck1_Text_2
# 169 "data/maps/PetalburgLandfill/scripts.pory"
	setwildbattle SPECIES_GRIMER, 14
# 170 "data/maps/PetalburgLandfill/scripts.pory"
	dowildbattle
# 172 "data/maps/PetalburgLandfill/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq PetalburgScrapyardTruck1_15
	goto PetalburgScrapyardTruck1_4

PetalburgScrapyardTruck1_15:
# 173 "data/maps/PetalburgLandfill/scripts.pory"
	msgbox PetalburgScrapyardTruck1_Text_3
# 174 "data/maps/PetalburgLandfill/scripts.pory"
	closemessage
# 175 "data/maps/PetalburgLandfill/scripts.pory"
	setflag petscrapyardtruckonefuel
	goto PetalburgScrapyardTruck1_4


PetalburgScrapyardTruck2Pointer::
# 192 "data/maps/PetalburgLandfill/scripts.pory"
	lock
	checkitem ITEM_SCIZORITE
# 0 "data/maps/PetalburgLandfill/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PetalburgScrapyardTruck2Pointer_2
# 199 "data/maps/PetalburgLandfill/scripts.pory"
	msgbox PetalburgScrapyardTruck1Pointer_Text_1
# 200 "data/maps/PetalburgLandfill/scripts.pory"
	dofieldeffectsparkle 15, 28, 9
PetalburgScrapyardTruck2Pointer_1:
# 201 "data/maps/PetalburgLandfill/scripts.pory"
	release
	return

PetalburgScrapyardTruck2Pointer_2:
# 195 "data/maps/PetalburgLandfill/scripts.pory"
	msgbox PetalburgScrapyardTruck1Pointer_Text_0
	goto PetalburgScrapyardTruck2Pointer_1


PetalburgScrapyardTruck2::
# 207 "data/maps/PetalburgLandfill/scripts.pory"
	lock
# 208 "data/maps/PetalburgLandfill/scripts.pory"
	msgbox PetalburgScrapyardTruck2_Text_0
# 209 "data/maps/PetalburgLandfill/scripts.pory"
	release
	return


PetalburgScrapyardRandomCar::
# 213 "data/maps/PetalburgLandfill/scripts.pory"
	lock
# 215 "data/maps/PetalburgLandfill/scripts.pory"
	msgbox PetalburgScrapyardRandomCar_Text_0
# 218 "data/maps/PetalburgLandfill/scripts.pory"
	release
	return


PetalburgScrapyardRandomVan::
# 223 "data/maps/PetalburgLandfill/scripts.pory"
	lock
# 225 "data/maps/PetalburgLandfill/scripts.pory"
	msgbox PetalburgScrapyardRandomVan_Text_0
# 226 "data/maps/PetalburgLandfill/scripts.pory"
	release
	return


PetalburgScrapyardRandomMotorbike::
# 230 "data/maps/PetalburgLandfill/scripts.pory"
	lock
# 232 "data/maps/PetalburgLandfill/scripts.pory"
	msgbox PetalburgScrapyardRandomMotorbike_Text_0
# 233 "data/maps/PetalburgLandfill/scripts.pory"
	release
	return


PetalburgScrapyardRandomBike::
# 237 "data/maps/PetalburgLandfill/scripts.pory"
	lock
# 239 "data/maps/PetalburgLandfill/scripts.pory"
	msgbox PetalburgScrapyardRandomMotorbike_Text_0
# 240 "data/maps/PetalburgLandfill/scripts.pory"
	release
	return


PetalburgScrapyardCarPile::
# 244 "data/maps/PetalburgLandfill/scripts.pory"
	lock
# 246 "data/maps/PetalburgLandfill/scripts.pory"
	msgbox PetalburgScrapyardCarPile_Text_0
# 248 "data/maps/PetalburgLandfill/scripts.pory"
	release
	return


PetalburgScrapyardBarrel::
# 252 "data/maps/PetalburgLandfill/scripts.pory"
	lock
# 254 "data/maps/PetalburgLandfill/scripts.pory"
	msgbox PetalburgScrapyardBarrel_Text_0
# 255 "data/maps/PetalburgLandfill/scripts.pory"
	release
	return


PetalburgScrapyardVan2Pointer::
# 261 "data/maps/PetalburgLandfill/scripts.pory"
	lock
	checkitem ITEM_SCIZORITE
# 0 "data/maps/PetalburgLandfill/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PetalburgScrapyardVan2Pointer_2
# 268 "data/maps/PetalburgLandfill/scripts.pory"
	msgbox PetalburgScrapyardTruck1Pointer_Text_1
# 269 "data/maps/PetalburgLandfill/scripts.pory"
	dofieldeffectsparkle 3, 28, 9
PetalburgScrapyardVan2Pointer_1:
# 270 "data/maps/PetalburgLandfill/scripts.pory"
	release
	return

PetalburgScrapyardVan2Pointer_2:
# 264 "data/maps/PetalburgLandfill/scripts.pory"
	msgbox PetalburgScrapyardVan2Pointer_Text_0
	goto PetalburgScrapyardVan2Pointer_1


PetalburgScrapyardVan2::
# 277 "data/maps/PetalburgLandfill/scripts.pory"
	lock
# 279 "data/maps/PetalburgLandfill/scripts.pory"
	goto_if_set petscrapyardvantwofuel, PetalburgScrapyardVan2_2
PetalburgScrapyardVan2_1:
# 284 "data/maps/PetalburgLandfill/scripts.pory"
	goto_if_unset petscrapyardvantwofuel, PetalburgScrapyardVan2_5
PetalburgScrapyardVan2_4:
# 339 "data/maps/PetalburgLandfill/scripts.pory"
	release
	return

PetalburgScrapyardVan2_2:
# 281 "data/maps/PetalburgLandfill/scripts.pory"
	msgbox PetalburgScrapyardVan2_Text_0
# 282 "data/maps/PetalburgLandfill/scripts.pory"
	goto endoffuelscooper4
	goto PetalburgScrapyardVan2_1

PetalburgScrapyardVan2_5:
# 288 "data/maps/PetalburgLandfill/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 4
	goto_if_eq PetalburgScrapyardVan2_8
PetalburgScrapyardVan2_7:
# 294 "data/maps/PetalburgLandfill/scripts.pory"
	msgbox PetalburgScrapyardTruck1_Text_1
# 295 "data/maps/PetalburgLandfill/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, ScavengingSpot_Text_2, ScavengingSpot_Text_3
# 297 "data/maps/PetalburgLandfill/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq PetalburgScrapyardVan2_11
PetalburgScrapyardVan2_10:
# 303 "data/maps/PetalburgLandfill/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq PetalburgScrapyardVan2_13
	goto PetalburgScrapyardVan2_4

PetalburgScrapyardVan2_8:
# 289 "data/maps/PetalburgLandfill/scripts.pory"
	msgbox PetalburgScrapyardTruck1_Text_0
# 292 "data/maps/PetalburgLandfill/scripts.pory"
	goto endoffuelscooper4
	goto PetalburgScrapyardVan2_7

PetalburgScrapyardVan2_11:
# 298 "data/maps/PetalburgLandfill/scripts.pory"
	goto endoffuelscooper4
	goto PetalburgScrapyardVan2_10

PetalburgScrapyardVan2_13:
# 305 "data/maps/PetalburgLandfill/scripts.pory"
	closemessage
# 307 "data/maps/PetalburgLandfill/scripts.pory"
	playse SE_M_GIGA_DRAIN
# 308 "data/maps/PetalburgLandfill/scripts.pory"
	waitse
# 309 "data/maps/PetalburgLandfill/scripts.pory"
	playse SE_M_GIGA_DRAIN
# 310 "data/maps/PetalburgLandfill/scripts.pory"
	waitse
# 313 "data/maps/PetalburgLandfill/scripts.pory"
	addvar VAR_FUELSCOOPERLEVEL, + 1
# 315 "data/maps/PetalburgLandfill/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 1
	goto_if_eq PetalburgScrapyardVan2_16
PetalburgScrapyardVan2_15:
# 319 "data/maps/PetalburgLandfill/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 2
	goto_if_eq PetalburgScrapyardVan2_19
PetalburgScrapyardVan2_18:
# 323 "data/maps/PetalburgLandfill/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 3
	goto_if_eq PetalburgScrapyardVan2_22
PetalburgScrapyardVan2_21:
# 327 "data/maps/PetalburgLandfill/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 4
	goto_if_eq PetalburgScrapyardVan2_25
PetalburgScrapyardVan2_24:
# 333 "data/maps/PetalburgLandfill/scripts.pory"
	setflag petscrapyardvantwofuel
	goto PetalburgScrapyardVan2_4

PetalburgScrapyardVan2_16:
# 316 "data/maps/PetalburgLandfill/scripts.pory"
	msgbox PetalburgScrapyardVan2_Text_1
	goto PetalburgScrapyardVan2_15

PetalburgScrapyardVan2_19:
# 320 "data/maps/PetalburgLandfill/scripts.pory"
	msgbox PetalburgScrapyardVan2_Text_2
	goto PetalburgScrapyardVan2_18

PetalburgScrapyardVan2_22:
# 324 "data/maps/PetalburgLandfill/scripts.pory"
	msgbox PetalburgScrapyardVan2_Text_3
	goto PetalburgScrapyardVan2_21

PetalburgScrapyardVan2_25:
# 328 "data/maps/PetalburgLandfill/scripts.pory"
	playfanfare MUS_RG_PHOTO
# 329 "data/maps/PetalburgLandfill/scripts.pory"
	msgbox PetalburgScrapyardVan2_Text_4
	goto PetalburgScrapyardVan2_24


ScavengingSpot_Text_0:
# 67 "data/maps/PetalburgLandfill/scripts.pory"
	.string "The container wall looks damaged...$"

ScavengingSpot_Text_1:
# 70 "data/maps/PetalburgLandfill/scripts.pory"
	.string "The container wall looks damaged... it\n"
	.string "could be broken to scavenge from it.\p"
	.string "Use the Scavenging Kit?$"

ScavengingSpot_Text_2:
# 74 "data/maps/PetalburgLandfill/scripts.pory"
	.string "Yes$"

ScavengingSpot_Text_3:
# 74 "data/maps/PetalburgLandfill/scripts.pory"
	.string "No$"

DelibinOwner_Text_0:
# 95 "data/maps/PetalburgLandfill/scripts.pory"
	.string "Yaddah yaddah.$"

PetalburgScrapyardTruck1Pointer_Text_0:
# 121 "data/maps/PetalburgLandfill/scripts.pory"
	.string "It's a Devon Garbage truck. Seems to\n"
	.string "have been abandoned.$"

PetalburgScrapyardTruck1Pointer_Text_1:
# 125 "data/maps/PetalburgLandfill/scripts.pory"
	.string "This vehicle might have fuel... but this\n"
	.string "is not the spot to scoop it from.$"

PetalburgScrapyardTruck1_Text_0:
# 146 "data/maps/PetalburgLandfill/scripts.pory"
	.string "This vehicle might have fuel... but the\n"
	.string "{COLOR GREEN}Fuel Scooper{COLOR DARK_GRAY}'s tank is full!\p"
	.string "I should take this to the manager of\n"
	.string "{COLOR GREEN}Petalburg's Hardware Store.$"

PetalburgScrapyardTruck1_Text_1:
# 151 "data/maps/PetalburgLandfill/scripts.pory"
	.string "This vehicle might have fuel...\n"
	.string "Use the {COLOR GREEN}Fuel Scooper{COLOR DARK_GRAY}?$"

PetalburgScrapyardTruck1_Text_2:
# 167 "data/maps/PetalburgLandfill/scripts.pory"
	.string "A thick substance oozes from the\n"
	.string "truck's tank... it's not fuel!$"

PetalburgScrapyardTruck1_Text_3:
# 173 "data/maps/PetalburgLandfill/scripts.pory"
	.string "The Grimer retreats inside the truck's\n"
	.string "fuel tank...$"

PetalburgScrapyardTruck2_Text_0:
# 208 "data/maps/PetalburgLandfill/scripts.pory"
	.string "The truck's fuel tank has a gaping hole.\n"
	.string "Someone has taken its fuel.$"

PetalburgScrapyardRandomCar_Text_0:
# 215 "data/maps/PetalburgLandfill/scripts.pory"
	.string "A car with only part of its frame left.$"

PetalburgScrapyardRandomVan_Text_0:
# 225 "data/maps/PetalburgLandfill/scripts.pory"
	.string "The Devon Hauler has been stripped\n"
	.string "down to its tires.$"

PetalburgScrapyardRandomMotorbike_Text_0:
# 232 "data/maps/PetalburgLandfill/scripts.pory"
	.string "A motorbike with most of its parts\n"
	.string "salvaged.$"

PetalburgScrapyardCarPile_Text_0:
# 246 "data/maps/PetalburgLandfill/scripts.pory"
	.string "A pile of crunched cars in a precarious\n"
	.string "balance... better not to touch this.$"

PetalburgScrapyardBarrel_Text_0:
# 254 "data/maps/PetalburgLandfill/scripts.pory"
	.string "The barrel is full of sullied rainwater.$"

PetalburgScrapyardVan2Pointer_Text_0:
# 264 "data/maps/PetalburgLandfill/scripts.pory"
	.string "It's a Devon Hauler. It's in a pretty bad\n"
	.string "state.$"

PetalburgScrapyardVan2_Text_0:
# 281 "data/maps/PetalburgLandfill/scripts.pory"
	.string "It's a Devon Hauler. Seems to have been\n"
	.string "abandoned.$"

PetalburgScrapyardVan2_Text_1:
# 316 "data/maps/PetalburgLandfill/scripts.pory"
	.string "The {COLOR GREEN}Fuel Scooper{COLOR DARK_GRAY} tank is now a quarter\n"
	.string "full!$"

PetalburgScrapyardVan2_Text_2:
# 320 "data/maps/PetalburgLandfill/scripts.pory"
	.string "The {COLOR GREEN}Fuel Scooper{COLOR DARK_GRAY} tank is now half full!$"

PetalburgScrapyardVan2_Text_3:
# 324 "data/maps/PetalburgLandfill/scripts.pory"
	.string "The {COLOR GREEN}Fuel Scooper{COLOR DARK_GRAY} tank is now three\n"
	.string "quarters full!$"

PetalburgScrapyardVan2_Text_4:
# 329 "data/maps/PetalburgLandfill/scripts.pory"
	.string "The {COLOR GREEN}Fuel Scooper{COLOR DARK_GRAY} tank is now completely\n"
	.string "full!$"
