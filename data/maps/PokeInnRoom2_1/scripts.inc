PokeInnRoom2_1_MapScripts::
# 5 "data/maps/PokeInnRoom2_1/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, PetalburgPokeInnRoom2MapScriptBundle
	.byte 0


PetalburgPokeInnRoom2MapScriptBundle::
# 14 "data/maps/PokeInnRoom2_1/scripts.pory"
	setflag FLAG_TEMP_HIDE_FOLLOWER
# 18 "data/maps/PokeInnRoom2_1/scripts.pory"
	gettimeofday
# 19 "data/maps/PokeInnRoom2_1/scripts.pory"
	compare VAR_0x8000, TIME_MORNING
	goto_if_eq PetalburgPokeInnRoom2MapScriptBundle_2
PetalburgPokeInnRoom2MapScriptBundle_1:
# 22 "data/maps/PokeInnRoom2_1/scripts.pory"
	compare VAR_0x8000, TIME_DAY
	goto_if_eq PetalburgPokeInnRoom2MapScriptBundle_5
PetalburgPokeInnRoom2MapScriptBundle_4:
# 25 "data/maps/PokeInnRoom2_1/scripts.pory"
	compare VAR_0x8000, TIME_EVENING
	goto_if_eq PetalburgPokeInnRoom2MapScriptBundle_8
PetalburgPokeInnRoom2MapScriptBundle_7:
# 28 "data/maps/PokeInnRoom2_1/scripts.pory"
	compare VAR_0x8000, TIME_NIGHT
	goto_if_eq PetalburgPokeInnRoom2MapScriptBundle_10
	return

PetalburgPokeInnRoom2MapScriptBundle_2:
# 20 "data/maps/PokeInnRoom2_1/scripts.pory"
	setweather WEATHER_NONE
	goto PetalburgPokeInnRoom2MapScriptBundle_1

PetalburgPokeInnRoom2MapScriptBundle_5:
# 23 "data/maps/PokeInnRoom2_1/scripts.pory"
	setweather WEATHER_NONE
	goto PetalburgPokeInnRoom2MapScriptBundle_4

PetalburgPokeInnRoom2MapScriptBundle_8:
# 26 "data/maps/PokeInnRoom2_1/scripts.pory"
	setweather WEATHER_NONE
	goto PetalburgPokeInnRoom2MapScriptBundle_7

PetalburgPokeInnRoom2MapScriptBundle_10:
# 29 "data/maps/PokeInnRoom2_1/scripts.pory"
	setweather WEATHER_SHADE
	return


PetalburgInnBedTime::
# 34 "data/maps/PokeInnRoom2_1/scripts.pory"
	lockall
# 35 "data/maps/PokeInnRoom2_1/scripts.pory"
	msgbox PetalburgInnBedTime_Text_0, MSGBOX_YESNO
# 36 "data/maps/PokeInnRoom2_1/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq PetalburgInnBedTime_2
PetalburgInnBedTime_1:
# 69 "data/maps/PokeInnRoom2_1/scripts.pory"
	releaseall
	return

PetalburgInnBedTime_2:
# 37 "data/maps/PokeInnRoom2_1/scripts.pory"
	fadescreen FADE_TO_BLACK
# 38 "data/maps/PokeInnRoom2_1/scripts.pory"
	msgbox PetalburgInnBedTime_Text_1
# 39 "data/maps/PokeInnRoom2_1/scripts.pory"
	special StartWallClock
# 40 "data/maps/PokeInnRoom2_1/scripts.pory"
	waitstate
# 41 "data/maps/PokeInnRoom2_1/scripts.pory"
	fadescreen FADE_TO_BLACK
# 42 "data/maps/PokeInnRoom2_1/scripts.pory"
	playse MUS_HEAL
# 43 "data/maps/PokeInnRoom2_1/scripts.pory"
	waitse
# 45 "data/maps/PokeInnRoom2_1/scripts.pory"
	playse SE_SUCCESS
# 46 "data/maps/PokeInnRoom2_1/scripts.pory"
	waitse
# 47 "data/maps/PokeInnRoom2_1/scripts.pory"
	playse SE_SUCCESS
# 48 "data/maps/PokeInnRoom2_1/scripts.pory"
	waitse
# 49 "data/maps/PokeInnRoom2_1/scripts.pory"
	playse SE_SUCCESS
# 50 "data/maps/PokeInnRoom2_1/scripts.pory"
	waitse
# 53 "data/maps/PokeInnRoom2_1/scripts.pory"
	goto_if_set FLAG_SYS_POKEMON_GET, PetalburgInnBedTime_6
PetalburgInnBedTime_4:
# 64 "data/maps/PokeInnRoom2_1/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 65 "data/maps/PokeInnRoom2_1/scripts.pory"
	special HealPlayerParty
# 66 "data/maps/PokeInnRoom2_1/scripts.pory"
	msgbox PetalburgInnBedTime_Text_2
	goto PetalburgInnBedTime_1

PetalburgInnBedTime_5:
# 54 "data/maps/PokeInnRoom2_1/scripts.pory"
	setvar VAR_FLASHBACK_WAKEUPLOCATION, 3
# 56 "data/maps/PokeInnRoom2_1/scripts.pory"
	fadeoutbgm 1
# 57 "data/maps/PokeInnRoom2_1/scripts.pory"
	setflag FLAG_DOING_PLAYER_SWITCH
# 58 "data/maps/PokeInnRoom2_1/scripts.pory"
	special SwitchCharacters
# 59 "data/maps/PokeInnRoom2_1/scripts.pory"
	clearflag FLAG_SYS_B_DASH
# 60 "data/maps/PokeInnRoom2_1/scripts.pory"
	clearflag FLAG_SYS_POKEDEX_GET
# 61 "data/maps/PokeInnRoom2_1/scripts.pory"
	warpsilent MAP_PAST_LITTLEROOT_TOWN_BRENDANS_HOUSE_2F, 0
	goto PetalburgInnBedTime_4

PetalburgInnBedTime_6:
# 53 "data/maps/PokeInnRoom2_1/scripts.pory"
	compare VAR_FLASHBACK_DREAM, 0
	goto_if_eq PetalburgInnBedTime_5
	goto PetalburgInnBedTime_4


PetalburgInnBedTime_Text_0:
# 35 "data/maps/PokeInnRoom2_1/scripts.pory"
	.string "Rest for a bit?$"

PetalburgInnBedTime_Text_1:
# 38 "data/maps/PokeInnRoom2_1/scripts.pory"
	.string "Set the wristwatch's alarm to which\n"
	.string "time?$"

PetalburgInnBedTime_Text_2:
# 66 "data/maps/PokeInnRoom2_1/scripts.pory"
	.string "{PLAYER} wakes up.$"
