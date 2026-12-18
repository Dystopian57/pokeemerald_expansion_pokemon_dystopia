# 1 "data/maps/PokeInnRoom2/scripts.pory"


PokeInnRoom2_MapScripts::
# 9 "data/maps/PokeInnRoom2/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, PokeInnRoom2MapScriptBundle
	.byte 0


PokeInnRoom2MapScriptBundle::
# 16 "data/maps/PokeInnRoom2/scripts.pory"
	setflag FLAG_TEMP_HIDE_FOLLOWER
# 20 "data/maps/PokeInnRoom2/scripts.pory"
	gettimeofday
# 21 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_0x8000, TIME_MORNING
	goto_if_eq PokeInnRoom2MapScriptBundle_2
PokeInnRoom2MapScriptBundle_1:
# 24 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_0x8000, TIME_DAY
	goto_if_eq PokeInnRoom2MapScriptBundle_5
PokeInnRoom2MapScriptBundle_4:
# 27 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_0x8000, TIME_EVENING
	goto_if_eq PokeInnRoom2MapScriptBundle_8
PokeInnRoom2MapScriptBundle_7:
# 30 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_0x8000, TIME_NIGHT
	goto_if_eq PokeInnRoom2MapScriptBundle_10
	return

PokeInnRoom2MapScriptBundle_2:
# 22 "data/maps/PokeInnRoom2/scripts.pory"
	setweather WEATHER_NONE
	goto PokeInnRoom2MapScriptBundle_1

PokeInnRoom2MapScriptBundle_5:
# 25 "data/maps/PokeInnRoom2/scripts.pory"
	setweather WEATHER_NONE
	goto PokeInnRoom2MapScriptBundle_4

PokeInnRoom2MapScriptBundle_8:
# 28 "data/maps/PokeInnRoom2/scripts.pory"
	setweather WEATHER_NONE
	goto PokeInnRoom2MapScriptBundle_7

PokeInnRoom2MapScriptBundle_10:
# 31 "data/maps/PokeInnRoom2/scripts.pory"
	setweather WEATHER_SHADE
	return


DevonInnSignAboutFreezer::
# 37 "data/maps/PokeInnRoom2/scripts.pory"
	lock
# 38 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonInnSignAboutFreezer_Text_0
# 39 "data/maps/PokeInnRoom2/scripts.pory"
	release
	return


DevonInnLamp::
# 43 "data/maps/PokeInnRoom2/scripts.pory"
	lock
# 44 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonInnLamp_Text_0
# 45 "data/maps/PokeInnRoom2/scripts.pory"
	release
	return


DevonInnTrashCan::
# 49 "data/maps/PokeInnRoom2/scripts.pory"
	lock
# 50 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonInnTrashCan_Text_0
# 51 "data/maps/PokeInnRoom2/scripts.pory"
	release
	return


DevonInnSink::
# 55 "data/maps/PokeInnRoom2/scripts.pory"
	lock
# 56 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonInnSink_Text_0
# 58 "data/maps/PokeInnRoom2/scripts.pory"
	checkplayergender
# 59 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq DevonInnSink_2
DevonInnSink_1:
# 122 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq DevonInnSink_5
DevonInnSink_4:
# 176 "data/maps/PokeInnRoom2/scripts.pory"
	release
	return

DevonInnSink_2:
# 60 "data/maps/PokeInnRoom2/scripts.pory"
	dynmultichoice 0, 0, TRUE, 5, 0, DYN_MULTICHOICE_CB_NONE, DevonInnSink_Text_1, DevonInnSink_Text_2, DevonInnSink_Text_3, DevonInnSink_Text_4, DevonInnSink_Text_5
# 63 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq DevonInnSink_8
DevonInnSink_7:
# 74 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq DevonInnSink_14
DevonInnSink_13:
# 89 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq DevonInnSink_20
DevonInnSink_19:
# 104 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_RESULT, 3
	goto_if_eq DevonInnSink_26
DevonInnSink_25:
# 118 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_RESULT, 4
	goto_if_eq DevonInnSink_31
	goto DevonInnSink_1

DevonInnSink_5:
# 122 "data/maps/PokeInnRoom2/scripts.pory"
	dynmultichoice 0, 0, TRUE, 5, 0, DYN_MULTICHOICE_CB_NONE, DevonInnSink_Text_1, DevonInnSink_Text_2, DevonInnSink_Text_3, DevonInnSink_Text_10, DevonInnSink_Text_5
# 125 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq DevonInnSink_11
DevonInnSink_10:
# 136 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq DevonInnSink_17
DevonInnSink_16:
# 150 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq DevonInnSink_23
DevonInnSink_22:
# 164 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_RESULT, 3
	goto_if_eq DevonInnSink_29
DevonInnSink_28:
# 174 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_RESULT, 4
	goto_if_eq DevonInnSink_33
	goto DevonInnSink_4

DevonInnSink_8:
# 64 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_BUBBLE
# 65 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 66 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_TOXIC
# 67 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 68 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_TOXIC
# 69 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_ABSORB_2
# 70 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonInnSink_Text_6
	goto DevonInnSink_7

DevonInnSink_11:
# 126 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_BUBBLE
# 127 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 128 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_TOXIC
# 129 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 130 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_TOXIC
# 131 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_ABSORB_2
# 132 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonInnSink_Text_6
	goto DevonInnSink_10

DevonInnSink_14:
# 75 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_BUBBLE
# 76 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 77 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_BUBBLE
# 78 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 79 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_DIVE
# 80 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 81 "data/maps/PokeInnRoom2/scripts.pory"
	checkplayergender
# 82 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_DOUBLE_SLAP
# 83 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 84 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_STAT_INCREASE
# 85 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonInnSink_Text_7
	goto DevonInnSink_13

DevonInnSink_17:
# 137 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_BUBBLE
# 138 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 139 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_BUBBLE
# 140 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 141 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_DIVE
# 142 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 143 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_ENCORE
# 144 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 145 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_STAT_INCREASE
# 146 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonInnSink_Text_7
	goto DevonInnSink_16

DevonInnSink_20:
# 90 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_SUDOWOODO_SHAKE
# 91 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 92 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_SUDOWOODO_SHAKE
# 93 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 94 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_BUBBLE3
# 95 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 96 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_A
# 97 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 98 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_BALLOON_BLUE
# 99 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 100 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonInnSink_Text_8
	goto DevonInnSink_19

DevonInnSink_23:
# 151 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_SUDOWOODO_SHAKE
# 152 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 153 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_SUDOWOODO_SHAKE
# 154 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 155 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_BUBBLE3
# 156 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 157 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_A
# 158 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 159 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_BALLOON_BLUE
# 160 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 161 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonInnSink_Text_8
	goto DevonInnSink_22

DevonInnSink_26:
# 105 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_REPEL
# 106 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 107 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_SCRATCH
# 108 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 109 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_SCRATCH
# 110 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 111 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_SCRATCH
# 112 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 113 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_DOUBLE_SLAP
# 114 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonInnSink_Text_9
	goto DevonInnSink_25

DevonInnSink_29:
# 165 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_REPEL
# 166 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 167 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_MIST
# 168 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 169 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_MIST
# 170 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 171 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonInnSink_Text_11
	goto DevonInnSink_28

DevonInnSink_31:
# 118 "data/maps/PokeInnRoom2/scripts.pory"
	release
	goto DevonInnSink_1

DevonInnSink_33:
# 174 "data/maps/PokeInnRoom2/scripts.pory"
	release
	goto DevonInnSink_4


DevonInnFreezer::
# 182 "data/maps/PokeInnRoom2/scripts.pory"
	lock
# 183 "data/maps/PokeInnRoom2/scripts.pory"
	goto_if_unset claimedinnfreedrink, DevonInnFreezer_2
# 197 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonInnFreezer_Text_1
DevonInnFreezer_1:
# 198 "data/maps/PokeInnRoom2/scripts.pory"
	release
	return

DevonInnFreezer_2:
# 184 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonInnFreezer_Text_0
# 185 "data/maps/PokeInnRoom2/scripts.pory"
	random 3
# 186 "data/maps/PokeInnRoom2/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 188 "data/maps/PokeInnRoom2/scripts.pory"
	switch VAR_RESULT
# 189 "data/maps/PokeInnRoom2/scripts.pory"
	case 0, DevonInnFreezer_7
# 190 "data/maps/PokeInnRoom2/scripts.pory"
	case 1, DevonInnFreezer_8
# 191 "data/maps/PokeInnRoom2/scripts.pory"
	case 2, DevonInnFreezer_9
# 192 "data/maps/PokeInnRoom2/scripts.pory"
	case 3, DevonInnFreezer_10
DevonInnFreezer_5:
# 194 "data/maps/PokeInnRoom2/scripts.pory"
	setflag claimedinnfreedrink
	goto DevonInnFreezer_1

DevonInnFreezer_7:
# 189 "data/maps/PokeInnRoom2/scripts.pory"
	giveitem ITEM_FRESH_WATER
	goto DevonInnFreezer_5

DevonInnFreezer_8:
# 190 "data/maps/PokeInnRoom2/scripts.pory"
	giveitem ITEM_SODA_POP
	goto DevonInnFreezer_5

DevonInnFreezer_9:
# 191 "data/maps/PokeInnRoom2/scripts.pory"
	giveitem ITEM_TEA
	goto DevonInnFreezer_5

DevonInnFreezer_10:
# 192 "data/maps/PokeInnRoom2/scripts.pory"
	giveitem ITEM_HEAL_POWDER
	goto DevonInnFreezer_5


WallClock::
# 202 "data/maps/PokeInnRoom2/scripts.pory"
	incrementgamestat GAME_STAT_CHECKED_CLOCK
# 203 "data/maps/PokeInnRoom2/scripts.pory"
	gettime
# 204 "data/maps/PokeInnRoom2/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_0x8000
# 205 "data/maps/PokeInnRoom2/scripts.pory"
	buffernumberstring STR_VAR_2, VAR_0x8001
# 206 "data/maps/PokeInnRoom2/scripts.pory"
	buffernumberstring STR_VAR_3, VAR_0x8002
# 207 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox WallClock_Text_0
# 208 "data/maps/PokeInnRoom2/scripts.pory"
	release
	end


DevonShowFreetrial::
# 222 "data/maps/PokeInnRoom2/scripts.pory"
	goto_if_set watcheddevoninnshow, DevonShowFreetrial_1
# 228 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_1
# 231 "data/maps/PokeInnRoom2/scripts.pory"
	dynmultichoice 0, 0, TRUE, 4, 0, DYN_MULTICHOICE_CB_NONE, DevonShowFreetrial_Text_2, DevonShowFreetrial_Text_3, DevonShowFreetrial_Text_4, DevonShowFreetrial_Text_5
# 233 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_RESULT, 3
	goto_if_eq DevonShowFreetrial_5
DevonShowFreetrial_4:
# 235 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq DevonShowFreetrial_8
DevonShowFreetrial_7:
# 290 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq DevonShowFreetrial_11
DevonShowFreetrial_10:
# 360 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq DevonShowFreetrial_14
DevonShowFreetrial_13:
# 396 "data/maps/PokeInnRoom2/scripts.pory"
endofdevonshowtrial:
# 397 "data/maps/PokeInnRoom2/scripts.pory"
	release
	return

DevonShowFreetrial_1:
# 223 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_0
# 224 "data/maps/PokeInnRoom2/scripts.pory"
	goto endofdevonshowtrial
	return

DevonShowFreetrial_5:
# 233 "data/maps/PokeInnRoom2/scripts.pory"
	release
	goto DevonShowFreetrial_4

DevonShowFreetrial_8:
# 236 "data/maps/PokeInnRoom2/scripts.pory"
	setflag watcheddevoninnshow
# 237 "data/maps/PokeInnRoom2/scripts.pory"
	fadeinbgm 1
# 238 "data/maps/PokeInnRoom2/scripts.pory"
	playbgm MUS_UNWAVERINGEMOTIONS, FALSE
# 239 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_6
# 240 "data/maps/PokeInnRoom2/scripts.pory"
	setspeaker [ SP_NAME_DRAMAACTRESS ]
# 241 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_7
# 244 "data/maps/PokeInnRoom2/scripts.pory"
	playmoncry SPECIES_GARDEVOIR, CRY_MODE_NORMAL
# 245 "data/maps/PokeInnRoom2/scripts.pory"
	showmonpic SPECIES_GARDEVOIR, 10, 3
# 247 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_8
# 248 "data/maps/PokeInnRoom2/scripts.pory"
	hidemonpic
# 249 "data/maps/PokeInnRoom2/scripts.pory"
	setspeaker [ SP_NAME_DRAMAACTOR ]
# 250 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_9
# 252 "data/maps/PokeInnRoom2/scripts.pory"
	playmoncry SPECIES_MACHAMP, CRY_MODE_NORMAL
# 253 "data/maps/PokeInnRoom2/scripts.pory"
	showmonpic SPECIES_MACHAMP, 10, 3
# 254 "data/maps/PokeInnRoom2/scripts.pory"
	setspeaker [ SP_NAME_DRAMAACTOR ]
# 255 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_10
# 256 "data/maps/PokeInnRoom2/scripts.pory"
	hidemonpic
# 257 "data/maps/PokeInnRoom2/scripts.pory"
	setspeaker [ SP_NAME_DRAMAACTRESS ]
# 258 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_11
# 259 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_ATTRACT
# 260 "data/maps/PokeInnRoom2/scripts.pory"
	showmonpic SPECIES_GARDEVOIR_MEGA, 10, 3
# 261 "data/maps/PokeInnRoom2/scripts.pory"
	setspeaker NULL
# 262 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_12
# 264 "data/maps/PokeInnRoom2/scripts.pory"
	setspeaker [ SP_NAME_DRAMAACTOR ]
# 265 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_13
# 267 "data/maps/PokeInnRoom2/scripts.pory"
	setspeaker [ SP_NAME_DRAMAACTRESS ]
# 268 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_14
# 269 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_ATTRACT2
# 270 "data/maps/PokeInnRoom2/scripts.pory"
	setspeaker [ SP_NAME_DRAMAACTRESS ]
# 271 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_15
# 272 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_FLEE
# 273 "data/maps/PokeInnRoom2/scripts.pory"
	setspeaker [ SP_NAME_DRAMAACTRESS ]
# 274 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_16
# 276 "data/maps/PokeInnRoom2/scripts.pory"
	setspeaker [ SP_NAME_DRAMAACTOR ]
# 277 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_17
# 279 "data/maps/PokeInnRoom2/scripts.pory"
	hidemonpic
# 280 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_FLEE
# 281 "data/maps/PokeInnRoom2/scripts.pory"
	setspeaker NULL
# 282 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_18
# 285 "data/maps/PokeInnRoom2/scripts.pory"
	fadeoutbgm 1
# 286 "data/maps/PokeInnRoom2/scripts.pory"
	playbgm MUS_GAMEOVER, FALSE
# 287 "data/maps/PokeInnRoom2/scripts.pory"
	release
	goto DevonShowFreetrial_7

DevonShowFreetrial_11:
# 291 "data/maps/PokeInnRoom2/scripts.pory"
	setflag watcheddevoninnshow
# 292 "data/maps/PokeInnRoom2/scripts.pory"
	showmonpic SPECIES_SCRAFTY, 10, 3
# 293 "data/maps/PokeInnRoom2/scripts.pory"
	setspeaker [ SP_NAME_SWAGGY ]
# 295 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_19
# 299 "data/maps/PokeInnRoom2/scripts.pory"
	playmoncry SPECIES_SCRAFTY, CRY_MODE_NORMAL
# 300 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_20
# 301 "data/maps/PokeInnRoom2/scripts.pory"
	hidemonpic
# 302 "data/maps/PokeInnRoom2/scripts.pory"
	showmonpic SPECIES_MELOETTA, 10, 3
# 303 "data/maps/PokeInnRoom2/scripts.pory"
	setspeaker [ SP_NAME_SUPERSUBSTITUTE ]
# 304 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_21
# 306 "data/maps/PokeInnRoom2/scripts.pory"
	setvar VAR_0x8004, 2
# 307 "data/maps/PokeInnRoom2/scripts.pory"
	setvar VAR_0x8005, 6
# 308 "data/maps/PokeInnRoom2/scripts.pory"
	setvar VAR_0x8006, 4
# 309 "data/maps/PokeInnRoom2/scripts.pory"
	setvar VAR_0x8007, 4
# 310 "data/maps/PokeInnRoom2/scripts.pory"
	special ShakeCamera
# 311 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 312 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_COMET_PUNCH
# 313 "data/maps/PokeInnRoom2/scripts.pory"
	showmonpic SPECIES_ALCREMIE_CLOVER, 10, 3
# 314 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_22
# 315 "data/maps/PokeInnRoom2/scripts.pory"
	hidemonpic
# 316 "data/maps/PokeInnRoom2/scripts.pory"
	showmonpic SPECIES_SCRAFTY, 10, 3
# 317 "data/maps/PokeInnRoom2/scripts.pory"
	setspeaker [ SP_NAME_SWAGGY ]
# 318 "data/maps/PokeInnRoom2/scripts.pory"
	playmoncry SPECIES_SCRAFTY, CRY_MODE_WEAK
# 319 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_23
# 320 "data/maps/PokeInnRoom2/scripts.pory"
	hidemonpic
# 321 "data/maps/PokeInnRoom2/scripts.pory"
	showmonpic SPECIES_MELOETTA, 10, 3
# 322 "data/maps/PokeInnRoom2/scripts.pory"
	setspeaker [ SP_NAME_SUPERSUBSTITUTE ]
# 323 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_24
# 324 "data/maps/PokeInnRoom2/scripts.pory"
	hidemonpic
# 325 "data/maps/PokeInnRoom2/scripts.pory"
	showmonpic SPECIES_SCRAFTY, 10, 3
# 326 "data/maps/PokeInnRoom2/scripts.pory"
	setspeaker [ SP_NAME_SWAGGY ]
# 327 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_25
# 329 "data/maps/PokeInnRoom2/scripts.pory"
	hidemonpic
# 330 "data/maps/PokeInnRoom2/scripts.pory"
	showmonpic SPECIES_MELOETTA, 10, 3
# 331 "data/maps/PokeInnRoom2/scripts.pory"
	setspeaker [ SP_NAME_SUPERSUBSTITUTE ]
# 332 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_PIN
# 333 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_26
# 335 "data/maps/PokeInnRoom2/scripts.pory"
	hidemonpic
# 336 "data/maps/PokeInnRoom2/scripts.pory"
	dynmultichoice 0, 0, TRUE, 4, 0, DYN_MULTICHOICE_CB_NONE, DevonShowFreetrial_Text_27, DevonShowFreetrial_Text_28
# 338 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq DevonShowFreetrial_17
DevonShowFreetrial_16:
# 353 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq DevonShowFreetrial_19
	goto DevonShowFreetrial_10

DevonShowFreetrial_14:
# 361 "data/maps/PokeInnRoom2/scripts.pory"
	setflag watcheddevoninnshow
# 362 "data/maps/PokeInnRoom2/scripts.pory"
	setspeaker [ SP_NAME_GABBY ]
# 363 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_33
# 367 "data/maps/PokeInnRoom2/scripts.pory"
	setspeaker [ SP_NAME_GLACIA ]
# 368 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_34
# 370 "data/maps/PokeInnRoom2/scripts.pory"
	setspeaker [ SP_NAME_GABBY ]
# 371 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_35
# 374 "data/maps/PokeInnRoom2/scripts.pory"
	setspeaker [ SP_NAME_GLACIA ]
# 375 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_36
# 378 "data/maps/PokeInnRoom2/scripts.pory"
	setspeaker [ SP_NAME_GABBY ]
# 379 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_37
# 382 "data/maps/PokeInnRoom2/scripts.pory"
	setspeaker [ SP_NAME_GLACIA ]
# 383 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_38
# 386 "data/maps/PokeInnRoom2/scripts.pory"
	showmonpic SPECIES_GLALIE_MEGA, 10, 3
# 387 "data/maps/PokeInnRoom2/scripts.pory"
	setspeaker [ SP_NAME_GABBY ]
# 388 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_39
# 392 "data/maps/PokeInnRoom2/scripts.pory"
	hidemonpic
# 393 "data/maps/PokeInnRoom2/scripts.pory"
	setspeaker NULL
# 394 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_40
	goto DevonShowFreetrial_13

DevonShowFreetrial_17:
# 339 "data/maps/PokeInnRoom2/scripts.pory"
	setspeaker NULL
# 340 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_29
# 341 "data/maps/PokeInnRoom2/scripts.pory"
	checkplayergender
# 342 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq DevonShowFreetrial_22
DevonShowFreetrial_21:
# 346 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq DevonShowFreetrial_25
DevonShowFreetrial_24:
# 349 "data/maps/PokeInnRoom2/scripts.pory"
	hidemonpic
# 350 "data/maps/PokeInnRoom2/scripts.pory"
	release
	goto DevonShowFreetrial_16

DevonShowFreetrial_19:
# 354 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_32
# 355 "data/maps/PokeInnRoom2/scripts.pory"
	release
	goto DevonShowFreetrial_10

DevonShowFreetrial_22:
# 343 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_30
	goto DevonShowFreetrial_21

DevonShowFreetrial_25:
# 347 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonShowFreetrial_Text_31
	goto DevonShowFreetrial_24


OldalePokeCenterInnPrograms::
# 403 "data/maps/PokeInnRoom2/scripts.pory"
	lock
# 404 "data/maps/PokeInnRoom2/scripts.pory"
	dynmultichoice 0, 0, TRUE, 4, 0, DYN_MULTICHOICE_CB_NONE, OldalePokeCenterInnPrograms_Text_0, OldalePokeCenterInnPrograms_Text_1, OldalePokeCenterInnPrograms_Text_2, OldalePokeCenterInnPrograms_Text_3
# 407 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq OldalePokeCenterInnPrograms_2
OldalePokeCenterInnPrograms_1:
# 414 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq OldalePokeCenterInnPrograms_5
OldalePokeCenterInnPrograms_4:
# 431 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq OldalePokeCenterInnPrograms_11
OldalePokeCenterInnPrograms_10:
# 449 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_RESULT, 3
	goto_if_eq OldalePokeCenterInnPrograms_24
OldalePokeCenterInnPrograms_23:
# 454 "data/maps/PokeInnRoom2/scripts.pory"
	releaseall
	return

OldalePokeCenterInnPrograms_2:
# 408 "data/maps/PokeInnRoom2/scripts.pory"
	goto_if_unset seenshowatinnvisit, OldalePokeCenterInnPrograms_7
# 410 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox OldalePokeCenterInnPrograms_Text_4
	goto OldalePokeCenterInnPrograms_1

OldalePokeCenterInnPrograms_5:
# 415 "data/maps/PokeInnRoom2/scripts.pory"
	random 8
# 416 "data/maps/PokeInnRoom2/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 418 "data/maps/PokeInnRoom2/scripts.pory"
	switch VAR_RESULT
# 419 "data/maps/PokeInnRoom2/scripts.pory"
	case 0, OldalePokeCenterInnPrograms_14
# 420 "data/maps/PokeInnRoom2/scripts.pory"
	case 1, OldalePokeCenterInnPrograms_15
# 421 "data/maps/PokeInnRoom2/scripts.pory"
	case 2, OldalePokeCenterInnPrograms_16
# 422 "data/maps/PokeInnRoom2/scripts.pory"
	case 3, OldalePokeCenterInnPrograms_17
# 423 "data/maps/PokeInnRoom2/scripts.pory"
	case 4, OldalePokeCenterInnPrograms_18
# 424 "data/maps/PokeInnRoom2/scripts.pory"
	case 5, OldalePokeCenterInnPrograms_19
# 425 "data/maps/PokeInnRoom2/scripts.pory"
	case 6, OldalePokeCenterInnPrograms_20
# 426 "data/maps/PokeInnRoom2/scripts.pory"
	case 7, OldalePokeCenterInnPrograms_21
# 427 "data/maps/PokeInnRoom2/scripts.pory"
	case 8, OldalePokeCenterInnPrograms_22
	goto OldalePokeCenterInnPrograms_4

OldalePokeCenterInnPrograms_7:
# 409 "data/maps/PokeInnRoom2/scripts.pory"
	goto DevonShowFreetrial
	goto OldalePokeCenterInnPrograms_1

OldalePokeCenterInnPrograms_11:
# 432 "data/maps/PokeInnRoom2/scripts.pory"
	goto_if_unset seenweatheratinnvisit, OldalePokeCenterInnPrograms_26
# 446 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox OldalePokeCenterInnPrograms_Text_5
	goto OldalePokeCenterInnPrograms_10

OldalePokeCenterInnPrograms_14:
# 419 "data/maps/PokeInnRoom2/scripts.pory"
	goto OldaleWarehouseNews
	goto OldalePokeCenterInnPrograms_4

OldalePokeCenterInnPrograms_15:
# 420 "data/maps/PokeInnRoom2/scripts.pory"
	goto JimmyNews
	goto OldalePokeCenterInnPrograms_4

OldalePokeCenterInnPrograms_16:
# 421 "data/maps/PokeInnRoom2/scripts.pory"
	goto LittlerootLabNews
	goto OldalePokeCenterInnPrograms_4

OldalePokeCenterInnPrograms_17:
# 422 "data/maps/PokeInnRoom2/scripts.pory"
	goto PetalburgRiotNews
	goto OldalePokeCenterInnPrograms_4

OldalePokeCenterInnPrograms_18:
# 423 "data/maps/PokeInnRoom2/scripts.pory"
	goto LittlerootLabNews
	goto OldalePokeCenterInnPrograms_4

OldalePokeCenterInnPrograms_19:
# 424 "data/maps/PokeInnRoom2/scripts.pory"
	goto DevonSpaceNews
	goto OldalePokeCenterInnPrograms_4

OldalePokeCenterInnPrograms_20:
# 425 "data/maps/PokeInnRoom2/scripts.pory"
	goto MauvillePlantNews
	goto OldalePokeCenterInnPrograms_4

OldalePokeCenterInnPrograms_21:
# 426 "data/maps/PokeInnRoom2/scripts.pory"
	goto RebelHarbourNews
	goto OldalePokeCenterInnPrograms_4

OldalePokeCenterInnPrograms_22:
# 427 "data/maps/PokeInnRoom2/scripts.pory"
	goto Route104LabNews
	goto OldalePokeCenterInnPrograms_4

OldalePokeCenterInnPrograms_24:
# 450 "data/maps/PokeInnRoom2/scripts.pory"
	release
	goto OldalePokeCenterInnPrograms_23

OldalePokeCenterInnPrograms_26:
# 433 "data/maps/PokeInnRoom2/scripts.pory"
	random 3
# 434 "data/maps/PokeInnRoom2/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 435 "data/maps/PokeInnRoom2/scripts.pory"
	switch VAR_RESULT
# 436 "data/maps/PokeInnRoom2/scripts.pory"
	case 0, OldalePokeCenterInnPrograms_30
# 437 "data/maps/PokeInnRoom2/scripts.pory"
	case 1, OldalePokeCenterInnPrograms_31
# 438 "data/maps/PokeInnRoom2/scripts.pory"
	case 2, OldalePokeCenterInnPrograms_32
# 439 "data/maps/PokeInnRoom2/scripts.pory"
	case 3, OldalePokeCenterInnPrograms_33
	goto OldalePokeCenterInnPrograms_10

OldalePokeCenterInnPrograms_30:
# 436 "data/maps/PokeInnRoom2/scripts.pory"
	goto Route103WeatherNews
	goto OldalePokeCenterInnPrograms_10

OldalePokeCenterInnPrograms_31:
# 437 "data/maps/PokeInnRoom2/scripts.pory"
	goto Route102WeatherNews
	goto OldalePokeCenterInnPrograms_10

OldalePokeCenterInnPrograms_32:
# 438 "data/maps/PokeInnRoom2/scripts.pory"
	goto GreatCraterWeatherNews
	goto OldalePokeCenterInnPrograms_10

OldalePokeCenterInnPrograms_33:
# 439 "data/maps/PokeInnRoom2/scripts.pory"
	goto LandfillWeatherNews
	goto OldalePokeCenterInnPrograms_10


JimmyNews::
# 461 "data/maps/PokeInnRoom2/scripts.pory"
	lock
# 463 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_JIMMYQUESTPROGRESS, 0
	goto_if_eq JimmyNews_2
JimmyNews_1:
# 473 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_JIMMYQUESTPROGRESS, 1
	goto_if_eq JimmyNews_5
JimmyNews_4:
# 495 "data/maps/PokeInnRoom2/scripts.pory"
	release
	return

JimmyNews_2:
# 465 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox JimmyNews_Text_0
	goto JimmyNews_1

JimmyNews_5:
# 475 "data/maps/PokeInnRoom2/scripts.pory"
	goto_if_unset helpedconcordconartist, JimmyNews_7
# 485 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox JimmyNews_Text_2
	goto JimmyNews_4

JimmyNews_7:
# 476 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox JimmyNews_Text_1
	goto JimmyNews_4


OldaleWarehouseNews::
# 499 "data/maps/PokeInnRoom2/scripts.pory"
	lock
# 501 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_OLDALE_PHASE, 1
	goto_if_le OldaleWarehouseNews_2
OldaleWarehouseNews_1:
# 509 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_OLDALE_PHASE, 3
	goto_if_ge OldaleWarehouseNews_5
OldaleWarehouseNews_4:
# 536 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_OLDALE_PHASE, 4
	goto_if_ge OldaleWarehouseNews_8
OldaleWarehouseNews_7:
# 540 "data/maps/PokeInnRoom2/scripts.pory"
	release
	return

OldaleWarehouseNews_2:
# 503 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox OldaleWarehouseNews_Text_0
	goto OldaleWarehouseNews_1

OldaleWarehouseNews_5:
# 512 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox OldaleWarehouseNews_Text_1
# 516 "data/maps/PokeInnRoom2/scripts.pory"
	checkplayergender
# 518 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq OldaleWarehouseNews_11
OldaleWarehouseNews_10:
# 526 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq OldaleWarehouseNews_13
	goto OldaleWarehouseNews_4

OldaleWarehouseNews_8:
# 537 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox OldaleWarehouseNews_Text_4
	goto OldaleWarehouseNews_7

OldaleWarehouseNews_11:
# 520 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox OldaleWarehouseNews_Text_2
	goto OldaleWarehouseNews_10

OldaleWarehouseNews_13:
# 528 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox OldaleWarehouseNews_Text_3
	goto OldaleWarehouseNews_4


PetalburgRiotNews::
# 547 "data/maps/PokeInnRoom2/scripts.pory"
	lock
# 548 "data/maps/PokeInnRoom2/scripts.pory"
	goto_if_unset helpedconcordconartist, PetalburgRiotNews_2
# 558 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox PetalburgRiotNews_Text_1
PetalburgRiotNews_1:
# 566 "data/maps/PokeInnRoom2/scripts.pory"
	release
	return

PetalburgRiotNews_2:
# 551 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox PetalburgRiotNews_Text_0
	goto PetalburgRiotNews_1


LittlerootLabNews::
# 572 "data/maps/PokeInnRoom2/scripts.pory"
	lock
# 573 "data/maps/PokeInnRoom2/scripts.pory"
	goto_if_unset helpedconcordconartist, LittlerootLabNews_2
# 587 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox LittlerootLabNews_Text_1
LittlerootLabNews_1:
# 588 "data/maps/PokeInnRoom2/scripts.pory"
	release
	return

LittlerootLabNews_2:
# 576 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox LittlerootLabNews_Text_0
	goto LittlerootLabNews_1


DevonSpaceNews::
# 593 "data/maps/PokeInnRoom2/scripts.pory"
	lock
# 594 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DevonSpaceNews_Text_0
# 601 "data/maps/PokeInnRoom2/scripts.pory"
	release
	return


MauvillePlantNews::
# 607 "data/maps/PokeInnRoom2/scripts.pory"
	lock
# 608 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox MauvillePlantNews_Text_0
# 616 "data/maps/PokeInnRoom2/scripts.pory"
	release
	return


RebelHarbourNews::
# 622 "data/maps/PokeInnRoom2/scripts.pory"
	lock
# 623 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_JIMMYQUESTPROGRESS, 0
	goto_if_eq RebelHarbourNews_2
RebelHarbourNews_1:
# 635 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_JIMMYQUESTPROGRESS, 1
	goto_if_eq RebelHarbourNews_5
RebelHarbourNews_4:
# 640 "data/maps/PokeInnRoom2/scripts.pory"
	release
	return

RebelHarbourNews_2:
# 626 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox RebelHarbourNews_Text_0
	goto RebelHarbourNews_1

RebelHarbourNews_5:
# 638 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox RebelHarbourNews_Text_1
	goto RebelHarbourNews_4


Route104LabNews::
# 647 "data/maps/PokeInnRoom2/scripts.pory"
	lock
# 648 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_JIMMYQUESTPROGRESS, 0
	goto_if_eq Route104LabNews_2
Route104LabNews_1:
# 660 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_JIMMYQUESTPROGRESS, 1
	goto_if_eq Route104LabNews_5
Route104LabNews_4:
# 673 "data/maps/PokeInnRoom2/scripts.pory"
	release
	return

Route104LabNews_2:
# 651 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox Route104LabNews_Text_0
	goto Route104LabNews_1

Route104LabNews_5:
# 663 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox Route104LabNews_Text_1
	goto Route104LabNews_4


Route103WeatherNews::
# 680 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_RAIN_DANCE
# 681 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox Route103WeatherNews_Text_0
# 684 "data/maps/PokeInnRoom2/scripts.pory"
	setvar VAR_ROUTE103_WEATHER, 1
# 686 "data/maps/PokeInnRoom2/scripts.pory"
	setflag seenweatheratinnvisit
# 687 "data/maps/PokeInnRoom2/scripts.pory"
	release
	return


Route102WeatherNews::
# 691 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_M_SANDSTORM
# 692 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox Route102WeatherNews_Text_0
# 696 "data/maps/PokeInnRoom2/scripts.pory"
	setvar VAR_ROUTE102_WEATHER, 1
# 697 "data/maps/PokeInnRoom2/scripts.pory"
	clearflag route102weathermon
# 698 "data/maps/PokeInnRoom2/scripts.pory"
	setflag seenweatheratinnvisit
# 699 "data/maps/PokeInnRoom2/scripts.pory"
	release
	return


GreatCraterWeatherNews::
# 704 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox GreatCraterWeatherNews_Text_0
# 709 "data/maps/PokeInnRoom2/scripts.pory"
	setvar VAR_GREATCRATER_WEATHER, 1
# 711 "data/maps/PokeInnRoom2/scripts.pory"
	setflag seenweatheratinnvisit
# 712 "data/maps/PokeInnRoom2/scripts.pory"
	release
	return


LandfillWeatherNews::
# 717 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox LandfillWeatherNews_Text_0
# 721 "data/maps/PokeInnRoom2/scripts.pory"
	setvar VAR_PETALBURGLANDFILL_WEATHER, 1
# 723 "data/maps/PokeInnRoom2/scripts.pory"
	setflag seenweatheratinnvisit
# 724 "data/maps/PokeInnRoom2/scripts.pory"
	release
	return


DLCInnBedTime::
# 728 "data/maps/PokeInnRoom2/scripts.pory"
	lockall
# 729 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DLCInnBedTime_Text_0, MSGBOX_YESNO
# 730 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq DLCInnBedTime_2
DLCInnBedTime_1:
# 773 "data/maps/PokeInnRoom2/scripts.pory"
endofsleep:
# 774 "data/maps/PokeInnRoom2/scripts.pory"
	releaseall
	return

DLCInnBedTime_2:
# 731 "data/maps/PokeInnRoom2/scripts.pory"
	fadescreen FADE_TO_BLACK
# 732 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DLCInnBedTime_Text_1
# 733 "data/maps/PokeInnRoom2/scripts.pory"
	special StartWallClock
# 734 "data/maps/PokeInnRoom2/scripts.pory"
	waitstate
# 735 "data/maps/PokeInnRoom2/scripts.pory"
	fadeoutbgm 1
# 736 "data/maps/PokeInnRoom2/scripts.pory"
	fadescreen FADE_TO_BLACK
# 737 "data/maps/PokeInnRoom2/scripts.pory"
	playse MUS_HEAL
# 738 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 748 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_SUCCESS
# 749 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 750 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_SUCCESS
# 751 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 752 "data/maps/PokeInnRoom2/scripts.pory"
	playse SE_SUCCESS
# 753 "data/maps/PokeInnRoom2/scripts.pory"
	waitse
# 755 "data/maps/PokeInnRoom2/scripts.pory"
	goto_if_set FLAG_SYS_POKEMON_GET, DLCInnBedTime_6
DLCInnBedTime_4:
# 765 "data/maps/PokeInnRoom2/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 768 "data/maps/PokeInnRoom2/scripts.pory"
	msgbox DLCInnBedTime_Text_2
# 769 "data/maps/PokeInnRoom2/scripts.pory"
	fadeinbgm 1
# 770 "data/maps/PokeInnRoom2/scripts.pory"
	playbgm MUS_GAMEOVER, TRUE
	goto DLCInnBedTime_1

DLCInnBedTime_5:
# 756 "data/maps/PokeInnRoom2/scripts.pory"
	setvar VAR_FLASHBACK_WAKEUPLOCATION, 1
# 757 "data/maps/PokeInnRoom2/scripts.pory"
	fadeoutbgm 1
# 758 "data/maps/PokeInnRoom2/scripts.pory"
	setflag FLAG_DOING_PLAYER_SWITCH
# 759 "data/maps/PokeInnRoom2/scripts.pory"
	special SwitchCharacters
# 760 "data/maps/PokeInnRoom2/scripts.pory"
	clearflag FLAG_SYS_B_DASH
# 761 "data/maps/PokeInnRoom2/scripts.pory"
	clearflag FLAG_SYS_POKEDEX_GET
# 762 "data/maps/PokeInnRoom2/scripts.pory"
	warpsilent MAP_PAST_LITTLEROOT_TOWN_BRENDANS_HOUSE_2F, 0
	goto DLCInnBedTime_4

DLCInnBedTime_6:
# 755 "data/maps/PokeInnRoom2/scripts.pory"
	compare VAR_FLASHBACK_DREAM, 0
	goto_if_eq DLCInnBedTime_5
	goto DLCInnBedTime_4


DevonInnSignAboutFreezer_Text_0:
# 38 "data/maps/PokeInnRoom2/scripts.pory"
	.string "With each visit, remember to check the\n"
	.string "freezer for a free drink!$"

DevonInnLamp_Text_0:
# 44 "data/maps/PokeInnRoom2/scripts.pory"
	.string "The drawers are empty.$"

DevonInnTrashCan_Text_0:
# 50 "data/maps/PokeInnRoom2/scripts.pory"
	.string "The trash can is empty.$"

DevonInnSink_Text_0:
# 56 "data/maps/PokeInnRoom2/scripts.pory"
	.string "A simple and clean sink, equipped with\n"
	.string "some toiletries.$"

DevonInnSink_Text_1:
# 60 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Drink water$"

DevonInnSink_Text_2:
# 60 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Wash face$"

DevonInnSink_Text_3:
# 60 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Brush teeth$"

DevonInnSink_Text_4:
# 60 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Shave$"

DevonInnSink_Text_5:
# 60 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Nothing$"

DevonInnSink_Text_6:
# 70 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Haaa...$"

DevonInnSink_Text_7:
# 85 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Feeling refreshed now.$"

DevonInnSink_Text_8:
# 100 "data/maps/PokeInnRoom2/scripts.pory"
	.string "They're clean like a Clamperl.$"

DevonInnSink_Text_9:
# 114 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Smooth like a Mudkip's belly.$"

DevonInnSink_Text_10:
# 122 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Brush hair$"

DevonInnSink_Text_11:
# 171 "data/maps/PokeInnRoom2/scripts.pory"
	.string "... slightly more presentable.$"

DevonInnFreezer_Text_0:
# 184 "data/maps/PokeInnRoom2/scripts.pory"
	.string "There's a single drink in the freezer,\n"
	.string "behind a huge “FOR FREE” note...$"

DevonInnFreezer_Text_1:
# 197 "data/maps/PokeInnRoom2/scripts.pory"
	.string "There's no more drinks in the freezer.$"

WallClock_Text_0:
# 207 "data/maps/PokeInnRoom2/scripts.pory"
	.string "The time is\n"
	.string "{STR_VAR_1}:{STR_VAR_2}.$"

DevonShowFreetrial_Text_0:
# 223 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Your Devon Show Free Trial has timed\n"
	.string "out. Please come back later.$"

DevonShowFreetrial_Text_1:
# 228 "data/maps/PokeInnRoom2/scripts.pory"
	.string "This is a Devon Show's Free Trial! You\n"
	.string "may watch one of these episodes from\l"
	.string "Devon Shows for free!\p"
	.string "Which one would you like to watch?$"

DevonShowFreetrial_Text_2:
# 231 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Love is Danger, Episode 8$"

DevonShowFreetrial_Text_3:
# 231 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Super Sub Adventures, Episode 34$"

DevonShowFreetrial_Text_4:
# 231 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Gabby's Talk Show, Episode 18$"

DevonShowFreetrial_Text_5:
# 231 "data/maps/PokeInnRoom2/scripts.pory"
	.string "None$"

DevonShowFreetrial_Text_6:
# 239 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Love is Danger, Episode 8: Till Pokémon\n"
	.string "do us part.$"

DevonShowFreetrial_Text_7:
# 241 "data/maps/PokeInnRoom2/scripts.pory"
	.string "{COLOR RED}Dear, I've reached my limit!\p"
	.string "Our marriage is falling apart, and I'm\n"
	.string "tired of pretending otherwise!\p"
	.string "We don't talk like we used to since…\n"
	.string "since…{COLOR DARK_GRAY}$"

DevonShowFreetrial_Text_8:
# 247 "data/maps/PokeInnRoom2/scripts.pory"
	.string "{COLOR RED}Since your Kirlia evolved into\n"
	.string "Gardevoir!{COLOR DARK_GRAY}$"

DevonShowFreetrial_Text_9:
# 250 "data/maps/PokeInnRoom2/scripts.pory"
	.string "{COLOR BLUE}Huh!? Don't blame this on her! This all\n"
	.string "started when you- you...!{COLOR DARK_GRAY}$"

DevonShowFreetrial_Text_10:
# 255 "data/maps/PokeInnRoom2/scripts.pory"
	.string "{COLOR BLUE}When you received that Machamp from a\n"
	.string "trade!{COLOR DARK_GRAY}$"

DevonShowFreetrial_Text_11:
# 258 "data/maps/PokeInnRoom2/scripts.pory"
	.string "{COLOR RED}That's rich - you are such a…! Huh?\n"
	.string "W-wait… what's happening…? {COLOR DARK_GRAY}$"

DevonShowFreetrial_Text_12:
# 262 "data/maps/PokeInnRoom2/scripts.pory"
	.string "...!$"

DevonShowFreetrial_Text_13:
# 265 "data/maps/PokeInnRoom2/scripts.pory"
	.string "{COLOR BLUE}G-Gardette, why are you looking at him\n"
	.string "like that!?{COLOR DARK_GRAY}$"

DevonShowFreetrial_Text_14:
# 268 "data/maps/PokeInnRoom2/scripts.pory"
	.string "{COLOR RED}Machote, you too - you've never held me\n"
	.string "like that before…! {COLOR DARK_GRAY}$"

DevonShowFreetrial_Text_15:
# 271 "data/maps/PokeInnRoom2/scripts.pory"
	.string "{COLOR RED}O-oh, oh no... what are they doing!? I-I\n"
	.string "can't watch this anymore!{COLOR DARK_GRAY}$"

DevonShowFreetrial_Text_16:
# 274 "data/maps/PokeInnRoom2/scripts.pory"
	.string "{COLOR RED}UWAAAAH!!{COLOR DARK_GRAY}$"

DevonShowFreetrial_Text_17:
# 277 "data/maps/PokeInnRoom2/scripts.pory"
	.string "{COLOR BLUE}Devon was right… Pokémon… they can't\n"
	.string "be trusted! Darling, wait!! {COLOR DARK_GRAY}$"

DevonShowFreetrial_Text_18:
# 282 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Will this steamy incident widen the gap\n"
	.string "between our protagonist couple…?\p"
	.string "Or will it serve as the patch needed to\n"
	.string "repair their relationship!?\p"
	.string "Find out more in the next episode of\n"
	.string "“Love is Danger!” Only on Devon Shows!$"

DevonShowFreetrial_Text_19:
# 295 "data/maps/PokeInnRoom2/scripts.pory"
	.string "{COLOR RED}It's the end of the line, Super\n"
	.string "Substitute! We have the Super Stones!\p"
	.string "With them, we will be able to Super\n"
	.string "Evolve, and become the most powerful\l"
	.string "and DANGEROUS Pokémon in all the world!{COLOR DARK_GRAY}$"

DevonShowFreetrial_Text_20:
# 300 "data/maps/PokeInnRoom2/scripts.pory"
	.string "{COLOR RED}BWAA-HA-HA-HA!{COLOR DARK_GRAY}$"

DevonShowFreetrial_Text_21:
# 304 "data/maps/PokeInnRoom2/scripts.pory"
	.string "{COLOR BLUE}Not if I can help it, Swaggy the\n"
	.string "Scrafty! Special Technique...{COLOR DARK_GRAY}$"

DevonShowFreetrial_Text_22:
# 314 "data/maps/PokeInnRoom2/scripts.pory"
	.string "{COLOR BLUE}SELF-DEFENSE STRIKE!{COLOR DARK_GRAY}$"

DevonShowFreetrial_Text_23:
# 319 "data/maps/PokeInnRoom2/scripts.pory"
	.string "{COLOR RED}W-WAAH! Wait, how is that\n"
	.string "self-defense!? We didn't even attack\l"
	.string "you yet!{COLOR DARK_GRAY}$"

DevonShowFreetrial_Text_24:
# 323 "data/maps/PokeInnRoom2/scripts.pory"
	.string "{COLOR BLUE}You silly Swaggy! Striking evil foes is\n"
	.string "always in self-defense!{COLOR DARK_GRAY}$"

DevonShowFreetrial_Text_25:
# 327 "data/maps/PokeInnRoom2/scripts.pory"
	.string "{COLOR RED}Grr… if only I had taken a course on a\n"
	.string "Devon Learning Center... {COLOR LIGHT_GRAY}{SHADOW WHITE}applications\l"
	.string "open now...!{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}\p"
	.string "{COLOR RED}I would be smart enough to know that!\p"
	.string "But it doesn't matter - gang, let's\n"
	.string "SUPER EVOLVE! ORYAAAH…!{COLOR DARK_GRAY}$"

DevonShowFreetrial_Text_26:
# 333 "data/maps/PokeInnRoom2/scripts.pory"
	.string "{COLOR BLUE}Oh no! People at home, we must stop\n"
	.string "Swaggy and his gang from Super\l"
	.string "Evolving!\p"
	.string "You know what to do - cheer me up! {COLOR DARK_GRAY}$"

DevonShowFreetrial_Text_27:
# 336 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Go, Super Substitute!$"

DevonShowFreetrial_Text_28:
# 336 "data/maps/PokeInnRoom2/scripts.pory"
	.string "...$"

DevonShowFreetrial_Text_29:
# 340 "data/maps/PokeInnRoom2/scripts.pory"
	.string "{PLAYER} yells at the TV…!$"

DevonShowFreetrial_Text_30:
# 343 "data/maps/PokeInnRoom2/scripts.pory"
	.string "He feels so embarrased, he switches it\n"
	.string "off instantly.$"

DevonShowFreetrial_Text_31:
# 347 "data/maps/PokeInnRoom2/scripts.pory"
	.string "She feels so embarrased, she switches\n"
	.string "it off instantly.$"

DevonShowFreetrial_Text_32:
# 354 "data/maps/PokeInnRoom2/scripts.pory"
	.string "... that's enough cartoons for today.$"

DevonShowFreetrial_Text_33:
# 363 "data/maps/PokeInnRoom2/scripts.pory"
	.string "{COLOR RED}Welcome to Gabby's Talk Show! We are\n"
	.string "here tonight with miss Glacia, former\l"
	.string "Hoenn Elite Four, and now one of the\l"
	.string "most accomplished Admins of Devon Co.\p"
	.string "It's a pleasure to have you, miss Glacia.{COLOR DARK_GRAY}$"

DevonShowFreetrial_Text_34:
# 368 "data/maps/PokeInnRoom2/scripts.pory"
	.string "{COLOR BLUE}The pleasure is mine, Gabby. Glacia will\n"
	.string "do.{COLOR DARK_GRAY}$"

DevonShowFreetrial_Text_35:
# 371 "data/maps/PokeInnRoom2/scripts.pory"
	.string "{COLOR RED}Thank you, Glacia! Now, I believe\n"
	.string "everyone at home must be wondering…\p"
	.string "What's your secret for looking JUST like\n"
	.string "you looked 30 years ago!?{COLOR DARK_GRAY}$"

DevonShowFreetrial_Text_36:
# 375 "data/maps/PokeInnRoom2/scripts.pory"
	.string "{COLOR BLUE}Hm, I never thought about that…\n"
	.string "perhaps it's being around ice Pokémon.\p"
	.string "They say cold conserves, doesn't it?{COLOR DARK_GRAY}$"

DevonShowFreetrial_Text_37:
# 379 "data/maps/PokeInnRoom2/scripts.pory"
	.string "{COLOR RED}Hehe - that's so true!\p"
	.string "And that remark is the perfect segway\n"
	.string "for our first commercial break!{COLOR DARK_GRAY}$"

DevonShowFreetrial_Text_38:
# 383 "data/maps/PokeInnRoom2/scripts.pory"
	.string "{COLOR BLUE}... already?{COLOR DARK_GRAY}$"

DevonShowFreetrial_Text_39:
# 388 "data/maps/PokeInnRoom2/scripts.pory"
	.string "{COLOR RED}Glalie's. The only skincare product\n"
	.string "you'll ever need.\p"
	.string "This soothing cream will leave your face\n"
	.string "smooth like a Spheal's - or pokeyen\l"
	.string "returned!\p"
	.string "Glalie's. Let time slide you by like fresh\n"
	.string "ice.{COLOR DARK_GRAY}$"

DevonShowFreetrial_Text_40:
# 394 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Looks like this is the firt of many ads\n"
	.string "to come... better get going.$"

OldalePokeCenterInnPrograms_Text_0:
# 404 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Devon News$"

OldalePokeCenterInnPrograms_Text_1:
# 404 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Weather Channel$"

OldalePokeCenterInnPrograms_Text_2:
# 404 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Devon Shows$"

OldalePokeCenterInnPrograms_Text_3:
# 404 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Don't watch TV$"

OldalePokeCenterInnPrograms_Text_4:
# 410 "data/maps/PokeInnRoom2/scripts.pory"
	.string "The Devon Shows' Free Trial has been\n"
	.string "claimed on this inn visit.$"

OldalePokeCenterInnPrograms_Text_5:
# 446 "data/maps/PokeInnRoom2/scripts.pory"
	.string "The weather broadcast has ended...$"

JimmyNews_Text_0:
# 465 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Breaking news on the chase for Jimmy\n"
	.string "McGligar, the infamous Pokémon egg\l"
	.string "smuggler - he has been seen in Route\l"
	.string "110.\p"
	.string "We urge our viewers to extreme caution,\n"
	.string "and inform authorities if they see him.\l"
	.string "An image of him is now onscreen.\p"
	.string "We take this chance to remind our\n"
	.string "viewers that only official Devon\l"
	.string "Breeders are authorized to match\l"
	.string "Pokémon and handle their offspring.\p"
	.string "This is part of the efforts to prevent\n"
	.string "dangerous practices such as genetic\l"
	.string "enhancing, also referred to as “IV\l"
	.string "breeding”.$"

JimmyNews_Text_1:
# 476 "data/maps/PokeInnRoom2/scripts.pory"
	.string "We have news on egg smuggler Jimmy\n"
	.string "McGligar's whereabouts.\p"
	.string "Civilians have reported sighting him in\n"
	.string "{COLOR GREEN}Petalburg City{COLOR DARK_GRAY}, and there's speculation\l"
	.string "he recently crossed the checkpoint at\l"
	.string "Concord Bridge unnoticed.\p"
	.string "Due to the high rebel activity in\n"
	.string "Petalburg, an arrest will prove\l"
	.string "difficult, and efforts are focused on\l"
	.string "preventing him from leaving the {COLOR GREEN}Rebel\l"
	.string "Zone{COLOR DARK_GRAY} once more.\p"
	.string "Security checks are thus being\n"
	.string "reinforced in the checkpoints of\l"
	.string "Petalburg Park, Concord Bridge and\l"
	.string "Rustboro Road.\p"
	.string "Please carry your Devon Visa when\n"
	.string "travelling.$"

JimmyNews_Text_2:
# 485 "data/maps/PokeInnRoom2/scripts.pory"
	.string "We have news on egg smuggler Jimmy\n"
	.string "McGligar's whereabouts.\p"
	.string "After a close encounter with Devon\n"
	.string "Guards and a brave civilian at Concord\l"
	.string "Bridge, he's been reported to have\l"
	.string "moved to {COLOR GREEN}Petalburg City{COLOR DARK_GRAY}.\p"
	.string "Due to the high rebel activity in the\n"
	.string "area, an arrest will prove difficult, and\l"
	.string "efforts are focused on preventing him\l"
	.string "from leaving the {COLOR GREEN}Rebel Zone{COLOR DARK_GRAY} once more.\p"
	.string "Security checks are thus being\n"
	.string "reinforced in the checkpoints of\l"
	.string "Petalburg Park, Concord Bridge and\l"
	.string "Rustboro Road.\p"
	.string "Please carry your Devon Visa when\n"
	.string "travelling.$"

OldaleWarehouseNews_Text_0:
# 503 "data/maps/PokeInnRoom2/scripts.pory"
	.string "In other unfortunate piece of news,\n"
	.string "the Devon Warehouse of {COLOR GREEN}Oldale Town{COLOR DARK_GRAY} is\l"
	.string "still under rebel control.\p"
	.string "Devon Co. has promised to send a\n"
	.string "taskforce to the facility as soon as\l"
	.string "Devon Guards can be freed from the\l"
	.string "evacuation efforts of Mauville City,\l"
	.string "whose Nuclear Plant has suffered a\l"
	.string "great accident.\p"
	.string "We will continue to apprise you of the\n"
	.string "situation.$"

OldaleWarehouseNews_Text_1:
# 512 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Breaking News: our Verdooms have\n"
	.string "recently caught this footage of the\l"
	.string "Devon Warehouse of {COLOR GREEN}Oldale Town{COLOR DARK_GRAY}, where\l"
	.string "rebels can be seen leaving the facility\l"
	.string "in droves.$"

OldaleWarehouseNews_Text_2:
# 520 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Not soon after, a young man in\n"
	.string "soldier-like clothes was seen leaving\l"
	.string "the warehouse. Some early hypothesis\l"
	.string "see him as a prisoner who freed himself\l"
	.string "after the rebels were called out, while\l"
	.string "others point at this person being a\l"
	.string "mercenary sent to defeat said rebels\l"
	.string "for yet unknown reasons.\p"
	.string "We will provide more information as soon\n"
	.string "as we have it.$"

OldaleWarehouseNews_Text_3:
# 528 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Not soon after, a young woman in\n"
	.string "soldier-like clothes was seen leaving\l"
	.string "the warehouse. Some early hypothesis\l"
	.string "see her as a prisoner who freed himself\l"
	.string "after the rebels were called out, while\l"
	.string "others point at this person being a\l"
	.string "mercenary sent to defeat said rebels\l"
	.string "for yet unknown reasons.\p"
	.string "We will provide more information as soon\n"
	.string "as we have it.$"

OldaleWarehouseNews_Text_4:
# 537 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Workers return.$"

PetalburgRiotNews_Text_0:
# 551 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Breaking news: a violent, rebel-led riot\n"
	.string "has broken out in the vicinity of\l"
	.string "{COLOR GREEN}Petalburg City{COLOR DARK_GRAY}'s Devon Center.\p"
	.string "Devon Guards have already been\n"
	.string "dispatched to put an end to the\l"
	.string "violence.\p"
	.string "We advise residents of the city to\n"
	.string "steer clear off the Devon facility until\l"
	.string "the situation is under control.$"

PetalburgRiotNews_Text_1:
# 558 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Breaking news: {COLOR RED}Rebels{COLOR DARK_GRAY} have been\n"
	.string "vacated from a violent riot mounted\l"
	.string "around {COLOR GREEN}Petalburg City{COLOR DARK_GRAY}'s Devon Center.\l"
	.string "The property damage is great, but no\l"
	.string "human or Pokémon injury has ensued.\p"
	.string "The situation was apparently defused\n"
	.string "by a young person garbed in camouflage\l"
	.string "clothes, who some believe to be the\l"
	.string "same that appears in the footage of\l"
	.string "{COLOR RED}Rebels{COLOR DARK_GRAY} leaving Oldale's Devon\l"
	.string "Warehouse.\p"
	.string "Could this be the rise of a bold\n"
	.string "vigilante in the {COLOR GREEN}Rebel Zone{COLOR DARK_GRAY}, or perhaps\l"
	.string "that of an enforcer acting for a\l"
	.string "nefarious faction?\p"
	.string "We will keep you informed of these\n"
	.string "developments.$"

LittlerootLabNews_Text_0:
# 576 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Now, for some more analysis on the\n"
	.string "latest issue of Devon Co.'s “Safemon\l"
	.string "Progress Report”.\p"
	.string "For the third consecutive month,\n"
	.string "Littleroot's Lab has been at the bottom\l"
	.string "of contributions to the Safemon\l"
	.string "project, with only 2 Pokémon species\l"
	.string "successfully turned into Safemon.\p"
	.string "In spite of its decades-long history of\n"
	.string "academic brilliance, the laboratory\l"
	.string "took a turn for the worse when the\l"
	.string "illustrious Professor Birch retired, and\l"
	.string "the torch was passed to the Professor\l"
	.string "Balsam.\p"
	.string "After continuous downsizing of the\n"
	.string "laboratory, she is now one of the only\l"
	.string "two scientists working in Littleroot,\l"
	.string "and the closure of the institution\l"
	.string "seems all but imminent.\p"
	.string "It would be a sad farewell to a once\n"
	.string "iconic landmark in Hoenn's history.$"

LittlerootLabNews_Text_1:
# 587 "data/maps/PokeInnRoom2/scripts.pory"
	.string "after raid to the lab, another news!$"

DevonSpaceNews_Text_0:
# 594 "data/maps/PokeInnRoom2/scripts.pory"
	.string "“Space is no longer the limit” was\n"
	.string "claimed in unison by the new\l"
	.string "administrators of Mossdeep's Devon\l"
	.string "Space Center - former gym leaders Tate\l"
	.string "and Liza - during the announcement of\l"
	.string "the new MDSS program.\p"
	.string "Last year, the space agency sent\n"
	.string "several Lunatellites into orbit, which\l"
	.string "made the popular Devon Net possible.\p"
	.string "This year, with the help of business\n"
	.string "partner Silph Co., the “Gemini Mission”\l"
	.string "has started, with goals to build the\l"
	.string "Devon Space Station - the first\l"
	.string "man-made, long-term habitat to exist\l"
	.string "outside the planet.\p"
	.string "Everyone in Hoenn looks forward to the\n"
	.string "exciting discoveries that this new era\l"
	.string "of space flight might bring. Stay tuned!$"

MauvillePlantNews_Text_0:
# 608 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Next up, we bring you some unfortunate\n"
	.string "news.\p"
	.string "An accident in Mauville's Nuclear Plant\n"
	.string "has claimed the lifes of 7 Devon\l"
	.string "workers and 5 Safemon.\p"
	.string "Many others have been injured, and some\n"
	.string "are in critical condition.\p"
	.string "In a recent press conference, Plant\n"
	.string "Manager Wattson has sent his\l"
	.string "condolences to the affected families,\l"
	.string "and has assured an investigation into\l"
	.string "the incident is underway.\p"
	.string "Meanwhile, voices are being raised\n"
	.string "advocating for the phasing out of\l"
	.string "nuclear energy, in favour of the safer,\l"
	.string "cleaner energy provided by the thermal\l"
	.string "plant of Lavaridge Town.\p"
	.string "Mister Stone has promised to look into\n"
	.string "the matter, and to assess whether\l"
	.string "Lavaridge can keep up with the energy\l"
	.string "demands of our rapidly developing\l"
	.string "region.$"

RebelHarbourNews_Text_0:
# 626 "data/maps/PokeInnRoom2/scripts.pory"
	.string "We have received news about {COLOR RED}Rebels{COLOR DARK_GRAY}\n"
	.string "building an illegal harbour on the coast\l"
	.string "south of {COLOR GREEN}Petalburg City{COLOR DARK_GRAY}.\p"
	.string "Although available information rules\n"
	.string "out any war-equipped vessels being\l"
	.string "built or acquired by anti-Devon\l"
	.string "radicals, the place sees regular traffic\l"
	.string "of small foreign boats.\p"
	.string "If conjectures are to be believed, this\n"
	.string "could point to a collaboration between\l"
	.string "the {COLOR RED}Rebels{COLOR DARK_GRAY} and foreign crime\l"
	.string "organizations, and the establishment\l"
	.string "of a supply chain.\p"
	.string "Devon Co. continues to monitor the\n"
	.string "situation, and Mister Stone has\l"
	.string "promised to deal with any threats to\l"
	.string "the region's safety that dare arise\l"
	.string "from southern Hoenn in a “swift, stern,\l"
	.string "and safe manner.”$"

RebelHarbourNews_Text_1:
# 638 "data/maps/PokeInnRoom2/scripts.pory"
	.string "after foreign missions, INFORM ABOUT\n"
	.string "THEM!$"

Route104LabNews_Text_0:
# 651 "data/maps/PokeInnRoom2/scripts.pory"
	.string "We continue with more insight into the\n"
	.string "latest issue of the Safemon Progress\l"
	.string "Report that Devon Co. recently\l"
	.string "published.\p"
	.string "The metrics place the Devon Lab in\n"
	.string "Route 104 as one of the lead\l"
	.string "contributors to Safemon Research this\l"
	.string "past month, with 4 species successfully\l"
	.string "safened only this past week.\p"
	.string "In a recent interview, Lab Director\n"
	.string "Winston shared that 'Although the\l"
	.string "{COLOR GREEN}Rebel Zone{COLOR DARK_GRAY} can be a hazardous work\l"
	.string "environment, the abundance of regular\l"
	.string "Pokémon here has provided us with a\l"
	.string "satisfactory number of samples, which\l"
	.string "has contributed to our pace of\l"
	.string "research'.\p"
	.string "We wish our valiant and hard-working\n"
	.string "scientists the best of lucks in their\l"
	.string "noble endeavor of making Hoenn a safer\l"
	.string "place.$"

Route104LabNews_Text_1:
# 663 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Breaking news. We have just received\n"
	.string "reports of an assault on the Devon Lab\l"
	.string "of Route 104, presumably perpetrated\l"
	.string "by a band of rebels led by former gym\l"
	.string "leader of the neighbouring {COLOR GREEN}Petalburg\l"
	.string "City{COLOR DARK_GRAY} - Norman.\p"
	.string "While there is no footage of the\n"
	.string "incident, witnesses claim he was\l"
	.string "accompanied by 4 young trainers, with\l"
	.string "whom he seized control of the facility\l"
	.string "by use of violent, unsafened Pokémon.\p"
	.string "Fortunately, Devon Admin Roxanne was\n"
	.string "swiftly dispatched to the location, and\l"
	.string "ensured the safe retreat of the\l"
	.string "laboratory's personnel. Norman and his\l"
	.string "acolytes' goals are unknown, but\l"
	.string "speculated to be of lucrative nature,\l"
	.string "similar to those of the rebels that\l"
	.string "recently stripped the Devon Warehouse\l"
	.string "of {COLOR GREEN}Oldale Town{COLOR DARK_GRAY} of all its valuable\l"
	.string "assets.\p"
	.string "The lab will remain unmanned until it can\n"
	.string "be safely reclaimed. That is all we have\l"
	.string "for the moment.$"

Route103WeatherNews_Text_0:
# 681 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Weather Alert: We would like to inform\n"
	.string "of a heavy rainstorm now pouring over\l"
	.string "Route 103.\p"
	.string "The Weather Institute advises to keep\n"
	.string "clear of the river in that route, and\l"
	.string "travel through there only if it's\l"
	.string "absolutely necessary.$"

Route102WeatherNews_Text_0:
# 692 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Weather Alert: We would like to inform\n"
	.string "of a sandstorm taking place in Road\l"
	.string "002.\p"
	.string "Strong winds are carrying the\n"
	.string "construction sand now left abandoned\l"
	.string "after the construction of Road 002 was\l"
	.string "discontinued.\p"
	.string "We advise citizens to avoid the area\n"
	.string "until winds have subdued.$"

GreatCraterWeatherNews_Text_0:
# 704 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Weather Alert: We would like to inform\n"
	.string "of mysterious dust falling upon the\l"
	.string "area around the Great Crater, south of\l"
	.string "Road 002.\p"
	.string "Climate activists claim that this is\n"
	.string "nuclear fallout, created by the\l"
	.string "singular Electrode explosion that took\l"
	.string "place there during the war.\p"
	.string "The Weather Institute however has\n"
	.string "labelled these claims as alarmist, and\l"
	.string "reassures citizens and tourists that\l"
	.string "radiation levels within the {COLOR GREEN}Rebel Zone{COLOR DARK_GRAY}\l"
	.string "are perfectly within safe margins.$"

LandfillWeatherNews_Text_0:
# 717 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Weather Alert: We would like to inform\n"
	.string "of toxic fumes rising from Petalburg\l"
	.string "Scrapyard.\p"
	.string "The Weather Institute claims this is\n"
	.string "the result of certain waste materials\l"
	.string "being heated by the sun.\p"
	.string "We advise steering clear of the area\n"
	.string "for the time being, and use the safer\l"
	.string "Petalburg Park route for those\l"
	.string "travelling between {COLOR GREEN}Petalburg City{COLOR DARK_GRAY} and\l"
	.string "{COLOR BLUE}New Rustboro{COLOR DARK_GRAY}.$"

DLCInnBedTime_Text_0:
# 729 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Rest for a bit?$"

DLCInnBedTime_Text_1:
# 732 "data/maps/PokeInnRoom2/scripts.pory"
	.string "Set the wristwatch's alarm to which\n"
	.string "time?$"

DLCInnBedTime_Text_2:
# 768 "data/maps/PokeInnRoom2/scripts.pory"
	.string "{PLAYER} wakes up.$"
