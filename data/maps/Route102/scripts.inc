# 1 "data/maps/Route102/scripts.pory"

# 2 "data/maps/Route102/scripts.pory"

# 3 "data/maps/Route102/scripts.pory"
Route102_EventScript_LittleBoy::
# 4 "data/maps/Route102/scripts.pory"
	msgbox Route102_Text_ImNotVeryTall, MSGBOX_NPC
# 5 "data/maps/Route102/scripts.pory"
	end
# 6 "data/maps/Route102/scripts.pory"

# 7 "data/maps/Route102/scripts.pory"
Route102_EventScript_RouteSignOldale::
# 8 "data/maps/Route102/scripts.pory"
	msgbox Route102_Text_RouteSignOldale, MSGBOX_SIGN
# 9 "data/maps/Route102/scripts.pory"
	end
# 10 "data/maps/Route102/scripts.pory"

# 11 "data/maps/Route102/scripts.pory"
Route102_EventScript_RouteSignPetalburg::
# 12 "data/maps/Route102/scripts.pory"
	msgbox Route102_Text_RouteSignPetalburg, MSGBOX_SIGN
# 13 "data/maps/Route102/scripts.pory"
	end
# 14 "data/maps/Route102/scripts.pory"

# 15 "data/maps/Route102/scripts.pory"
Route102_EventScript_Boy::
# 16 "data/maps/Route102/scripts.pory"
	msgbox Route102_Text_CatchWholeBunchOfPokemon, MSGBOX_NPC
# 17 "data/maps/Route102/scripts.pory"
	end
# 18 "data/maps/Route102/scripts.pory"
	
# 19 "data/maps/Route102/scripts.pory"
Route102_EventScript_Calvin::
# 20 "data/maps/Route102/scripts.pory"
	trainerbattle_single TRAINER_CALVIN_1, Route102_Text_CalvinIntro, Route102_Text_CalvinDefeated, Route102_EventScript_CalvinRegisterMatchCallAfterBattle
# 21 "data/maps/Route102/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 22 "data/maps/Route102/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, Route102_EventScript_CalvinRematch
# 23 "data/maps/Route102/scripts.pory"
	setvar VAR_0x8004, TRAINER_CALVIN_1
# 24 "data/maps/Route102/scripts.pory"
	specialvar VAR_RESULT, IsTrainerRegistered
# 25 "data/maps/Route102/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, Route102_EventScript_CalvinTryRegister
# 26 "data/maps/Route102/scripts.pory"
	msgbox Route102_Text_CalvinPostBattle, MSGBOX_DEFAULT
# 27 "data/maps/Route102/scripts.pory"
	release
# 28 "data/maps/Route102/scripts.pory"
	end
# 29 "data/maps/Route102/scripts.pory"

# 30 "data/maps/Route102/scripts.pory"
Route102_EventScript_CalvinRegisterMatchCallAfterBattle::
# 31 "data/maps/Route102/scripts.pory"
	special PlayerFaceTrainerAfterBattle
# 32 "data/maps/Route102/scripts.pory"
	waitmovement 0
# 33 "data/maps/Route102/scripts.pory"
	goto_if_set FLAG_HAS_MATCH_CALL, Route102_EventScript_CalvinRegisterMatchCall
# 34 "data/maps/Route102/scripts.pory"
	release
# 35 "data/maps/Route102/scripts.pory"
	end
# 36 "data/maps/Route102/scripts.pory"

# 37 "data/maps/Route102/scripts.pory"
Route102_EventScript_CalvinRegisterMatchCall::
# 38 "data/maps/Route102/scripts.pory"
	msgbox Route102_Text_CalvinRegisterShort, MSGBOX_DEFAULT
# 39 "data/maps/Route102/scripts.pory"
	register_matchcall TRAINER_CALVIN_1
# 40 "data/maps/Route102/scripts.pory"
	release
# 41 "data/maps/Route102/scripts.pory"
	end
# 42 "data/maps/Route102/scripts.pory"

# 43 "data/maps/Route102/scripts.pory"
Route102_EventScript_CalvinTryRegister::
# 44 "data/maps/Route102/scripts.pory"
	goto_if_set FLAG_HAS_MATCH_CALL, Route102_EventScript_CalvinRegister
# 45 "data/maps/Route102/scripts.pory"
	msgbox Route102_Text_CalvinPostBattle, MSGBOX_DEFAULT
# 46 "data/maps/Route102/scripts.pory"
	release
# 47 "data/maps/Route102/scripts.pory"
	end
# 48 "data/maps/Route102/scripts.pory"

# 49 "data/maps/Route102/scripts.pory"
Route102_EventScript_CalvinRegister::
# 50 "data/maps/Route102/scripts.pory"
	msgbox Route102_Text_CalvinRegister, MSGBOX_DEFAULT
# 51 "data/maps/Route102/scripts.pory"
	register_matchcall TRAINER_CALVIN_1
# 52 "data/maps/Route102/scripts.pory"
	release
# 53 "data/maps/Route102/scripts.pory"
	end
# 54 "data/maps/Route102/scripts.pory"

# 55 "data/maps/Route102/scripts.pory"
Route102_EventScript_CalvinRematch::
# 56 "data/maps/Route102/scripts.pory"
	trainerbattle_rematch TRAINER_CALVIN_1, Route102_Text_CalvinRematchIntro, Route102_Text_CalvinRematchDefeated
# 57 "data/maps/Route102/scripts.pory"
	msgbox Route102_Text_CalvinRematchPostBattle, MSGBOX_AUTOCLOSE
# 58 "data/maps/Route102/scripts.pory"
	end
# 59 "data/maps/Route102/scripts.pory"

# 60 "data/maps/Route102/scripts.pory"
Route102_EventScript_Rick::
# 61 "data/maps/Route102/scripts.pory"
	trainerbattle_single TRAINER_RICK, Route102_Text_RickIntro, Route102_Text_RickDefeated
# 62 "data/maps/Route102/scripts.pory"
	msgbox Route102_Text_RickPostBattle, MSGBOX_AUTOCLOSE
# 63 "data/maps/Route102/scripts.pory"
	end
# 64 "data/maps/Route102/scripts.pory"

# 65 "data/maps/Route102/scripts.pory"
Route102_EventScript_Tiana::
# 66 "data/maps/Route102/scripts.pory"
	trainerbattle_single TRAINER_TIANA, Route102_Text_TianaIntro, Route102_Text_TianaDefeated
# 67 "data/maps/Route102/scripts.pory"
	msgbox Route102_Text_TianaPostBattle, MSGBOX_AUTOCLOSE
# 68 "data/maps/Route102/scripts.pory"
	end
# 69 "data/maps/Route102/scripts.pory"

# 70 "data/maps/Route102/scripts.pory"
Route102_EventScript_Allen::
# 71 "data/maps/Route102/scripts.pory"
	trainerbattle_single TRAINER_ALLEN, Route102_Text_AllenIntro, Route102_Text_AllenDefeated
# 72 "data/maps/Route102/scripts.pory"
	msgbox Route102_Text_AllenPostBattle, MSGBOX_AUTOCLOSE
# 73 "data/maps/Route102/scripts.pory"
	end
# 74 "data/maps/Route102/scripts.pory"

# 75 "data/maps/Route102/scripts.pory"
Route102_Text_WatchMeCatchPokemon:
# 76 "data/maps/Route102/scripts.pory"
	.string "WALLY: {PLAYER}…\n"
# 77 "data/maps/Route102/scripts.pory"
	.string "POKéMON hide in tall grass like this,\l"
# 78 "data/maps/Route102/scripts.pory"
	.string "don't they?\p"
# 79 "data/maps/Route102/scripts.pory"
	.string "Please watch me and see if I can\n"
# 80 "data/maps/Route102/scripts.pory"
	.string "catch one properly.\p"
# 81 "data/maps/Route102/scripts.pory"
	.string "…Whoa!$"
# 82 "data/maps/Route102/scripts.pory"

# 83 "data/maps/Route102/scripts.pory"
Route102_Text_WallyIDidIt:
# 84 "data/maps/Route102/scripts.pory"
	.string "WALLY: I did it… It's my…\n"
# 85 "data/maps/Route102/scripts.pory"
	.string "My POKéMON!$"
# 86 "data/maps/Route102/scripts.pory"

# 87 "data/maps/Route102/scripts.pory"
Route102_Text_LetsGoBack:
# 88 "data/maps/Route102/scripts.pory"
	.string "{PLAYER}, thank you!\n"
# 89 "data/maps/Route102/scripts.pory"
	.string "Let's go back to the GYM!$"
# 90 "data/maps/Route102/scripts.pory"

# 91 "data/maps/Route102/scripts.pory"
Route102_Text_ImNotVeryTall:
# 92 "data/maps/Route102/scripts.pory"
	.string "I'm…not very tall, so I sink right\n"
# 93 "data/maps/Route102/scripts.pory"
	.string "into tall grass.\p"
# 94 "data/maps/Route102/scripts.pory"
	.string "The grass goes up my nose and…\n"
# 95 "data/maps/Route102/scripts.pory"
	.string "Fwafwafwafwafwa…\p"
# 96 "data/maps/Route102/scripts.pory"
	.string "Fwatchoo!$"
# 97 "data/maps/Route102/scripts.pory"

# 98 "data/maps/Route102/scripts.pory"
Route102_Text_CatchWholeBunchOfPokemon:
# 99 "data/maps/Route102/scripts.pory"
	.string "I'm going to catch a whole bunch of\n"
# 100 "data/maps/Route102/scripts.pory"
	.string "POKéMON!$"
# 101 "data/maps/Route102/scripts.pory"

# 102 "data/maps/Route102/scripts.pory"
Route102_Text_RouteSignOldale:
# 103 "data/maps/Route102/scripts.pory"
	.string "ROUTE 102\n"
# 104 "data/maps/Route102/scripts.pory"
	.string "{RIGHT_ARROW} OLDALE TOWN$"
# 105 "data/maps/Route102/scripts.pory"

# 106 "data/maps/Route102/scripts.pory"
Route102_Text_RouteSignPetalburg:
# 107 "data/maps/Route102/scripts.pory"
	.string "ROUTE 102\n"
# 108 "data/maps/Route102/scripts.pory"
	.string "{LEFT_ARROW} PETALBURG CITY$"

Route102_MapScripts::
# 114 "data/maps/Route102/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Route102MapscriptBundle
# 115 "data/maps/Route102/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, Route102MapscriptBundle
	.byte 0


Route102MapscriptBundle::
# 119 "data/maps/Route102/scripts.pory"
	compare VAR_ROUTE102_WEATHER, 3
	goto_if_eq Route102MapscriptBundle_2
Route102MapscriptBundle_1:
# 122 "data/maps/Route102/scripts.pory"
	compare VAR_ROUTE103_WEATHER, 0
	goto_if_gt Route102MapscriptBundle_5
Route102MapscriptBundle_4:
# 125 "data/maps/Route102/scripts.pory"
	random 10
# 126 "data/maps/Route102/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 128 "data/maps/Route102/scripts.pory"
	switch VAR_RESULT
# 129 "data/maps/Route102/scripts.pory"
	case 0, Route102MapscriptBundle_9
# 130 "data/maps/Route102/scripts.pory"
	case 1, Route102MapscriptBundle_10
# 131 "data/maps/Route102/scripts.pory"
	case 2, Route102MapscriptBundle_11
# 132 "data/maps/Route102/scripts.pory"
	case 3, Route102MapscriptBundle_12
# 133 "data/maps/Route102/scripts.pory"
	case 4, Route102MapscriptBundle_13
# 134 "data/maps/Route102/scripts.pory"
	case 5, Route102MapscriptBundle_14
# 135 "data/maps/Route102/scripts.pory"
	case 6, Route102MapscriptBundle_15
# 136 "data/maps/Route102/scripts.pory"
	case 7, Route102MapscriptBundle_16
# 137 "data/maps/Route102/scripts.pory"
	case 8, Route102MapscriptBundle_17
# 138 "data/maps/Route102/scripts.pory"
	case 9, Route102MapscriptBundle_18
# 139 "data/maps/Route102/scripts.pory"
	case 10, Route102MapscriptBundle_19
Route102MapscriptBundle_7:
# 142 "data/maps/Route102/scripts.pory"
	compare VAR_102_SCIENTIST, 4
	goto_if_lt Route102MapscriptBundle_21
	return

Route102MapscriptBundle_2:
# 120 "data/maps/Route102/scripts.pory"
	clearflag route102weathermon
	goto Route102MapscriptBundle_1

Route102MapscriptBundle_5:
# 123 "data/maps/Route102/scripts.pory"
	goto Route102TVWeather
	goto Route102MapscriptBundle_4

Route102MapscriptBundle_9:
# 129 "data/maps/Route102/scripts.pory"
	goto Route102EndSandtorm
	goto Route102MapscriptBundle_7

Route102MapscriptBundle_10:
# 130 "data/maps/Route102/scripts.pory"
	goto Route102EndSandtorm
	goto Route102MapscriptBundle_7

Route102MapscriptBundle_11:
# 131 "data/maps/Route102/scripts.pory"
	goto Route102EndSandtorm
	goto Route102MapscriptBundle_7

Route102MapscriptBundle_12:
# 132 "data/maps/Route102/scripts.pory"
	goto Route102EndSandtorm
	goto Route102MapscriptBundle_7

Route102MapscriptBundle_13:
# 133 "data/maps/Route102/scripts.pory"
	goto Route102Shade
	goto Route102MapscriptBundle_7

Route102MapscriptBundle_14:
# 134 "data/maps/Route102/scripts.pory"
	goto Route102Shade
	goto Route102MapscriptBundle_7

Route102MapscriptBundle_15:
# 135 "data/maps/Route102/scripts.pory"
	goto Route102Shade
	goto Route102MapscriptBundle_7

Route102MapscriptBundle_16:
# 136 "data/maps/Route102/scripts.pory"
	goto Route102Shade
	goto Route102MapscriptBundle_7

Route102MapscriptBundle_17:
# 137 "data/maps/Route102/scripts.pory"
	goto Route102Shade
	goto Route102MapscriptBundle_7

Route102MapscriptBundle_18:
# 138 "data/maps/Route102/scripts.pory"
	goto Route102Shade
	goto Route102MapscriptBundle_7

Route102MapscriptBundle_19:
# 139 "data/maps/Route102/scripts.pory"
	goto Route102Shade
	goto Route102MapscriptBundle_7

Route102MapscriptBundle_20:
# 143 "data/maps/Route102/scripts.pory"
	clearflag researcher102
	return

Route102MapscriptBundle_21:
# 142 "data/maps/Route102/scripts.pory"
	goto_if_set Researcherlamentsplayerdefeat, Route102MapscriptBundle_20
	return


Route102TVWeather::
# 151 "data/maps/Route102/scripts.pory"
	goto_if_eq VAR_ROUTE102_WEATHER, 0, Route102Shade
# 152 "data/maps/Route102/scripts.pory"
	goto_if_eq VAR_ROUTE102_WEATHER, 1, Route102Sandstorm1
# 153 "data/maps/Route102/scripts.pory"
	goto_if_eq VAR_ROUTE102_WEATHER, 2, Route102Sandstorm2
# 154 "data/maps/Route102/scripts.pory"
	goto_if_eq VAR_ROUTE102_WEATHER, 3, Route102EndSandtorm
# 156 "data/maps/Route102/scripts.pory"
	release
	return


Route102Shade::
# 160 "data/maps/Route102/scripts.pory"
	setweather WEATHER_SHADE
	return


Route102Sandstorm1::
# 164 "data/maps/Route102/scripts.pory"
	setweather WEATHER_SANDSTORM
# 165 "data/maps/Route102/scripts.pory"
	setvar VAR_ROUTE102_WEATHER, 2
# 166 "data/maps/Route102/scripts.pory"
	playbgm MUS_RUINSMUSIC, TRUE
	return


Route102Sandstorm2::
# 170 "data/maps/Route102/scripts.pory"
	setweather WEATHER_SANDSTORM
# 171 "data/maps/Route102/scripts.pory"
	setvar VAR_ROUTE102_WEATHER, 3
# 172 "data/maps/Route102/scripts.pory"
	playbgm MUS_RUINSMUSIC, TRUE
	return


Route102EndSandtorm::
# 177 "data/maps/Route102/scripts.pory"
	setvar VAR_ROUTE102_WEATHER, 0
	return


PopWeatherMon102::
# 191 "data/maps/Route102/scripts.pory"
	compare VAR_ROUTE102_WEATHER, 3
	goto_if_eq PopWeatherMon102_1
	return

PopWeatherMon102_1:
# 192 "data/maps/Route102/scripts.pory"
	clearflag route102weathermon
	return


Route102ConstructionWorkerMTrapinch::
# 198 "data/maps/Route102/scripts.pory"
	lock
# 199 "data/maps/Route102/scripts.pory"
	applymovement 9, Route102ConstructionWorkerMTrapinch_Movement_0
# 200 "data/maps/Route102/scripts.pory"
	waitmovement 9
# 201 "data/maps/Route102/scripts.pory"
	playmoncry SPECIES_TRAPINCH, CRY_MODE_NORMAL
# 202 "data/maps/Route102/scripts.pory"
	msgbox Route102ConstructionWorkerMTrapinch_Text_0
# 203 "data/maps/Route102/scripts.pory"
	applymovement 9, Route102ConstructionWorkerMTrapinch_Movement_1
# 204 "data/maps/Route102/scripts.pory"
	waitmovement 9
# 205 "data/maps/Route102/scripts.pory"
	release
	return


Route102ConstructionWorkerFDiglett::
# 209 "data/maps/Route102/scripts.pory"
	lock
# 210 "data/maps/Route102/scripts.pory"
	applymovement 11, Route102ConstructionWorkerMTrapinch_Movement_0
# 211 "data/maps/Route102/scripts.pory"
	waitmovement 11
# 212 "data/maps/Route102/scripts.pory"
	playmoncry SPECIES_DIGLETT, CRY_MODE_NORMAL
# 213 "data/maps/Route102/scripts.pory"
	msgbox Route102ConstructionWorkerFDiglett_Text_0
# 214 "data/maps/Route102/scripts.pory"
	applymovement 11, Route102ConstructionWorkerMTrapinch_Movement_1
# 215 "data/maps/Route102/scripts.pory"
	waitmovement 11
# 216 "data/maps/Route102/scripts.pory"
	release
	return


Route102_ConstructionWorkerMBattle::
# 220 "data/maps/Route102/scripts.pory"
	trainerbattle_single TRAINER_RICKY_1, ConstructionWorkerM102_Intro, ConstructionWorkerM102_Outro, Route102_ConstructionWorkerMRegister
# 221 "data/maps/Route102/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 222 "data/maps/Route102/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, Route102_ConstructionWorkerMRematch
# 223 "data/maps/Route102/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 224 "data/maps/Route102/scripts.pory"
	applymovement 1, Route102ConstructionWorkerMTrapinch_Movement_0
# 225 "data/maps/Route102/scripts.pory"
	msgbox Route102_ConstructionWorkerMBattle_Text_0
# 226 "data/maps/Route102/scripts.pory"
	applymovement 9, Route102ConstructionWorkerMTrapinch_Movement_0
# 227 "data/maps/Route102/scripts.pory"
	playmoncry SPECIES_TRAPINCH, CRY_MODE_NORMAL
# 228 "data/maps/Route102/scripts.pory"
	msgbox Route102ConstructionWorkerMTrapinch_Text_0
# 229 "data/maps/Route102/scripts.pory"
	applymovement 1, Route102ConstructionWorkerMTrapinch_Movement_1
# 230 "data/maps/Route102/scripts.pory"
	applymovement 9, Route102ConstructionWorkerMTrapinch_Movement_1
# 231 "data/maps/Route102/scripts.pory"
	waitmovement 9
# 232 "data/maps/Route102/scripts.pory"
	release
	end


Route102_ConstructionWorkerMRegister::
# 237 "data/maps/Route102/scripts.pory"
	special PlayerFaceTrainerAfterBattle
# 238 "data/maps/Route102/scripts.pory"
	waitmovement 1
# 239 "data/maps/Route102/scripts.pory"
	msgbox Route102_ConstructionWorkerMRegister_Text_0
# 243 "data/maps/Route102/scripts.pory"
	register_matchcall TRAINER_RICKY_1
# 244 "data/maps/Route102/scripts.pory"
	release
	end


Route102_ConstructionWorkerMRematch::
# 249 "data/maps/Route102/scripts.pory"
	trainerbattle_rematch TRAINER_RICKY_1, ConstructionWorkerM102_Intro2, ConstructionWorkerM102_Outro2
# 250 "data/maps/Route102/scripts.pory"
	msgbox Route102_ConstructionWorkerMRematch_Text_0
	end


Route102_ConstructionWorkerFBattle::
# 271 "data/maps/Route102/scripts.pory"
	trainerbattle_single TRAINER_LOLA_1, ConstructionWorkerF102_Intro, ConstructionWorkerF102_Outro, Route102_ConstructionWorkerFRegister
# 272 "data/maps/Route102/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 273 "data/maps/Route102/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, Route102_ConstructionWorkerFRematch
# 274 "data/maps/Route102/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 275 "data/maps/Route102/scripts.pory"
	applymovement 3, Route102ConstructionWorkerMTrapinch_Movement_0
# 276 "data/maps/Route102/scripts.pory"
	msgbox Route102_ConstructionWorkerFBattle_Text_0
# 278 "data/maps/Route102/scripts.pory"
	applymovement 3, Route102ConstructionWorkerMTrapinch_Movement_1
# 279 "data/maps/Route102/scripts.pory"
	waitmovement 9
# 280 "data/maps/Route102/scripts.pory"
	release
	end


Route102_ConstructionWorkerFRegister::
# 285 "data/maps/Route102/scripts.pory"
	special PlayerFaceTrainerAfterBattle
# 286 "data/maps/Route102/scripts.pory"
	waitmovement 1
# 287 "data/maps/Route102/scripts.pory"
	msgbox Route102_ConstructionWorkerFRegister_Text_0
# 289 "data/maps/Route102/scripts.pory"
	register_matchcall TRAINER_LOLA_1
# 290 "data/maps/Route102/scripts.pory"
	release
	end


Route102_ConstructionWorkerFRematch::
# 295 "data/maps/Route102/scripts.pory"
	trainerbattle_rematch TRAINER_LOLA_1, ConstructionWorkerF102_Intro2, ConstructionWorkerF102_Outro2
# 296 "data/maps/Route102/scripts.pory"
	msgbox Route102_ConstructionWorkerMRematch_Text_0
	end


Road102BridgeItem::
# 316 "data/maps/Route102/scripts.pory"
	lock
# 317 "data/maps/Route102/scripts.pory"
	finditem ITEM_HARD_STONE
# 320 "data/maps/Route102/scripts.pory"
	removeobject 4
# 321 "data/maps/Route102/scripts.pory"
	releaseall
	return


Route102Weathermon::
# 327 "data/maps/Route102/scripts.pory"
	lock
# 328 "data/maps/Route102/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 329 "data/maps/Route102/scripts.pory"
	applymovement 8, Route102ConstructionWorkerMTrapinch_Movement_0
# 330 "data/maps/Route102/scripts.pory"
	msgbox Route102Weathermon_Text_0
# 331 "data/maps/Route102/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, Route102Weathermon_Text_1, Route102Weathermon_Text_2
# 333 "data/maps/Route102/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq Route102Weathermon_2
Route102Weathermon_1:
# 354 "data/maps/Route102/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq Route102Weathermon_5
Route102Weathermon_4:
# 358 "data/maps/Route102/scripts.pory"
endsandshrewinsandstormscript:
# 359 "data/maps/Route102/scripts.pory"
	waitmessage
# 360 "data/maps/Route102/scripts.pory"
	release
	return

Route102Weathermon_2:
# 334 "data/maps/Route102/scripts.pory"
	waitmessage
# 335 "data/maps/Route102/scripts.pory"
	setwildbattle SPECIES_SANDSHREW, 3
# 336 "data/maps/Route102/scripts.pory"
	dowildbattle
# 337 "data/maps/Route102/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 338 "data/maps/Route102/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_CAUGHT
	goto_if_eq Route102Weathermon_7
# 341 "data/maps/Route102/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq Route102Weathermon_8
# 345 "data/maps/Route102/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_RAN
	goto_if_eq Route102Weathermon_9
# 348 "data/maps/Route102/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED
	goto_if_eq Route102Weathermon_10
	goto Route102Weathermon_1

Route102Weathermon_5:
# 355 "data/maps/Route102/scripts.pory"
	goto endsandshrewinsandstormscript
	goto Route102Weathermon_4

Route102Weathermon_7:
# 339 "data/maps/Route102/scripts.pory"
	setflag route102weathermon
	goto Route102Weathermon_1

Route102Weathermon_8:
# 342 "data/maps/Route102/scripts.pory"
	goto endsandshrewinsandstormscript
# 343 "data/maps/Route102/scripts.pory"
	setflag route102weathermon
	goto Route102Weathermon_1

Route102Weathermon_9:
# 346 "data/maps/Route102/scripts.pory"
	goto endsandshrewinsandstormscript
	goto Route102Weathermon_1

Route102Weathermon_10:
# 349 "data/maps/Route102/scripts.pory"
	goto endsandshrewinsandstormscript
	goto Route102Weathermon_1


Route103ScientistFoundTracks::
# 364 "data/maps/Route102/scripts.pory"
	lock
# 365 "data/maps/Route102/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 367 "data/maps/Route102/scripts.pory"
	playse SE_PIN
# 368 "data/maps/Route102/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, Route103ScientistFoundTracks_Movement_0
# 370 "data/maps/Route102/scripts.pory"
	msgbox Route103ScientistFoundTracks_Text_0
# 371 "data/maps/Route102/scripts.pory"
	closemessage
# 373 "data/maps/Route102/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Route103ScientistFoundTracks_Movement_1
# 374 "data/maps/Route102/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, Route103ScientistFoundTracks_Movement_1
# 375 "data/maps/Route102/scripts.pory"
	waitmovement OBJ_EVENT_ID_NPC_FOLLOWER
# 377 "data/maps/Route102/scripts.pory"
	msgbox Route103ScientistFoundTracks_Text_1
# 381 "data/maps/Route102/scripts.pory"
	setvar VAR_102_SCIENTIST, 2
# 382 "data/maps/Route102/scripts.pory"
	release
	return


Route102Scientist::
# 386 "data/maps/Route102/scripts.pory"
	lock
# 387 "data/maps/Route102/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 389 "data/maps/Route102/scripts.pory"
	compare VAR_102_SCIENTIST, 1
	goto_if_eq Route102Scientist_2
Route102Scientist_1:
# 407 "data/maps/Route102/scripts.pory"
	compare VAR_102_SCIENTIST, 0
	goto_if_eq Route102Scientist_5
Route102Scientist_4:
# 464 "data/maps/Route102/scripts.pory"
	release
	return

Route102Scientist_2:
# 390 "data/maps/Route102/scripts.pory"
	applymovement 7, Route102ConstructionWorkerMTrapinch_Movement_0
# 392 "data/maps/Route102/scripts.pory"
	goto_if_set Researcherlamentsplayerdefeat, Route102Scientist_8
Route102Scientist_7:
# 402 "data/maps/Route102/scripts.pory"
	msgbox Route102Scientist_Text_1
# 404 "data/maps/Route102/scripts.pory"
	goto scientistasksforhelp102
	goto Route102Scientist_1

Route102Scientist_5:
# 408 "data/maps/Route102/scripts.pory"
	setvar VAR_102_SCIENTIST, 1
# 409 "data/maps/Route102/scripts.pory"
	msgbox Route102Scientist_Text_2
# 410 "data/maps/Route102/scripts.pory"
	playse SE_PIN
# 411 "data/maps/Route102/scripts.pory"
	applymovement 7, Route103ScientistFoundTracks_Movement_0
# 412 "data/maps/Route102/scripts.pory"
	checkplayergender
# 413 "data/maps/Route102/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq Route102Scientist_11
Route102Scientist_10:
# 416 "data/maps/Route102/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq Route102Scientist_14
Route102Scientist_13:
# 419 "data/maps/Route102/scripts.pory"
	msgbox Route102Scientist_Text_4
# 424 "data/maps/Route102/scripts.pory"
	applymovement 7, Route102Scientist_Movement_0
# 426 "data/maps/Route102/scripts.pory"
	msgbox Route102Scientist_Text_5
# 429 "data/maps/Route102/scripts.pory"
	applymovement 7, Route102ConstructionWorkerMTrapinch_Movement_0
# 431 "data/maps/Route102/scripts.pory"
	msgbox Route102Scientist_Text_6
# 438 "data/maps/Route102/scripts.pory"
scientistasksforhelp102:
# 439 "data/maps/Route102/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, Route102Scientist_Text_7, Route102Scientist_Text_8
# 440 "data/maps/Route102/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq Route102Scientist_17
Route102Scientist_16:
# 456 "data/maps/Route102/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq Route102Scientist_19
	goto Route102Scientist_4

Route102Scientist_8:
# 394 "data/maps/Route102/scripts.pory"
	msgbox Route102Scientist_Text_0
# 399 "data/maps/Route102/scripts.pory"
	clearflag Researcherlamentsplayerdefeat
# 400 "data/maps/Route102/scripts.pory"
	goto scientistasksforhelp102
	goto Route102Scientist_7

Route102Scientist_11:
# 414 "data/maps/Route102/scripts.pory"
	msgbox Route102Scientist_Text_3
	goto Route102Scientist_10

Route102Scientist_14:
# 417 "data/maps/Route102/scripts.pory"
	msgbox Route102Scientist_Text_3
	goto Route102Scientist_13

Route102Scientist_17:
# 440 "data/maps/Route102/scripts.pory"
	msgbox Route102Scientist_Text_9
# 446 "data/maps/Route102/scripts.pory"
	setfollowernpc LOCALID_102_RESEARCHER, FNPC_ALL, Route102Scientistfollowchat, 0
# 447 "data/maps/Route102/scripts.pory"
	removeobject 7
# 448 "data/maps/Route102/scripts.pory"
	setflag researcher102
# 449 "data/maps/Route102/scripts.pory"
	setflag Researcherlamentsplayerdefeat
# 450 "data/maps/Route102/scripts.pory"
	clearflag SanctumWartz
	goto Route102Scientist_16

Route102Scientist_19:
# 457 "data/maps/Route102/scripts.pory"
	msgbox Route102Scientist_Text_10
# 460 "data/maps/Route102/scripts.pory"
	setflag SanctumWartz
	goto Route102Scientist_4


Route102Scientistfollowchat::
# 469 "data/maps/Route102/scripts.pory"
	lock
# 470 "data/maps/Route102/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, Route102ConstructionWorkerMTrapinch_Movement_0
# 472 "data/maps/Route102/scripts.pory"
	msgbox Route102Scientistfollowchat_Text_0
# 474 "data/maps/Route102/scripts.pory"
	dynmultichoice 0, 0, TRUE, 5, 0, DYN_MULTICHOICE_CB_NONE, Route102Scientistfollowchat_Text_1, Route102Scientistfollowchat_Text_2, Route102Scientistfollowchat_Text_3, Route102Scientistfollowchat_Text_4, Route102Scientistfollowchat_Text_5
# 475 "data/maps/Route102/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq Route102Scientistfollowchat_2
Route102Scientistfollowchat_1:
# 481 "data/maps/Route102/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq Route102Scientistfollowchat_5
Route102Scientistfollowchat_4:
# 509 "data/maps/Route102/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq Route102Scientistfollowchat_8
Route102Scientistfollowchat_7:
# 516 "data/maps/Route102/scripts.pory"
	compare VAR_RESULT, 3
	goto_if_eq Route102Scientistfollowchat_13
Route102Scientistfollowchat_12:
# 533 "data/maps/Route102/scripts.pory"
	compare VAR_RESULT, 3
	goto_if_eq Route102Scientistfollowchat_16
Route102Scientistfollowchat_15:
# 536 "data/maps/Route102/scripts.pory"
endofscientistfollow103:
# 537 "data/maps/Route102/scripts.pory"
	release
	return

Route102Scientistfollowchat_2:
# 476 "data/maps/Route102/scripts.pory"
	msgbox Route102Scientistfollowchat_Text_6
	goto Route102Scientistfollowchat_1

Route102Scientistfollowchat_5:
# 482 "data/maps/Route102/scripts.pory"
	msgbox Route102Scientistfollowchat_Text_7
# 486 "data/maps/Route102/scripts.pory"
	goto_if_set FLAG_SYS_POKEDEX_GET, Route102Scientistfollowchat_10
	goto Route102Scientistfollowchat_4

Route102Scientistfollowchat_8:
# 510 "data/maps/Route102/scripts.pory"
	msgbox Route102Scientistfollowchat_Text_10
	goto Route102Scientistfollowchat_7

Route102Scientistfollowchat_10:
# 487 "data/maps/Route102/scripts.pory"
	msgbox Route102Scientistfollowchat_Text_8
# 489 "data/maps/Route102/scripts.pory"
	setflag researcherin102sawdevondex
# 490 "data/maps/Route102/scripts.pory"
	closemessage
# 492 "data/maps/Route102/scripts.pory"
	playse SE_DEX_SCROLL
# 493 "data/maps/Route102/scripts.pory"
	waitse
# 494 "data/maps/Route102/scripts.pory"
	playse SE_DEX_SCROLL
# 495 "data/maps/Route102/scripts.pory"
	waitse
# 496 "data/maps/Route102/scripts.pory"
	playse SE_DEX_SEARCH
# 497 "data/maps/Route102/scripts.pory"
	waitse
# 498 "data/maps/Route102/scripts.pory"
	playse SE_DEX_PAGE
# 499 "data/maps/Route102/scripts.pory"
	waitse
# 501 "data/maps/Route102/scripts.pory"
	setseenmon SPECIES_WARTZ
# 503 "data/maps/Route102/scripts.pory"
	msgbox Route102Scientistfollowchat_Text_9
	goto Route102Scientistfollowchat_4

Route102Scientistfollowchat_13:
# 517 "data/maps/Route102/scripts.pory"
	msgbox Route102Scientistfollowchat_Text_11
# 520 "data/maps/Route102/scripts.pory"
	closemessage
# 522 "data/maps/Route102/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 523 "data/maps/Route102/scripts.pory"
	destroyfollowernpc
# 524 "data/maps/Route102/scripts.pory"
	addobject 7
# 525 "data/maps/Route102/scripts.pory"
	clearflag researcher102
# 526 "data/maps/Route102/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 527 "data/maps/Route102/scripts.pory"
	setvar VAR_102_SCIENTIST, 1
# 528 "data/maps/Route102/scripts.pory"
	goto endofscientistfollow103
	goto Route102Scientistfollowchat_12

Route102Scientistfollowchat_16:
# 534 "data/maps/Route102/scripts.pory"
	msgbox Route102Scientistfollowchat_Text_12
	goto Route102Scientistfollowchat_15


Route102ScientistNottoGreatCrater::
# 541 "data/maps/Route102/scripts.pory"
	lock
# 542 "data/maps/Route102/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, Route102ConstructionWorkerMTrapinch_Movement_0
# 543 "data/maps/Route102/scripts.pory"
	msgbox Route102ScientistNottoGreatCrater_Text_0
# 547 "data/maps/Route102/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, Route102ScientistNottoGreatCrater_Movement_0
# 548 "data/maps/Route102/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Route102ScientistNottoGreatCrater_Movement_0
# 549 "data/maps/Route102/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 550 "data/maps/Route102/scripts.pory"
	release
	return


Route102ScientistNottoPetalburg::
# 554 "data/maps/Route102/scripts.pory"
	lock
# 555 "data/maps/Route102/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, Route102ConstructionWorkerMTrapinch_Movement_0
# 556 "data/maps/Route102/scripts.pory"
	msgbox Route102ScientistNottoPetalburg_Text_0
# 559 "data/maps/Route102/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, Route102ScientistNottoPetalburg_Movement_0
# 560 "data/maps/Route102/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Route102ScientistNottoPetalburg_Movement_0
# 561 "data/maps/Route102/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 562 "data/maps/Route102/scripts.pory"
	release
	return


Route102ScientistNottoOldale::
# 566 "data/maps/Route102/scripts.pory"
	lock
# 567 "data/maps/Route102/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, Route102ConstructionWorkerMTrapinch_Movement_0
# 568 "data/maps/Route102/scripts.pory"
	msgbox Route102ScientistNottoOldale_Text_0
# 571 "data/maps/Route102/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, Route102ScientistNottoOldale_Movement_0
# 572 "data/maps/Route102/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Route102ScientistNottoOldale_Movement_0
# 573 "data/maps/Route102/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 574 "data/maps/Route102/scripts.pory"
	release
	return


Route102ConstructionShedSign::
# 578 "data/maps/Route102/scripts.pory"
	lock
# 579 "data/maps/Route102/scripts.pory"
	msgbox Route102ConstructionShedSign_Text_0
	return


Route102OldaleSign::
# 583 "data/maps/Route102/scripts.pory"
	lock
# 584 "data/maps/Route102/scripts.pory"
	msgbox Route102OldaleSign_Text_0
# 585 "data/maps/Route102/scripts.pory"
	release
	return


Route102Wheelbarrow::
# 589 "data/maps/Route102/scripts.pory"
	lock
# 590 "data/maps/Route102/scripts.pory"
	msgbox Route102Wheelbarrow_Text_0
# 591 "data/maps/Route102/scripts.pory"
	release
	return


Route102Excavator::
# 598 "data/maps/Route102/scripts.pory"
	lock
	checkitem ITEM_SCIZORITE
# 0 "data/maps/Route102/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Route102Excavator_2
# 605 "data/maps/Route102/scripts.pory"
	msgbox Route102Excavator_Text_1
# 606 "data/maps/Route102/scripts.pory"
	dofieldeffectsparkle 51, 8, 9
Route102Excavator_1:
# 607 "data/maps/Route102/scripts.pory"
	release
	return

Route102Excavator_2:
# 601 "data/maps/Route102/scripts.pory"
	msgbox Route102Excavator_Text_0
	goto Route102Excavator_1


Route102ExcavatorFuelScooper::
# 616 "data/maps/Route102/scripts.pory"
	lock
# 618 "data/maps/Route102/scripts.pory"
	goto_if_set route102excavatorfuel, Route102ExcavatorFuelScooper_2
Route102ExcavatorFuelScooper_1:
# 623 "data/maps/Route102/scripts.pory"
	goto_if_unset route102excavatorfuel, Route102ExcavatorFuelScooper_5
Route102ExcavatorFuelScooper_4:
# 743 "data/maps/Route102/scripts.pory"
endoffuelscooper3:
# 744 "data/maps/Route102/scripts.pory"
	release
	return

Route102ExcavatorFuelScooper_2:
# 620 "data/maps/Route102/scripts.pory"
	msgbox Route102ExcavatorFuelScooper_Text_0
# 621 "data/maps/Route102/scripts.pory"
	goto endoffuelscooper3
	goto Route102ExcavatorFuelScooper_1

Route102ExcavatorFuelScooper_5:
# 627 "data/maps/Route102/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 4
	goto_if_eq Route102ExcavatorFuelScooper_8
Route102ExcavatorFuelScooper_7:
# 633 "data/maps/Route102/scripts.pory"
	msgbox Route102ExcavatorFuelScooper_Text_2
# 634 "data/maps/Route102/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, Route102Weathermon_Text_1, Route102Weathermon_Text_2
# 636 "data/maps/Route102/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq Route102ExcavatorFuelScooper_11
Route102ExcavatorFuelScooper_10:
# 640 "data/maps/Route102/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq Route102ExcavatorFuelScooper_13
	goto Route102ExcavatorFuelScooper_4

Route102ExcavatorFuelScooper_8:
# 628 "data/maps/Route102/scripts.pory"
	msgbox Route102ExcavatorFuelScooper_Text_1
# 631 "data/maps/Route102/scripts.pory"
	goto endoffuelscooper3
	goto Route102ExcavatorFuelScooper_7

Route102ExcavatorFuelScooper_11:
# 637 "data/maps/Route102/scripts.pory"
	goto endoffuelscooper
	goto Route102ExcavatorFuelScooper_10

Route102ExcavatorFuelScooper_13:
# 642 "data/maps/Route102/scripts.pory"
	closemessage
# 644 "data/maps/Route102/scripts.pory"
	playse SE_M_GIGA_DRAIN
# 645 "data/maps/Route102/scripts.pory"
	waitse
# 646 "data/maps/Route102/scripts.pory"
	playse SE_M_GIGA_DRAIN
# 647 "data/maps/Route102/scripts.pory"
	waitse
# 650 "data/maps/Route102/scripts.pory"
	addvar VAR_FUELSCOOPERLEVEL, + 1
# 652 "data/maps/Route102/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 1
	goto_if_eq Route102ExcavatorFuelScooper_16
Route102ExcavatorFuelScooper_15:
# 656 "data/maps/Route102/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 2
	goto_if_eq Route102ExcavatorFuelScooper_19
Route102ExcavatorFuelScooper_18:
# 660 "data/maps/Route102/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 3
	goto_if_eq Route102ExcavatorFuelScooper_22
Route102ExcavatorFuelScooper_21:
# 664 "data/maps/Route102/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 4
	goto_if_eq Route102ExcavatorFuelScooper_25
Route102ExcavatorFuelScooper_24:
# 669 "data/maps/Route102/scripts.pory"
	setflag FLAG_TEMP_HIDE_FOLLOWER
# 670 "data/maps/Route102/scripts.pory"
	hidefollower
# 672 "data/maps/Route102/scripts.pory"
	clearflag route102excavatormons
# 673 "data/maps/Route102/scripts.pory"
	addobject 6
# 674 "data/maps/Route102/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Route102ExcavatorFuelScooper_Movement_0
# 675 "data/maps/Route102/scripts.pory"
	applymovement OBJ_EVENT_ID_FOLLOWER, Route102ExcavatorFuelScooper_Movement_0
# 676 "data/maps/Route102/scripts.pory"
	waitmovement
# 678 "data/maps/Route102/scripts.pory"
	setvar VAR_0x8004, 2
# 679 "data/maps/Route102/scripts.pory"
	setvar VAR_0x8005, 6
# 680 "data/maps/Route102/scripts.pory"
	setvar VAR_0x8006, 4
# 681 "data/maps/Route102/scripts.pory"
	setvar VAR_0x8007, 4
# 682 "data/maps/Route102/scripts.pory"
	playse SE_M_DIG
# 683 "data/maps/Route102/scripts.pory"
	special ShakeCamera
# 685 "data/maps/Route102/scripts.pory"
	waitse
# 687 "data/maps/Route102/scripts.pory"
	addobject 2
# 688 "data/maps/Route102/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Route102ExcavatorFuelScooper_Movement_0
# 689 "data/maps/Route102/scripts.pory"
	applymovement OBJ_EVENT_ID_FOLLOWER, Route102ExcavatorFuelScooper_Movement_0
# 690 "data/maps/Route102/scripts.pory"
	waitmovement
# 692 "data/maps/Route102/scripts.pory"
	setvar VAR_0x8004, 2
# 693 "data/maps/Route102/scripts.pory"
	setvar VAR_0x8005, 6
# 694 "data/maps/Route102/scripts.pory"
	setvar VAR_0x8006, 4
# 695 "data/maps/Route102/scripts.pory"
	setvar VAR_0x8007, 4
# 696 "data/maps/Route102/scripts.pory"
	playse SE_M_DIG
# 697 "data/maps/Route102/scripts.pory"
	special ShakeCamera
# 699 "data/maps/Route102/scripts.pory"
	waitse
# 701 "data/maps/Route102/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Route102ExcavatorFuelScooper_Movement_1
# 702 "data/maps/Route102/scripts.pory"
	applymovement OBJ_EVENT_ID_FOLLOWER, Route102ExcavatorFuelScooper_Movement_1
# 703 "data/maps/Route102/scripts.pory"
	waitmovement
# 706 "data/maps/Route102/scripts.pory"
	msgbox Route102ExcavatorFuelScooper_Text_7
# 708 "data/maps/Route102/scripts.pory"
	playmoncry SPECIES_TRAPINCH, CRY_MODE_HIGH_PITCH
# 710 "data/maps/Route102/scripts.pory"
	msgbox Route102ExcavatorFuelScooper_Text_8
# 712 "data/maps/Route102/scripts.pory"
	setwilddoubleflag
# 713 "data/maps/Route102/scripts.pory"
	setwildbattle SPECIES_TRAPINCH, 13, ITEM_NONE, SPECIES_TRAPINCH, 13, ITEM_NONE
# 714 "data/maps/Route102/scripts.pory"
	dowildbattle
# 716 "data/maps/Route102/scripts.pory"
	setvar VAR_0x8004, 2
# 717 "data/maps/Route102/scripts.pory"
	setvar VAR_0x8005, 6
# 718 "data/maps/Route102/scripts.pory"
	setvar VAR_0x8006, 4
# 719 "data/maps/Route102/scripts.pory"
	setvar VAR_0x8007, 4
# 720 "data/maps/Route102/scripts.pory"
	playse SE_M_DIG
# 721 "data/maps/Route102/scripts.pory"
	special ShakeCamera
# 722 "data/maps/Route102/scripts.pory"
	removeobject 2
# 723 "data/maps/Route102/scripts.pory"
	waitse
# 725 "data/maps/Route102/scripts.pory"
	setvar VAR_0x8004, 2
# 726 "data/maps/Route102/scripts.pory"
	setvar VAR_0x8005, 6
# 727 "data/maps/Route102/scripts.pory"
	setvar VAR_0x8006, 4
# 728 "data/maps/Route102/scripts.pory"
	setvar VAR_0x8007, 4
# 729 "data/maps/Route102/scripts.pory"
	playse SE_M_DIG
# 730 "data/maps/Route102/scripts.pory"
	special ShakeCamera
# 731 "data/maps/Route102/scripts.pory"
	removeobject 6
# 732 "data/maps/Route102/scripts.pory"
	waitse
# 734 "data/maps/Route102/scripts.pory"
	setflag route102excavatormons
# 735 "data/maps/Route102/scripts.pory"
	setflag route102excavatorfuel
# 737 "data/maps/Route102/scripts.pory"
	clearflag FLAG_TEMP_HIDE_FOLLOWER
	goto Route102ExcavatorFuelScooper_4

Route102ExcavatorFuelScooper_16:
# 653 "data/maps/Route102/scripts.pory"
	msgbox Route102ExcavatorFuelScooper_Text_3
	goto Route102ExcavatorFuelScooper_15

Route102ExcavatorFuelScooper_19:
# 657 "data/maps/Route102/scripts.pory"
	msgbox Route102ExcavatorFuelScooper_Text_4
	goto Route102ExcavatorFuelScooper_18

Route102ExcavatorFuelScooper_22:
# 661 "data/maps/Route102/scripts.pory"
	msgbox Route102ExcavatorFuelScooper_Text_5
	goto Route102ExcavatorFuelScooper_21

Route102ExcavatorFuelScooper_25:
# 665 "data/maps/Route102/scripts.pory"
	playfanfare MUS_RG_PHOTO
# 666 "data/maps/Route102/scripts.pory"
	msgbox Route102ExcavatorFuelScooper_Text_6
	goto Route102ExcavatorFuelScooper_24


Route102Bulldozer::
# 754 "data/maps/Route102/scripts.pory"
	lock
	checkitem ITEM_SCIZORITE
# 0 "data/maps/Route102/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Route102Bulldozer_2
# 762 "data/maps/Route102/scripts.pory"
	msgbox Route102Bulldozer_Text_1
# 764 "data/maps/Route102/scripts.pory"
	dofieldeffectsparkle 40, 11, 9
Route102Bulldozer_1:
# 765 "data/maps/Route102/scripts.pory"
	release
	return

Route102Bulldozer_2:
# 757 "data/maps/Route102/scripts.pory"
	msgbox Route102Bulldozer_Text_0
	goto Route102Bulldozer_1


Route102Crane::
# 772 "data/maps/Route102/scripts.pory"
	lock
# 773 "data/maps/Route102/scripts.pory"
	msgbox Route102Crane_Text_0
# 774 "data/maps/Route102/scripts.pory"
	release
	return


Route102Beams::
# 778 "data/maps/Route102/scripts.pory"
	lock
# 779 "data/maps/Route102/scripts.pory"
	msgbox Route102Beams_Text_0
# 780 "data/maps/Route102/scripts.pory"
	release
	return


Route102CautionSign::
# 784 "data/maps/Route102/scripts.pory"
	lock
# 785 "data/maps/Route102/scripts.pory"
	msgbox Route102CautionSign_Text_0
# 786 "data/maps/Route102/scripts.pory"
	release
	return


Route102Cactus::
# 790 "data/maps/Route102/scripts.pory"
	lock
# 791 "data/maps/Route102/scripts.pory"
	msgbox Route102Cactus_Text_0
# 792 "data/maps/Route102/scripts.pory"
	release
	return


Route102Asphalt::
# 796 "data/maps/Route102/scripts.pory"
	lock
# 797 "data/maps/Route102/scripts.pory"
	msgbox Route102Asphalt_Text_0
# 798 "data/maps/Route102/scripts.pory"
	release
	return


Route102ScammerApproach0::
# 803 "data/maps/Route102/scripts.pory"
	lock
# 804 "data/maps/Route102/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 805 "data/maps/Route102/scripts.pory"
	playse SE_PIN
# 806 "data/maps/Route102/scripts.pory"
	applymovement 10, Route102ScammerApproach0_Movement_0
# 807 "data/maps/Route102/scripts.pory"
	waitmovement 10
# 808 "data/maps/Route102/scripts.pory"
	msgbox Route102ScammerApproach0_Text_0
# 810 "data/maps/Route102/scripts.pory"
	goto route102scammerafterapproach
	return


Route102ScammerApproach1::
# 815 "data/maps/Route102/scripts.pory"
	lock
# 816 "data/maps/Route102/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 817 "data/maps/Route102/scripts.pory"
	playse SE_PIN
# 818 "data/maps/Route102/scripts.pory"
	applymovement 10, Route102ScammerApproach0_Movement_0
# 819 "data/maps/Route102/scripts.pory"
	waitmovement 10
# 820 "data/maps/Route102/scripts.pory"
	msgbox Route102ScammerApproach0_Text_0
# 822 "data/maps/Route102/scripts.pory"
	applymovement 10, Route102ScammerApproach1_Movement_0
# 823 "data/maps/Route102/scripts.pory"
	waitmovement 10
# 824 "data/maps/Route102/scripts.pory"
	goto route102scammerafterapproach
	return


Route102ScammerApproach2::
# 829 "data/maps/Route102/scripts.pory"
	lock
# 830 "data/maps/Route102/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 831 "data/maps/Route102/scripts.pory"
	playse SE_PIN
# 832 "data/maps/Route102/scripts.pory"
	applymovement 10, Route102ScammerApproach0_Movement_0
# 833 "data/maps/Route102/scripts.pory"
	waitmovement
# 834 "data/maps/Route102/scripts.pory"
	msgbox Route102ScammerApproach0_Text_0
# 836 "data/maps/Route102/scripts.pory"
	applymovement 10, Route102ScammerApproach2_Movement_0
# 837 "data/maps/Route102/scripts.pory"
	waitmovement 10
# 838 "data/maps/Route102/scripts.pory"
	goto route102scammerafterapproach
	return


Route102ScammerApproach3::
# 843 "data/maps/Route102/scripts.pory"
	lock
# 844 "data/maps/Route102/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 845 "data/maps/Route102/scripts.pory"
	playse SE_PIN
# 846 "data/maps/Route102/scripts.pory"
	applymovement 10, Route102ScammerApproach0_Movement_0
# 847 "data/maps/Route102/scripts.pory"
	waitmovement
# 848 "data/maps/Route102/scripts.pory"
	msgbox Route102ScammerApproach0_Text_0
# 850 "data/maps/Route102/scripts.pory"
	applymovement 10, Route102ScammerApproach3_Movement_0
# 851 "data/maps/Route102/scripts.pory"
	waitmovement 10
# 852 "data/maps/Route102/scripts.pory"
	goto route102scammerafterapproach
	return


Route102ScammerApproach4::
# 857 "data/maps/Route102/scripts.pory"
	lock
# 858 "data/maps/Route102/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 859 "data/maps/Route102/scripts.pory"
	playse SE_PIN
# 860 "data/maps/Route102/scripts.pory"
	applymovement 10, Route102ScammerApproach0_Movement_0
# 861 "data/maps/Route102/scripts.pory"
	waitmovement
# 862 "data/maps/Route102/scripts.pory"
	msgbox Route102ScammerApproach0_Text_0
# 864 "data/maps/Route102/scripts.pory"
	applymovement 10, Route102ScammerApproach4_Movement_0
# 865 "data/maps/Route102/scripts.pory"
	waitmovement 10
# 866 "data/maps/Route102/scripts.pory"
	goto route102scammerafterapproach
	return


Route102ScammerIdle::
# 871 "data/maps/Route102/scripts.pory"
	lock
# 872 "data/maps/Route102/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 873 "data/maps/Route102/scripts.pory"
	applymovement 10, Route102ConstructionWorkerMTrapinch_Movement_0
# 874 "data/maps/Route102/scripts.pory"
	waitmovement 10
# 876 "data/maps/Route102/scripts.pory"
	compare VAR_102CANDYSCAMMER, 0
	goto_if_eq Route102ScammerIdle_2
Route102ScammerIdle_1:
# 935 "data/maps/Route102/scripts.pory"
	compare VAR_102CANDYSCAMMER, 1
	goto_if_eq Route102ScammerIdle_5
Route102ScammerIdle_4:
# 993 "data/maps/Route102/scripts.pory"
endofroute102scammer:
# 994 "data/maps/Route102/scripts.pory"
	release
	return

Route102ScammerIdle_2:
# 879 "data/maps/Route102/scripts.pory"
	msgbox Route102ScammerApproach0_Text_0
# 881 "data/maps/Route102/scripts.pory"
route102scammerafterapproach:
# 882 "data/maps/Route102/scripts.pory"
	closemessage
# 883 "data/maps/Route102/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Route102ScammerIdle_Movement_0
# 884 "data/maps/Route102/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 885 "data/maps/Route102/scripts.pory"
	msgbox Route102ScammerIdle_Text_0
# 887 "data/maps/Route102/scripts.pory"
scammer102candybuychoice:
# 888 "data/maps/Route102/scripts.pory"
	showmoneybox 18, 0
# 889 "data/maps/Route102/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, Route102ScammerIdle_Text_1, Route102ScammerIdle_Text_2
# 890 "data/maps/Route102/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq Route102ScammerIdle_8
Route102ScammerIdle_7:
# 920 "data/maps/Route102/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq Route102ScammerIdle_13
	goto Route102ScammerIdle_1

Route102ScammerIdle_5:
# 938 "data/maps/Route102/scripts.pory"
	goto_if_unset confronted102candyscammer, Route102ScammerIdle_10
# 986 "data/maps/Route102/scripts.pory"
	msgbox Route102ScammerIdle_Text_18
# 988 "data/maps/Route102/scripts.pory"
	goto endofroute102scammer
	goto Route102ScammerIdle_4

Route102ScammerIdle_8:
# 891 "data/maps/Route102/scripts.pory"
	checkmoney 500
# 892 "data/maps/Route102/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Route102ScammerIdle_16
Route102ScammerIdle_15:
# 911 "data/maps/Route102/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Route102ScammerIdle_23
	goto Route102ScammerIdle_7

Route102ScammerIdle_10:
# 940 "data/maps/Route102/scripts.pory"
	goto_if_unset boughtrarecandyfrom102scammer, Route102ScammerIdle_20
Route102ScammerIdle_18:
# 946 "data/maps/Route102/scripts.pory"
	goto_if_set boughtrarecandyfrom102scammer, Route102ScammerIdle_27
Route102ScammerIdle_25:
# 952 "data/maps/Route102/scripts.pory"
	goto_if_set boughtrarecandyfrom102scammer, Route102ScammerIdle_31
	goto Route102ScammerIdle_4

Route102ScammerIdle_13:
# 921 "data/maps/Route102/scripts.pory"
	hidemoneybox
# 922 "data/maps/Route102/scripts.pory"
	msgbox Route102ScammerIdle_Text_6
# 923 "data/maps/Route102/scripts.pory"
	setvar VAR_102CANDYSCAMMER, 1
# 924 "data/maps/Route102/scripts.pory"
	clearflag devonreturnstooldale
# 925 "data/maps/Route102/scripts.pory"
	clearflag warehousemanagerandabra
# 926 "data/maps/Route102/scripts.pory"
	setflag warehousemanchine
# 927 "data/maps/Route102/scripts.pory"
	setflag FLAG_ITEM_WAREHOUSEMONEYBAGS
# 928 "data/maps/Route102/scripts.pory"
	goto endofroute102scammer
	goto Route102ScammerIdle_1

Route102ScammerIdle_16:
# 893 "data/maps/Route102/scripts.pory"
	removemoney 500
# 894 "data/maps/Route102/scripts.pory"
	updatemoneybox
# 895 "data/maps/Route102/scripts.pory"
	playse SE_SHOP
# 896 "data/maps/Route102/scripts.pory"
	waitse
# 897 "data/maps/Route102/scripts.pory"
	hidemoneybox
# 899 "data/maps/Route102/scripts.pory"
	msgbox Route102ScammerIdle_Text_3
# 900 "data/maps/Route102/scripts.pory"
	giveitem ITEM_EXP_CANDY_XS
# 901 "data/maps/Route102/scripts.pory"
	msgbox Route102ScammerIdle_Text_4
# 902 "data/maps/Route102/scripts.pory"
	setflag boughtrarecandyfrom102scammer
# 903 "data/maps/Route102/scripts.pory"
	setvar VAR_102CANDYSCAMMER, 1
# 904 "data/maps/Route102/scripts.pory"
	clearflag devonreturnstooldale
# 905 "data/maps/Route102/scripts.pory"
	clearflag warehousemanagerandabra
# 906 "data/maps/Route102/scripts.pory"
	setflag warehousemanchine
# 907 "data/maps/Route102/scripts.pory"
	setflag FLAG_ITEM_WAREHOUSEMONEYBAGS
# 908 "data/maps/Route102/scripts.pory"
	goto endofroute102scammer
	goto Route102ScammerIdle_15

Route102ScammerIdle_19:
# 942 "data/maps/Route102/scripts.pory"
	msgbox Route102ScammerIdle_Text_7
# 943 "data/maps/Route102/scripts.pory"
	goto scammer102candybuychoice
	goto Route102ScammerIdle_18

Route102ScammerIdle_20:
	checkitem ITEM_EXP_CANDY_XS
# 0 "data/maps/Route102/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Route102ScammerIdle_19
	goto Route102ScammerIdle_18

Route102ScammerIdle_23:
# 912 "data/maps/Route102/scripts.pory"
	msgbox Route102ScammerIdle_Text_5
# 915 "data/maps/Route102/scripts.pory"
	goto endofroute102scammer
	goto Route102ScammerIdle_7

Route102ScammerIdle_26:
# 948 "data/maps/Route102/scripts.pory"
	msgbox Route102ScammerIdle_Text_8
# 949 "data/maps/Route102/scripts.pory"
	goto endofroute102scammer
	goto Route102ScammerIdle_25

Route102ScammerIdle_27:
	checkitem ITEM_EXP_CANDY_XS
# 0 "data/maps/Route102/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Route102ScammerIdle_26
	goto Route102ScammerIdle_25

Route102ScammerIdle_30:
# 954 "data/maps/Route102/scripts.pory"
	msgbox Route102ScammerIdle_Text_9
# 955 "data/maps/Route102/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, Route102ScammerIdle_Text_10, Route102ScammerIdle_Text_11
# 956 "data/maps/Route102/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq Route102ScammerIdle_35
Route102ScammerIdle_34:
# 977 "data/maps/Route102/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq Route102ScammerIdle_37
	goto Route102ScammerIdle_4

Route102ScammerIdle_31:
	checkitem ITEM_EXP_CANDY_XS
# 0 "data/maps/Route102/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Route102ScammerIdle_30
	goto Route102ScammerIdle_4

Route102ScammerIdle_35:
# 958 "data/maps/Route102/scripts.pory"
	msgbox Route102ScammerIdle_Text_12
# 959 "data/maps/Route102/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, Route102ScammerIdle_Text_13, Route102ScammerIdle_Text_14
# 960 "data/maps/Route102/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq Route102ScammerIdle_40
Route102ScammerIdle_39:
# 970 "data/maps/Route102/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq Route102ScammerIdle_42
	goto Route102ScammerIdle_34

Route102ScammerIdle_37:
# 978 "data/maps/Route102/scripts.pory"
	msgbox Route102ScammerIdle_Text_17
# 979 "data/maps/Route102/scripts.pory"
	goto endofroute102scammer
	goto Route102ScammerIdle_4

Route102ScammerIdle_40:
# 961 "data/maps/Route102/scripts.pory"
	msgbox Route102ScammerIdle_Text_15
# 967 "data/maps/Route102/scripts.pory"
	setflag confronted102candyscammer
# 968 "data/maps/Route102/scripts.pory"
	goto endofroute102scammer
	goto Route102ScammerIdle_39

Route102ScammerIdle_42:
# 971 "data/maps/Route102/scripts.pory"
	msgbox Route102ScammerIdle_Text_16
# 972 "data/maps/Route102/scripts.pory"
	goto endofroute102scammer
	goto Route102ScammerIdle_34


# 199 "data/maps/Route102/scripts.pory"
Route102ConstructionWorkerMTrapinch_Movement_0:
# 199 "data/maps/Route102/scripts.pory"
	face_player
	step_end

# 203 "data/maps/Route102/scripts.pory"
Route102ConstructionWorkerMTrapinch_Movement_1:
# 203 "data/maps/Route102/scripts.pory"
	face_down
	step_end

# 368 "data/maps/Route102/scripts.pory"
Route103ScientistFoundTracks_Movement_0:
# 368 "data/maps/Route102/scripts.pory"
	face_player
# 368 "data/maps/Route102/scripts.pory"
	emote_exclamation_mark
	step_end

# 373 "data/maps/Route102/scripts.pory"
Route103ScientistFoundTracks_Movement_1:
# 373 "data/maps/Route102/scripts.pory"
	walk_up
# 373 "data/maps/Route102/scripts.pory"
	walk_up
# 373 "data/maps/Route102/scripts.pory"
	walk_up
# 373 "data/maps/Route102/scripts.pory"
	face_right
	step_end

# 424 "data/maps/Route102/scripts.pory"
Route102Scientist_Movement_0:
# 424 "data/maps/Route102/scripts.pory"
	face_away_player
	step_end

# 547 "data/maps/Route102/scripts.pory"
Route102ScientistNottoGreatCrater_Movement_0:
# 547 "data/maps/Route102/scripts.pory"
	walk_up
	step_end

# 559 "data/maps/Route102/scripts.pory"
Route102ScientistNottoPetalburg_Movement_0:
# 559 "data/maps/Route102/scripts.pory"
	walk_right
	step_end

# 571 "data/maps/Route102/scripts.pory"
Route102ScientistNottoOldale_Movement_0:
# 571 "data/maps/Route102/scripts.pory"
	walk_left
	step_end

# 674 "data/maps/Route102/scripts.pory"
Route102ExcavatorFuelScooper_Movement_0:
# 674 "data/maps/Route102/scripts.pory"
	face_left
	step_end

# 701 "data/maps/Route102/scripts.pory"
Route102ExcavatorFuelScooper_Movement_1:
# 701 "data/maps/Route102/scripts.pory"
	face_right
	step_end

# 806 "data/maps/Route102/scripts.pory"
Route102ScammerApproach0_Movement_0:
# 806 "data/maps/Route102/scripts.pory"
	emote_exclamation_mark
	step_end

# 822 "data/maps/Route102/scripts.pory"
Route102ScammerApproach1_Movement_0:
# 822 "data/maps/Route102/scripts.pory"
	walk_down
	step_end

# 836 "data/maps/Route102/scripts.pory"
Route102ScammerApproach2_Movement_0:
# 836 "data/maps/Route102/scripts.pory"
	walk_down
# 836 "data/maps/Route102/scripts.pory"
	walk_down
	step_end

# 850 "data/maps/Route102/scripts.pory"
Route102ScammerApproach3_Movement_0:
# 850 "data/maps/Route102/scripts.pory"
	walk_down
# 850 "data/maps/Route102/scripts.pory"
	walk_down
# 850 "data/maps/Route102/scripts.pory"
	walk_down
	step_end

# 864 "data/maps/Route102/scripts.pory"
Route102ScammerApproach4_Movement_0:
# 864 "data/maps/Route102/scripts.pory"
	walk_down
# 864 "data/maps/Route102/scripts.pory"
	walk_down
# 864 "data/maps/Route102/scripts.pory"
	walk_down
# 864 "data/maps/Route102/scripts.pory"
	walk_down
	step_end

# 883 "data/maps/Route102/scripts.pory"
Route102ScammerIdle_Movement_0:
# 883 "data/maps/Route102/scripts.pory"
	face_up
	step_end

Route102ConstructionWorkerMTrapinch_Text_0:
# 202 "data/maps/Route102/scripts.pory"
	.string "Traaaa!$"

Route102ConstructionWorkerFDiglett_Text_0:
# 213 "data/maps/Route102/scripts.pory"
	.string "Di-diiiig!$"

Route102_ConstructionWorkerMBattle_Text_0:
# 225 "data/maps/Route102/scripts.pory"
	.string "Thanks for listening to my drama. Let's\n"
	.string "talk again sometime.$"

Route102_ConstructionWorkerMRegister_Text_0:
# 239 "data/maps/Route102/scripts.pory"
	.string "Everything went downhill after I tried\n"
	.string "to gift this “Turtwig” to my son…\p"
	.string "He shunned me, my wife divorced me, I\n"
	.string "lost my job…\p"
	.string "Now I'm all alone with Trapinch. We're\n"
	.string "both failures, but at least we got each\l"
	.string "other.\p"
	.string "... wow, venting to someone really\n"
	.string "helped. Let's do this again.$"

Route102_ConstructionWorkerMRematch_Text_0:
# 250 "data/maps/Route102/scripts.pory"
	.string "TEST.$"

Route102_ConstructionWorkerFBattle_Text_0:
# 276 "data/maps/Route102/scripts.pory"
	.string "Rebels kept vandalizing the bridge and\n"
	.string "harrasing us builders.\p"
	.string "It was costly for Devon, so they\n"
	.string "stopped construction “till further\l"
	.string "notice”.\p"
	.string "Bah, I should stop waiting and get a new\n"
	.string "job.$"

Route102_ConstructionWorkerFRegister_Text_0:
# 287 "data/maps/Route102/scripts.pory"
	.string "This was way too short a distraction.\n"
	.string "Let's prolong it a bit with some...\p"
	.string "Devon Profile exchange!$"

Route102Weathermon_Text_0:
# 330 "data/maps/Route102/scripts.pory"
	.string "The Sandshrew is just enjoying the\n"
	.string "sandstorm. Battle it?$"

Route102Weathermon_Text_1:
# 331 "data/maps/Route102/scripts.pory"
	.string "Yes$"

Route102Weathermon_Text_2:
# 331 "data/maps/Route102/scripts.pory"
	.string "No$"

Route103ScientistFoundTracks_Text_0:
# 370 "data/maps/Route102/scripts.pory"
	.string "Halt a moment, my dear fellow! Those\n"
	.string "marks on the ground...$"

Route103ScientistFoundTracks_Text_1:
# 377 "data/maps/Route102/scripts.pory"
	.string "As I thought... they are the\n"
	.string "unmistakable footprints of a Keckleon!\p"
	.string "Certainly not the Pokémon we are\n"
	.string "looking for - in fact, I was not even\l"
	.string "aware they lived in these parts...\p"
	.string "And that, in itself, is a promising lead.\p"
	.string "Pray follow the tracks, for they may\n"
	.string "lead us to a yet uncharted spot.$"

Route102Scientist_Text_0:
# 394 "data/maps/Route102/scripts.pory"
	.string "My young helper - are you alright? That\n"
	.string "was quite a vicious encounter.\p"
	.string "This area is much more perilous than I\n"
	.string "envisioned. Which makes your\l"
	.string "assistance all the more necessary.\p"
	.string "I trust this little incident has not\n"
	.string "discouraged you from aiding my\l"
	.string "scientific endeavor?$"

Route102Scientist_Text_1:
# 402 "data/maps/Route102/scripts.pory"
	.string "You are returned, which fills my heart\n"
	.string "with renewed hope!\p"
	.string "Will you assist me with the search of\n"
	.string "the to-be-Safened Pokémon?$"

Route102Scientist_Text_2:
# 409 "data/maps/Route102/scripts.pory"
	.string "Where is it, where is it...?$"

Route102Scientist_Text_3:
# 414 "data/maps/Route102/scripts.pory"
	.string "Oh, hello there lad. I thought they had\n"
	.string "enclosed the road for me...$"

Route102Scientist_Text_4:
# 419 "data/maps/Route102/scripts.pory"
	.string "But this is most fortunate. You see, I\n"
	.string "work for Devon Co.'s Safemon\l"
	.string "Department.\p"
	.string "I am here to acquire a dangerous\n"
	.string "Pokémon specimen, so that we at Devon\l"
	.string "Co. may study it and turn it into a\l"
	.string "Safemon.\p"
	.string "Only thing is, this specimen possesses\n"
	.string "telepathic powers.$"

Route102Scientist_Text_5:
# 426 "data/maps/Route102/scripts.pory"
	.string "I theorize it's reading in my mind the\n"
	.string "desire to capture and study it, and\l"
	.string "thus giving me a wide berth.$"

Route102Scientist_Text_6:
# 431 "data/maps/Route102/scripts.pory"
	.string "Luckily, according to my theory, if I\n"
	.string "were to follow someone who harbors no\l"
	.string "such desire...\p"
	.string "Then my thoughts may be cloaked behind\n"
	.string "theirs, and the Pokémon may reveal\l"
	.string "itself.\p"
	.string "You, who seem of rather... absent mind,\n"
	.string "should prove the perfect candidate to\l"
	.string "test my theory.\p"
	.string "I am therefore compelled to ask for\n"
	.string "your assistance.\p"
	.string "I would duly compensate you for your\n"
	.string "time, of course. What do you say?$"

Route102Scientist_Text_7:
# 439 "data/maps/Route102/scripts.pory"
	.string "Help$"

Route102Scientist_Text_8:
# 439 "data/maps/Route102/scripts.pory"
	.string "Don't help$"

Route102Scientist_Text_9:
# 440 "data/maps/Route102/scripts.pory"
	.string "That's splendid! Together we shall take\n"
	.string "the next step to make Hoenn a safer\l"
	.string "place.\p"
	.string "Lead the way then, kind youth. I shall\n"
	.string "follow.\p"
	.string "Ah, and pray do not waste time combing\n"
	.string "through the tall grass or the deep\l"
	.string "sand.\p"
	.string "I have found no footprints of the\n"
	.string "specimen in these places, and thus I\l"
	.string "conclude its lair must be in a secret\l"
	.string "enclave I am yet to discover.$"

Route102Scientist_Text_10:
# 457 "data/maps/Route102/scripts.pory"
	.string "Ah, most unfortunate... but I\n"
	.string "understand.\p"
	.string "You must be in a hurry, or have moral\n"
	.string "concerns.\p"
	.string "Still, if you were to reconsider, I would\n"
	.string "be most grateful, for this road is\l"
	.string "barely transited.\p"
	.string "If you change your mind, let us\n"
	.string "rendezvous here anew. Take care.$"

Route102Scientistfollowchat_Text_0:
# 472 "data/maps/Route102/scripts.pory"
	.string "Yes? What is it, my young helper?$"

Route102Scientistfollowchat_Text_1:
# 474 "data/maps/Route102/scripts.pory"
	.string "Where to?$"

Route102Scientistfollowchat_Text_2:
# 474 "data/maps/Route102/scripts.pory"
	.string "Which Pokémon is it?$"

Route102Scientistfollowchat_Text_3:
# 474 "data/maps/Route102/scripts.pory"
	.string "All good?$"

Route102Scientistfollowchat_Text_4:
# 474 "data/maps/Route102/scripts.pory"
	.string "I'm leaving$"

Route102Scientistfollowchat_Text_5:
# 474 "data/maps/Route102/scripts.pory"
	.string "Nevermind$"

Route102Scientistfollowchat_Text_6:
# 476 "data/maps/Route102/scripts.pory"
	.string "I wish I could offer such guidance. All I\n"
	.string "can say is I have examined all the spots\l"
	.string "where Pokémon live in the vicinity.\p"
	.string "... barring, that is, the half-built,\n"
	.string "man-made structures.\p"
	.string "Could it have been a flagrant\n"
	.string "oversight...?$"

Route102Scientistfollowchat_Text_7:
# 482 "data/maps/Route102/scripts.pory"
	.string "Of course, how oblivious of me... the\n"
	.string "Pokémon I am looking for is a Ralts.\p"
	.string "I have been told certain specimens of\n"
	.string "this species underwent a dangerous\l"
	.string "mutation after the war, so its Safening\l"
	.string "is of the utmost priority.$"

Route102Scientistfollowchat_Text_8:
# 487 "data/maps/Route102/scripts.pory"
	.string "I see you possess a Devon Dex. Let me\n"
	.string "register the Pokémon's visual data in\l"
	.string "it.$"

Route102Scientistfollowchat_Text_9:
# 503 "data/maps/Route102/scripts.pory"
	.string "You should be able to see it now. Entry\n"
	.string "98. It may prove paramount in the\l"
	.string "search.$"

Route102Scientistfollowchat_Text_10:
# 510 "data/maps/Route102/scripts.pory"
	.string "Ah, it's kind of you to worry about me.\n"
	.string "Possibly on account of my age?\p"
	.string "They warned me of the... “contrarian”\n"
	.string "disposition of the inhabitans of these\l"
	.string "parts.\p"
	.string "But it seems said concerns were based\n"
	.string "on foundless prejudice.\p"
	.string "To answer your question - I am hale. Let\n"
	.string "us continue our search.$"

Route102Scientistfollowchat_Text_11:
# 517 "data/maps/Route102/scripts.pory"
	.string "Truly? That's most regrettable... I felt\n"
	.string "we were quite close to our goal.\p"
	.string "I appreciate your time nonetheless. If\n"
	.string "you can spare some more, I shall be\l"
	.string "where we first met.$"

Route102Scientistfollowchat_Text_12:
# 534 "data/maps/Route102/scripts.pory"
	.string "Pray do not dispair. We shall find the\n"
	.string "specimen in time.$"

Route102ScientistNottoGreatCrater_Text_0:
# 543 "data/maps/Route102/scripts.pory"
	.string "My young helper, this way is to the\n"
	.string "Great Crater!\p"
	.string "A novel habitat worthy of research, to\n"
	.string "be sure...\p"
	.string "But the chances to find our specimen\n"
	.string "there are decidedly slim.\p"
	.string "Before considering new enclaves of\n"
	.string "search, let us first comb this area\l"
	.string "thoroughly.$"

Route102ScientistNottoPetalburg_Text_0:
# 556 "data/maps/Route102/scripts.pory"
	.string "My young helper, this way is to\n"
	.string "Petalburg City!\p"
	.string "The chances to find our specimen there\n"
	.string "are decidedly slim.\p"
	.string "Before considering new enclaves of\n"
	.string "search, let us first comb this area\l"
	.string "thoroughly.$"

Route102ScientistNottoOldale_Text_0:
# 568 "data/maps/Route102/scripts.pory"
	.string "My young helper, this way is to Oldale\n"
	.string "Town!\p"
	.string "The chances to find our specimen there\n"
	.string "are decidedly slim.\p"
	.string "Before considering new enclaves of\n"
	.string "search, let us first comb this area\l"
	.string "thoroughly.$"

Route102ConstructionShedSign_Text_0:
# 579 "data/maps/Route102/scripts.pory"
	.string "Road 002 Construction Shed.\n"
	.string "{COLOR RED}Authorized Personnel Only.$"

Route102OldaleSign_Text_0:
# 584 "data/maps/Route102/scripts.pory"
	.string "{RIGHT_ARROW} East - Oldale Town.$"

Route102Wheelbarrow_Text_0:
# 590 "data/maps/Route102/scripts.pory"
	.string "A wheelbarrow that's been left behind.$"

Route102Excavator_Text_0:
# 601 "data/maps/Route102/scripts.pory"
	.string "An excavating machine. The elements\n"
	.string "have began to damage the paintjob.$"

Route102Excavator_Text_1:
# 605 "data/maps/Route102/scripts.pory"
	.string "This vehicle might have fuel... but this\n"
	.string "is not the spot to scoop it from.$"

Route102ExcavatorFuelScooper_Text_0:
# 620 "data/maps/Route102/scripts.pory"
	.string "Already scoped fuel from this vehicle.\n"
	.string "Its tank is empty.$"

Route102ExcavatorFuelScooper_Text_1:
# 628 "data/maps/Route102/scripts.pory"
	.string "This vehicle might have fuel... but the\n"
	.string "{COLOR GREEN}Fuel Scooper{COLOR DARK_GRAY}'s tank is full!\p"
	.string "I should take this to the manager of\n"
	.string "{COLOR GREEN}Petalburg's Hardware Store.$"

Route102ExcavatorFuelScooper_Text_2:
# 633 "data/maps/Route102/scripts.pory"
	.string "This vehicle might have fuel...\n"
	.string "Use the {COLOR GREEN}Fuel Scooper{COLOR DARK_GRAY}?$"

Route102ExcavatorFuelScooper_Text_3:
# 653 "data/maps/Route102/scripts.pory"
	.string "The {COLOR GREEN}Fuel Scooper{COLOR DARK_GRAY} tank is now a quarter\n"
	.string "full!$"

Route102ExcavatorFuelScooper_Text_4:
# 657 "data/maps/Route102/scripts.pory"
	.string "The {COLOR GREEN}Fuel Scooper{COLOR DARK_GRAY} tank is now half full!$"

Route102ExcavatorFuelScooper_Text_5:
# 661 "data/maps/Route102/scripts.pory"
	.string "The {COLOR GREEN}Fuel Scooper{COLOR DARK_GRAY} tank is now three\n"
	.string "quarters full!$"

Route102ExcavatorFuelScooper_Text_6:
# 666 "data/maps/Route102/scripts.pory"
	.string "The {COLOR GREEN}Fuel Scooper{COLOR DARK_GRAY} tank is now completely\n"
	.string "full!$"

Route102ExcavatorFuelScooper_Text_7:
# 706 "data/maps/Route102/scripts.pory"
	.string "Two Trapinch were nestling under the\n"
	.string "excavator!$"

Route102ExcavatorFuelScooper_Text_8:
# 710 "data/maps/Route102/scripts.pory"
	.string "Disturbed by the noise, they attack!$"

Route102Bulldozer_Text_0:
# 757 "data/maps/Route102/scripts.pory"
	.string "A bulldozer. There's no surrounding\n"
	.string "tracks - must have been stil for some\l"
	.string "time.$"

Route102Bulldozer_Text_1:
# 762 "data/maps/Route102/scripts.pory"
	.string "This vehicle might have fuel...\p"
	.string "But there's no way to reach the fuel\n"
	.string "cap and check.$"

Route102Crane_Text_0:
# 773 "data/maps/Route102/scripts.pory"
	.string "A mobile crane. It's somewhat sinked in\n"
	.string "the sand.$"

Route102Beams_Text_0:
# 779 "data/maps/Route102/scripts.pory"
	.string "A tower of construction beams. A\n"
	.string "promise undelivered.$"

Route102CautionSign_Text_0:
# 785 "data/maps/Route102/scripts.pory"
	.string "A caution sign. It serves no purpose\n"
	.string "now.$"

Route102Cactus_Text_0:
# 791 "data/maps/Route102/scripts.pory"
	.string "A cactus. It seems to be thriving in the\n"
	.string "arid route.$"

Route102Asphalt_Text_0:
# 797 "data/maps/Route102/scripts.pory"
	.string "Seems like some spilled asphalt that\n"
	.string "has solidified.$"

Route102ScammerApproach0_Text_0:
# 808 "data/maps/Route102/scripts.pory"
	.string "Woah there friend! Where are you going\n"
	.string "so fast?\p"
	.string "Settle down, enjoy life a little!$"

Route102ScammerIdle_Text_0:
# 885 "data/maps/Route102/scripts.pory"
	.string "Say, what about a Rare Candy to\n"
	.string "sweeten your day?\p"
	.string "It'll make your Pokémon stronger! 500¥\n"
	.string "each!$"

Route102ScammerIdle_Text_1:
# 889 "data/maps/Route102/scripts.pory"
	.string "Buy one$"

Route102ScammerIdle_Text_2:
# 889 "data/maps/Route102/scripts.pory"
	.string "Don't buy$"

Route102ScammerIdle_Text_3:
# 899 "data/maps/Route102/scripts.pory"
	.string "Thank you for your purchase - here you\n"
	.string "go!$"

Route102ScammerIdle_Text_4:
# 901 "data/maps/Route102/scripts.pory"
	.string "Let me know how your Pokémon like it!$"

Route102ScammerIdle_Text_5:
# 912 "data/maps/Route102/scripts.pory"
	.string "What... you don't even have 500¥ on you\n"
	.string "pal?\p"
	.string "Sucks to be you! Hey, free advice: I\n"
	.string "heard the Devon staff is back at Oldale\l"
	.string "Warehouse.\p"
	.string "Maybe you can get a job there!$"

Route102ScammerIdle_Text_6:
# 922 "data/maps/Route102/scripts.pory"
	.string "You're going to let this chance pass\n"
	.string "by? Well... your loss!$"

Route102ScammerIdle_Text_7:
# 942 "data/maps/Route102/scripts.pory"
	.string "Hey hey, you changed your mind pal?\n"
	.string "Candy is still only 500¥ each!$"

Route102ScammerIdle_Text_8:
# 948 "data/maps/Route102/scripts.pory"
	.string "You still have that candy on you eh?\n"
	.string "Saving it for a special occassion?$"

Route102ScammerIdle_Text_9:
# 954 "data/maps/Route102/scripts.pory"
	.string "Hm? What's wrong? You look\n"
	.string "disappointed.$"

Route102ScammerIdle_Text_10:
# 955 "data/maps/Route102/scripts.pory"
	.string "You're a scammer!$"

Route102ScammerIdle_Text_11:
# 955 "data/maps/Route102/scripts.pory"
	.string "It's nothing$"

Route102ScammerIdle_Text_12:
# 958 "data/maps/Route102/scripts.pory"
	.string "Woah there pal - that's some serious\n"
	.string "accusation! What do you mean!?$"

Route102ScammerIdle_Text_13:
# 959 "data/maps/Route102/scripts.pory"
	.string "It only healed 1 HP$"

Route102ScammerIdle_Text_14:
# 959 "data/maps/Route102/scripts.pory"
	.string "Forget about it$"

Route102ScammerIdle_Text_15:
# 961 "data/maps/Route102/scripts.pory"
	.string "1 HP? And what is an “HP” exactly?\n"
	.string "What? “Health Points” you say?\p"
	.string "Listen kid, I don't have the foggiest of\n"
	.string "what you're talking about.\p"
	.string "You're saying you can SEE a Pokémon's\n"
	.string "health in NUMBERS?\p"
	.string "That's stupid. This isn't a videogame!\n"
	.string "But Pokémon get stronger with these\l"
	.string "candies!\p"
	.string "If you can't tell the difference, it\n"
	.string "just means you need to feed them more\l"
	.string "candies!$"

Route102ScammerIdle_Text_16:
# 971 "data/maps/Route102/scripts.pory"
	.string "Bah, stop messing around, I have no time\n"
	.string "for jokes!$"

Route102ScammerIdle_Text_17:
# 978 "data/maps/Route102/scripts.pory"
	.string "Well, then be on your way. I'm on the\n"
	.string "lookout for customers!$"

Route102ScammerIdle_Text_18:
# 986 "data/maps/Route102/scripts.pory"
	.string "You slandered my candies and my\n"
	.string "honesty, so I don't want to do more\l"
	.string "business with you.\p"
	.string "That includes refunds!$"

ConstructionWorkerM102_Intro::
# 255 "data/maps/Route102/scripts.pory"
	.string "I wanted to buy my son a Turtwig for his \nbirthday...\pAnd a con artist sold me a Trapinch\ndisguised as a Turtwig!\pLet me see if it can at least fight!$"

ConstructionWorkerM102_Outro::
# 259 "data/maps/Route102/scripts.pory"
	.string "Guess that's a no...$"

ConstructionWorkerM102_Intro2::
# 262 "data/maps/Route102/scripts.pory"
	.string "There you are - I've been preparing\nmy counterattack! CHAAARGE!$"

ConstructionWorkerM102_Outro2::
# 265 "data/maps/Route102/scripts.pory"
	.string "... I surrender. Again.$"

ConstructionWorkerF102_Intro::
# 301 "data/maps/Route102/scripts.pory"
	.string "Another day with nothing to do... just\nwhen is construction resuming!? \pPlease battle me, or I'll die of\nboredom!$"

ConstructionWorkerF102_Outro::
# 305 "data/maps/Route102/scripts.pory"
	.string "Well, that was some short-lived fun.\nCouldn't you beat me more slowly?$"

ConstructionWorkerF102_Intro2::
# 308 "data/maps/Route102/scripts.pory"
	.string "There you are - I've been preparing\nmy counterattack! CHAAARGE!$"

ConstructionWorkerF102_Outro2::
# 311 "data/maps/Route102/scripts.pory"
	.string "... I surrender. Again.$"
