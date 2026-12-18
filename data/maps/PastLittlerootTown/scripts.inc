# 1 "data/maps/PastLittlerootTown/scripts.pory"


PastLittlerootTown_MapScripts::
# 6 "data/maps/PastLittlerootTown/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, LoadPastSprite
	.byte 0


LoadPastSprite::
# 12 "data/maps/PastLittlerootTown/scripts.pory"
	checkplayergender
# 13 "data/maps/PastLittlerootTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq LoadPastSprite_2
LoadPastSprite_1:
# 17 "data/maps/PastLittlerootTown/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq LoadPastSprite_4
	return

LoadPastSprite_2:
# 14 "data/maps/PastLittlerootTown/scripts.pory"
	setflag pastplayerf
	goto LoadPastSprite_1

LoadPastSprite_4:
# 18 "data/maps/PastLittlerootTown/scripts.pory"
	setflag pastplayerm
	return


PastOutsideTrigger::
# 24 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_FLASHBACK_DREAM, 2
	return


PastNightmareZoneReturn::
# 30 "data/maps/PastLittlerootTown/scripts.pory"
	lock
# 31 "data/maps/PastLittlerootTown/scripts.pory"
	msgbox PastNightmareZoneReturn_Text_0
# 32 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PastNightmareZoneReturn_Movement_0
# 33 "data/maps/PastLittlerootTown/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 34 "data/maps/PastLittlerootTown/scripts.pory"
	release
	return


PastNightmareZoneTrigger::
# 40 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_FLASHBACK_DREAM, 3
	return


PastShadeWeather::
# 45 "data/maps/PastLittlerootTown/scripts.pory"
	lock
# 46 "data/maps/PastLittlerootTown/scripts.pory"
	setweather WEATHER_SHADE
# 47 "data/maps/PastLittlerootTown/scripts.pory"
	doweather
# 48 "data/maps/PastLittlerootTown/scripts.pory"
	fadeoutbgm 1
# 49 "data/maps/PastLittlerootTown/scripts.pory"
	playbgm MUS_WEATHER_GROUDON, FALSE
# 50 "data/maps/PastLittlerootTown/scripts.pory"
	release
	return


PastPlayerHouseSign::
# 55 "data/maps/PastLittlerootTown/scripts.pory"
	lock
# 56 "data/maps/PastLittlerootTown/scripts.pory"
	msgbox PastPlayerHouseSign_Text_0
# 57 "data/maps/PastLittlerootTown/scripts.pory"
	release
	return


PastRivalHouseSign::
# 63 "data/maps/PastLittlerootTown/scripts.pory"
	lock
# 64 "data/maps/PastLittlerootTown/scripts.pory"
	msgbox PastRivalHouseSign_Text_0
# 65 "data/maps/PastLittlerootTown/scripts.pory"
	release
	return


PastLabSign::
# 71 "data/maps/PastLittlerootTown/scripts.pory"
	lock
# 72 "data/maps/PastLittlerootTown/scripts.pory"
	msgbox PastLabSign_Text_0
# 73 "data/maps/PastLittlerootTown/scripts.pory"
	release
	return


PastTownSign::
# 79 "data/maps/PastLittlerootTown/scripts.pory"
	lock
# 80 "data/maps/PastLittlerootTown/scripts.pory"
	msgbox PastTownSign_Text_0
# 81 "data/maps/PastLittlerootTown/scripts.pory"
	release
	return


PastNormanFlashback::
# 86 "data/maps/PastLittlerootTown/scripts.pory"
	lock
# 87 "data/maps/PastLittlerootTown/scripts.pory"
	special SpawnCameraObject
# 88 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, PastNormanFlashback_Movement_0
# 89 "data/maps/PastLittlerootTown/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 90 "data/maps/PastLittlerootTown/scripts.pory"
	special RemoveCameraObject
# 91 "data/maps/PastLittlerootTown/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 92 "data/maps/PastLittlerootTown/scripts.pory"
	msgbox PastNormanFlashback_Text_0
# 94 "data/maps/PastLittlerootTown/scripts.pory"
	playmoncry SPECIES_MANKEY, CRY_MODE_WEAK
# 95 "data/maps/PastLittlerootTown/scripts.pory"
	setspeaker [ SP_NAME_MANKEY ]
# 96 "data/maps/PastLittlerootTown/scripts.pory"
	msgbox PastNormanFlashback_Text_1
# 98 "data/maps/PastLittlerootTown/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 99 "data/maps/PastLittlerootTown/scripts.pory"
	msgbox PastNormanFlashback_Text_2
# 102 "data/maps/PastLittlerootTown/scripts.pory"
	closemessage
# 104 "data/maps/PastLittlerootTown/scripts.pory"
	playse SE_LEDGE
# 105 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement 20, PastNormanFlashback_Movement_1
# 106 "data/maps/PastLittlerootTown/scripts.pory"
	waitse
# 107 "data/maps/PastLittlerootTown/scripts.pory"
	playmoncry SPECIES_VIGOROTH, CRY_MODE_HIGH_PITCH
# 108 "data/maps/PastLittlerootTown/scripts.pory"
	setspeaker NULL
# 109 "data/maps/PastLittlerootTown/scripts.pory"
	msgbox PastNormanFlashback_Text_3
# 110 "data/maps/PastLittlerootTown/scripts.pory"
	closemessage
# 112 "data/maps/PastLittlerootTown/scripts.pory"
	special SpawnCameraObject
# 113 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, PastNormanFlashback_Movement_2
# 114 "data/maps/PastLittlerootTown/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 115 "data/maps/PastLittlerootTown/scripts.pory"
	special RemoveCameraObject
# 117 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_FLASHBACK_DREAM, 4
# 118 "data/maps/PastLittlerootTown/scripts.pory"
	release
	return


PastWarFlashback::
# 123 "data/maps/PastLittlerootTown/scripts.pory"
	lock
# 124 "data/maps/PastLittlerootTown/scripts.pory"
	special SpawnCameraObject
# 125 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, PastNormanFlashback_Movement_2
# 126 "data/maps/PastLittlerootTown/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 127 "data/maps/PastLittlerootTown/scripts.pory"
	special RemoveCameraObject
# 128 "data/maps/PastLittlerootTown/scripts.pory"
	msgbox PastWarFlashback_Text_0
# 130 "data/maps/PastLittlerootTown/scripts.pory"
	playmoncry SPECIES_VENOMOTH, CRY_MODE_NORMAL
# 131 "data/maps/PastLittlerootTown/scripts.pory"
	msgbox PastWarFlashback_Text_1
# 132 "data/maps/PastLittlerootTown/scripts.pory"
	closemessage
# 134 "data/maps/PastLittlerootTown/scripts.pory"
	playse SE_M_CONFUSE_RAY
# 135 "data/maps/PastLittlerootTown/scripts.pory"
	waitse
# 137 "data/maps/PastLittlerootTown/scripts.pory"
	playse SE_LEDGE
# 138 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement 22, PastWarFlashback_Movement_0
# 139 "data/maps/PastLittlerootTown/scripts.pory"
	waitse
# 140 "data/maps/PastLittlerootTown/scripts.pory"
	playmoncry SPECIES_PRIMEAPE, CRY_MODE_WEAK
# 141 "data/maps/PastLittlerootTown/scripts.pory"
	setspeaker [ SP_NAME_PRIMEAPE ]
# 143 "data/maps/PastLittlerootTown/scripts.pory"
	msgbox PastWarFlashback_Text_2
# 145 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement 22, PastWarFlashback_Movement_1
# 146 "data/maps/PastLittlerootTown/scripts.pory"
	playse SE_CONTEST_CONDITION_LOSE
# 147 "data/maps/PastLittlerootTown/scripts.pory"
	waitse
# 148 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement 22, PastWarFlashback_Movement_2
# 149 "data/maps/PastLittlerootTown/scripts.pory"
	playse SE_CONTEST_CONDITION_LOSE
# 150 "data/maps/PastLittlerootTown/scripts.pory"
	waitse
# 153 "data/maps/PastLittlerootTown/scripts.pory"
	playmoncry SPECIES_PRIMEAPE, CRY_MODE_WEAK
# 154 "data/maps/PastLittlerootTown/scripts.pory"
	setspeaker [ SP_NAME_PRIMEAPE ]
# 156 "data/maps/PastLittlerootTown/scripts.pory"
	setspeaker NULL
# 158 "data/maps/PastLittlerootTown/scripts.pory"
	msgbox PastWarFlashback_Text_3
# 159 "data/maps/PastLittlerootTown/scripts.pory"
	closemessage
# 161 "data/maps/PastLittlerootTown/scripts.pory"
	playse SE_LEDGE
# 162 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement 10, PastWarFlashback_Movement_3
# 163 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement 19, PastWarFlashback_Movement_3
# 164 "data/maps/PastLittlerootTown/scripts.pory"
	waitse
# 165 "data/maps/PastLittlerootTown/scripts.pory"
	setspeaker [ SP_NAME_RIVAL ]
# 166 "data/maps/PastLittlerootTown/scripts.pory"
	msgbox PastWarFlashback_Text_4
# 167 "data/maps/PastLittlerootTown/scripts.pory"
	closemessage
# 169 "data/maps/PastLittlerootTown/scripts.pory"
	setspeaker NULL
# 171 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement 22, PastWarFlashback_Movement_4
# 172 "data/maps/PastLittlerootTown/scripts.pory"
	playse SE_CONTEST_CONDITION_LOSE
# 173 "data/maps/PastLittlerootTown/scripts.pory"
	waitse
# 178 "data/maps/PastLittlerootTown/scripts.pory"
	special SpawnCameraObject
# 179 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, PastNormanFlashback_Movement_0
# 180 "data/maps/PastLittlerootTown/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 181 "data/maps/PastLittlerootTown/scripts.pory"
	special RemoveCameraObject
# 183 "data/maps/PastLittlerootTown/scripts.pory"
	playmoncry SPECIES_PRIMEAPE, CRY_MODE_HIGH_PITCH
# 184 "data/maps/PastLittlerootTown/scripts.pory"
	playse SE_M_STRENGTH
# 185 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8004, 2
# 186 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8005, 6
# 187 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8006, 4
# 188 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8007, 4
# 189 "data/maps/PastLittlerootTown/scripts.pory"
	special ShakeCamera
# 190 "data/maps/PastLittlerootTown/scripts.pory"
	waitse
# 191 "data/maps/PastLittlerootTown/scripts.pory"
	playse SE_M_STRENGTH
# 192 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8004, 2
# 193 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8005, 6
# 194 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8006, 4
# 195 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8007, 4
# 196 "data/maps/PastLittlerootTown/scripts.pory"
	special ShakeCamera
# 197 "data/maps/PastLittlerootTown/scripts.pory"
	waitse
# 198 "data/maps/PastLittlerootTown/scripts.pory"
	playse SE_M_BRICK_BREAK
# 199 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8004, 2
# 200 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8005, 6
# 201 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8006, 4
# 202 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8007, 4
# 203 "data/maps/PastLittlerootTown/scripts.pory"
	special ShakeCamera
# 204 "data/maps/PastLittlerootTown/scripts.pory"
	waitse
# 207 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_FLASHBACK_DREAM, 5
# 208 "data/maps/PastLittlerootTown/scripts.pory"
	release
	return


PastRivalTrauma::
# 214 "data/maps/PastLittlerootTown/scripts.pory"
	lock
# 216 "data/maps/PastLittlerootTown/scripts.pory"
	setspeaker [ SP_NAME_RIVAL ]
# 217 "data/maps/PastLittlerootTown/scripts.pory"
	checkplayergender
# 218 "data/maps/PastLittlerootTown/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq PastRivalTrauma_2
# 220 "data/maps/PastLittlerootTown/scripts.pory"
	msgbox PastRivalTrauma_Text_1
PastRivalTrauma_1:
# 221 "data/maps/PastLittlerootTown/scripts.pory"
	setspeaker [ SP_NAME_RIVAL ]
# 222 "data/maps/PastLittlerootTown/scripts.pory"
	msgbox PastRivalTrauma_Text_2
# 223 "data/maps/PastLittlerootTown/scripts.pory"
	closemessage
# 224 "data/maps/PastLittlerootTown/scripts.pory"
	setspeaker NULL
# 225 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement 24, PastRivalTrauma_Movement_0
# 226 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement 25, PastRivalTrauma_Movement_0
# 227 "data/maps/PastLittlerootTown/scripts.pory"
	waitmovement 24
# 228 "data/maps/PastLittlerootTown/scripts.pory"
	waitmovement 25
# 229 "data/maps/PastLittlerootTown/scripts.pory"
	removeobject 24
# 230 "data/maps/PastLittlerootTown/scripts.pory"
	removeobject 25
# 231 "data/maps/PastLittlerootTown/scripts.pory"
	setflag pastplayerm
# 232 "data/maps/PastLittlerootTown/scripts.pory"
	setflag pastplayerf
# 233 "data/maps/PastLittlerootTown/scripts.pory"
	release
# 234 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_FLASHBACK_DREAM, 6
	return

PastRivalTrauma_2:
# 219 "data/maps/PastLittlerootTown/scripts.pory"
	msgbox PastRivalTrauma_Text_0
	goto PastRivalTrauma_1


PastRivalBlames::
# 239 "data/maps/PastLittlerootTown/scripts.pory"
	lock
# 240 "data/maps/PastLittlerootTown/scripts.pory"
	msgbox PastRivalBlames_Text_0
# 241 "data/maps/PastLittlerootTown/scripts.pory"
	release
	return


PastGruntsTakeMankey::
# 245 "data/maps/PastLittlerootTown/scripts.pory"
	lock
# 246 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PastGruntsTakeMankey_Movement_0
# 247 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement 26, PastGruntsTakeMankey_Movement_1
# 248 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement 27, PastGruntsTakeMankey_Movement_2
# 249 "data/maps/PastLittlerootTown/scripts.pory"
	msgbox PastGruntsTakeMankey_Text_0
# 250 "data/maps/PastLittlerootTown/scripts.pory"
	closemessage
# 251 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, PastGruntsTakeMankey_Movement_3
# 252 "data/maps/PastLittlerootTown/scripts.pory"
	waitmovement OBJ_EVENT_ID_NPC_FOLLOWER
# 254 "data/maps/PastLittlerootTown/scripts.pory"
	playmoncry SPECIES_MANKEY, CRY_MODE_WEAK
# 255 "data/maps/PastLittlerootTown/scripts.pory"
	setspeaker [ SP_NAME_MANKEY ]
# 256 "data/maps/PastLittlerootTown/scripts.pory"
	msgbox PastGruntsTakeMankey_Text_1
# 258 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement 27, PastGruntsTakeMankey_Movement_4
# 259 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement 26, PastGruntsTakeMankey_Movement_5
# 260 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8004, 2
# 261 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8005, 6
# 262 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8006, 4
# 263 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8007, 4
# 264 "data/maps/PastLittlerootTown/scripts.pory"
	special ShakeCamera
# 265 "data/maps/PastLittlerootTown/scripts.pory"
	playse SE_M_STRENGTH
# 266 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, PastGruntsTakeMankey_Movement_6
# 267 "data/maps/PastLittlerootTown/scripts.pory"
	waitmovement OBJ_EVENT_ID_NPC_FOLLOWER
# 268 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement 26, PastGruntsTakeMankey_Movement_7
# 270 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PastGruntsTakeMankey_Movement_5
# 272 "data/maps/PastLittlerootTown/scripts.pory"
	playmoncry SPECIES_MANKEY, CRY_MODE_HIGH_PITCH
# 273 "data/maps/PastLittlerootTown/scripts.pory"
	setspeaker [ SP_NAME_MANKEY ]
# 274 "data/maps/PastLittlerootTown/scripts.pory"
	msgbox PastGruntsTakeMankey_Text_2
# 275 "data/maps/PastLittlerootTown/scripts.pory"
	closemessage
# 277 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement 26, PastGruntsTakeMankey_Movement_8
# 278 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement 27, PastGruntsTakeMankey_Movement_8
# 279 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, PastGruntsTakeMankey_Movement_8
# 281 "data/maps/PastLittlerootTown/scripts.pory"
	playse SE_WALL_HIT
# 282 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PastGruntsTakeMankey_Movement_5
# 283 "data/maps/PastLittlerootTown/scripts.pory"
	waitse
# 285 "data/maps/PastLittlerootTown/scripts.pory"
	playse SE_WALL_HIT
# 286 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PastGruntsTakeMankey_Movement_5
# 287 "data/maps/PastLittlerootTown/scripts.pory"
	waitse
# 289 "data/maps/PastLittlerootTown/scripts.pory"
	playse SE_WALL_HIT
# 290 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PastGruntsTakeMankey_Movement_5
# 291 "data/maps/PastLittlerootTown/scripts.pory"
	waitse
# 293 "data/maps/PastLittlerootTown/scripts.pory"
	waitmovement 27
# 295 "data/maps/PastLittlerootTown/scripts.pory"
	playmoncry SPECIES_MANKEY, CRY_MODE_HIGH_PITCH
# 296 "data/maps/PastLittlerootTown/scripts.pory"
	setspeaker [ SP_NAME_MANKEY ]
# 297 "data/maps/PastLittlerootTown/scripts.pory"
	msgbox PastGruntsTakeMankey_Text_2
# 298 "data/maps/PastLittlerootTown/scripts.pory"
	closemessage
# 300 "data/maps/PastLittlerootTown/scripts.pory"
	playse SE_WALL_HIT
# 301 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PastGruntsTakeMankey_Movement_5
# 302 "data/maps/PastLittlerootTown/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 304 "data/maps/PastLittlerootTown/scripts.pory"
	playse SE_WALL_HIT
# 305 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PastGruntsTakeMankey_Movement_5
# 306 "data/maps/PastLittlerootTown/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 308 "data/maps/PastLittlerootTown/scripts.pory"
	playse SE_WALL_HIT
# 309 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PastGruntsTakeMankey_Movement_5
# 310 "data/maps/PastLittlerootTown/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 312 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8004, 2
# 313 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8005, 6
# 314 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8006, 4
# 315 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8007, 4
# 316 "data/maps/PastLittlerootTown/scripts.pory"
	special ShakeCamera
# 317 "data/maps/PastLittlerootTown/scripts.pory"
	playse SE_M_STRENGTH
# 319 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PastGruntsTakeMankey_Movement_5
# 320 "data/maps/PastLittlerootTown/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 322 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8004, 2
# 323 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8005, 6
# 324 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8006, 4
# 325 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8007, 4
# 326 "data/maps/PastLittlerootTown/scripts.pory"
	special ShakeCamera
# 327 "data/maps/PastLittlerootTown/scripts.pory"
	playse SE_M_STRENGTH
# 329 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PastGruntsTakeMankey_Movement_5
# 330 "data/maps/PastLittlerootTown/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 332 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_FLASHBACK_DREAM, 7
# 333 "data/maps/PastLittlerootTown/scripts.pory"
	setflag FLAG_TEMP_HIDE_FOLLOWER
# 334 "data/maps/PastLittlerootTown/scripts.pory"
	destroyfollowernpc
# 335 "data/maps/PastLittlerootTown/scripts.pory"
	release
	return


PastNoMusic::
# 339 "data/maps/PastLittlerootTown/scripts.pory"
	fadeoutbgm 1
# 340 "data/maps/PastLittlerootTown/scripts.pory"
	playbgm MUS_NONE, FALSE
	return


PastBrendan::
# 345 "data/maps/PastLittlerootTown/scripts.pory"
	lock
# 346 "data/maps/PastLittlerootTown/scripts.pory"
	fadeoutbgm 1
# 347 "data/maps/PastLittlerootTown/scripts.pory"
	playbgm MUS_NONE, FALSE
# 348 "data/maps/PastLittlerootTown/scripts.pory"
	msgbox PastBrendan_Text_0
# 349 "data/maps/PastLittlerootTown/scripts.pory"
	closemessage
# 351 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement 11, PastWarFlashback_Movement_2
# 352 "data/maps/PastLittlerootTown/scripts.pory"
	waitmovement 11
# 353 "data/maps/PastLittlerootTown/scripts.pory"
	msgbox PastBrendan_Text_1
# 356 "data/maps/PastLittlerootTown/scripts.pory"
	playse SE_FALL
# 357 "data/maps/PastLittlerootTown/scripts.pory"
	playmoncry SPECIES_VOLTORB, CRY_MODE_NORMAL
# 358 "data/maps/PastLittlerootTown/scripts.pory"
	addobject 28
# 359 "data/maps/PastLittlerootTown/scripts.pory"
	setobjectxy 28, 17, 5
# 360 "data/maps/PastLittlerootTown/scripts.pory"
	addobject 29
# 361 "data/maps/PastLittlerootTown/scripts.pory"
	setobjectxy 29, 22, 7
# 362 "data/maps/PastLittlerootTown/scripts.pory"
	waitse
# 364 "data/maps/PastLittlerootTown/scripts.pory"
	playse SE_FALL
# 365 "data/maps/PastLittlerootTown/scripts.pory"
	playmoncry SPECIES_VOLTORB, CRY_MODE_NORMAL
# 366 "data/maps/PastLittlerootTown/scripts.pory"
	addobject 30
# 367 "data/maps/PastLittlerootTown/scripts.pory"
	setobjectxy 30, 18, 4
# 368 "data/maps/PastLittlerootTown/scripts.pory"
	addobject 31
# 369 "data/maps/PastLittlerootTown/scripts.pory"
	setobjectxy 31, 17, 7
# 370 "data/maps/PastLittlerootTown/scripts.pory"
	addobject 32
# 371 "data/maps/PastLittlerootTown/scripts.pory"
	setobjectxy 32, 19, 9
# 372 "data/maps/PastLittlerootTown/scripts.pory"
	waitse
# 374 "data/maps/PastLittlerootTown/scripts.pory"
	playse SE_FALL
# 375 "data/maps/PastLittlerootTown/scripts.pory"
	playmoncry SPECIES_VOLTORB, CRY_MODE_NORMAL
# 376 "data/maps/PastLittlerootTown/scripts.pory"
	addobject 33
# 377 "data/maps/PastLittlerootTown/scripts.pory"
	setobjectxy 33, 22, 5
# 378 "data/maps/PastLittlerootTown/scripts.pory"
	addobject 34
# 379 "data/maps/PastLittlerootTown/scripts.pory"
	setobjectxy 34, 17, 7
# 380 "data/maps/PastLittlerootTown/scripts.pory"
	addobject 35
# 381 "data/maps/PastLittlerootTown/scripts.pory"
	setobjectxy 35, 19, 5
# 382 "data/maps/PastLittlerootTown/scripts.pory"
	addobject 36
# 383 "data/maps/PastLittlerootTown/scripts.pory"
	setobjectxy 36, 17, 9
# 384 "data/maps/PastLittlerootTown/scripts.pory"
	addobject 37
# 385 "data/maps/PastLittlerootTown/scripts.pory"
	setobjectxy 37, 21, 8
# 386 "data/maps/PastLittlerootTown/scripts.pory"
	addobject 38
# 387 "data/maps/PastLittlerootTown/scripts.pory"
	setobjectxy 38, 21, 4
# 388 "data/maps/PastLittlerootTown/scripts.pory"
	addobject 39
# 389 "data/maps/PastLittlerootTown/scripts.pory"
	setobjectxy 39, 16, 6
# 390 "data/maps/PastLittlerootTown/scripts.pory"
	waitse
# 392 "data/maps/PastLittlerootTown/scripts.pory"
	playse SE_ORB
# 396 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8004, 2
# 397 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8005, 6
# 398 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8006, 4
# 399 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8007, 4
# 400 "data/maps/PastLittlerootTown/scripts.pory"
	special ShakeCamera
# 402 "data/maps/PastLittlerootTown/scripts.pory"
	fadescreenswapbuffers FADE_TO_WHITE
# 404 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8004, 2
# 405 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8005, 6
# 406 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8006, 4
# 407 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8007, 4
# 408 "data/maps/PastLittlerootTown/scripts.pory"
	special ShakeCamera
# 411 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8004, 2
# 412 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8005, 6
# 413 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8006, 4
# 414 "data/maps/PastLittlerootTown/scripts.pory"
	setvar VAR_0x8007, 4
# 415 "data/maps/PastLittlerootTown/scripts.pory"
	special ShakeCamera
# 419 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement 11, PastBrendan_Movement_0
# 420 "data/maps/PastLittlerootTown/scripts.pory"
	waitmovement 11
# 421 "data/maps/PastLittlerootTown/scripts.pory"
	removeobject 11
# 422 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PastRivalTrauma_Movement_0
# 423 "data/maps/PastLittlerootTown/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 424 "data/maps/PastLittlerootTown/scripts.pory"
	removeobject OBJ_EVENT_ID_PLAYER
# 426 "data/maps/PastLittlerootTown/scripts.pory"
	clearflag FLAG_TEMP_HIDE_FOLLOWER
# 427 "data/maps/PastLittlerootTown/scripts.pory"
	setflag FLAG_SYS_POKENAV_GET
# 428 "data/maps/PastLittlerootTown/scripts.pory"
	setflag FLAG_SYS_POKEDEX_GET
# 429 "data/maps/PastLittlerootTown/scripts.pory"
	setflag FLAG_SYS_POKEMON_GET
# 431 "data/maps/PastLittlerootTown/scripts.pory"
	setflag FLAG_DOING_PLAYER_SWITCH
# 432 "data/maps/PastLittlerootTown/scripts.pory"
	special SwitchCharacters
# 434 "data/maps/PastLittlerootTown/scripts.pory"
	goto_if_set Unsafeningtutodone, PastBrendan_2
PastBrendan_1:
# 436 "data/maps/PastLittlerootTown/scripts.pory"
	compare VAR_LITTLEROOT_PHASE, 4
	goto_if_gt PastBrendan_5
PastBrendan_4:
# 439 "data/maps/PastLittlerootTown/scripts.pory"
	compare VAR_FLASHBACK_WAKEUPLOCATION, 1
	goto_if_eq PastBrendan_8
PastBrendan_7:
# 442 "data/maps/PastLittlerootTown/scripts.pory"
	compare VAR_FLASHBACK_WAKEUPLOCATION, 2
	goto_if_eq PastBrendan_11
PastBrendan_10:
# 445 "data/maps/PastLittlerootTown/scripts.pory"
	compare VAR_FLASHBACK_WAKEUPLOCATION, 3
	goto_if_eq PastBrendan_14
PastBrendan_13:
# 448 "data/maps/PastLittlerootTown/scripts.pory"
	compare VAR_FLASHBACK_WAKEUPLOCATION, 4
	goto_if_eq PastBrendan_16
	return

PastBrendan_2:
# 435 "data/maps/PastLittlerootTown/scripts.pory"
	setflag FLAG_SYS_POKEDEX_GET
	goto PastBrendan_1

PastBrendan_5:
# 437 "data/maps/PastLittlerootTown/scripts.pory"
	setflag FLAG_SYS_B_DASH
	goto PastBrendan_4

PastBrendan_8:
# 440 "data/maps/PastLittlerootTown/scripts.pory"
	warpsilent MAP_LITTLEROOT_TOWN_BRENDANS_HOUSE_2F, 1
	goto PastBrendan_7

PastBrendan_11:
# 443 "data/maps/PastLittlerootTown/scripts.pory"
	warpsilent MAP_POKE_INN_ROOM2, 2
	goto PastBrendan_10

PastBrendan_14:
# 446 "data/maps/PastLittlerootTown/scripts.pory"
	warpsilent MAP_POKE_INN_ROOM2_1, 2
	goto PastBrendan_13

PastBrendan_16:
# 449 "data/maps/PastLittlerootTown/scripts.pory"
	warpsilent MAP_PETALBURG_BEACH_CLINIC, 2
	return


PastNoReturnAfterMankey::
# 454 "data/maps/PastLittlerootTown/scripts.pory"
	lock
# 455 "data/maps/PastLittlerootTown/scripts.pory"
	msgbox PastNoReturnAfterMankey_Text_0
# 456 "data/maps/PastLittlerootTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PastNightmareZoneReturn_Movement_0
# 457 "data/maps/PastLittlerootTown/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 458 "data/maps/PastLittlerootTown/scripts.pory"
	release
	return


# 32 "data/maps/PastLittlerootTown/scripts.pory"
PastNightmareZoneReturn_Movement_0:
# 32 "data/maps/PastLittlerootTown/scripts.pory"
	walk_up
	step_end

# 88 "data/maps/PastLittlerootTown/scripts.pory"
PastNormanFlashback_Movement_0:
# 88 "data/maps/PastLittlerootTown/scripts.pory"
	walk_left
# 88 "data/maps/PastLittlerootTown/scripts.pory"
	walk_left
# 88 "data/maps/PastLittlerootTown/scripts.pory"
	walk_left
# 88 "data/maps/PastLittlerootTown/scripts.pory"
	walk_left
# 88 "data/maps/PastLittlerootTown/scripts.pory"
	walk_left
# 88 "data/maps/PastLittlerootTown/scripts.pory"
	walk_left
# 88 "data/maps/PastLittlerootTown/scripts.pory"
	walk_left
# 88 "data/maps/PastLittlerootTown/scripts.pory"
	walk_left
# 88 "data/maps/PastLittlerootTown/scripts.pory"
	walk_left
# 88 "data/maps/PastLittlerootTown/scripts.pory"
	walk_left
# 88 "data/maps/PastLittlerootTown/scripts.pory"
	walk_left
# 88 "data/maps/PastLittlerootTown/scripts.pory"
	walk_left
	step_end

# 105 "data/maps/PastLittlerootTown/scripts.pory"
PastNormanFlashback_Movement_1:
# 105 "data/maps/PastLittlerootTown/scripts.pory"
	jump_in_place_down
	step_end

# 113 "data/maps/PastLittlerootTown/scripts.pory"
PastNormanFlashback_Movement_2:
# 113 "data/maps/PastLittlerootTown/scripts.pory"
	walk_right
# 113 "data/maps/PastLittlerootTown/scripts.pory"
	walk_right
# 113 "data/maps/PastLittlerootTown/scripts.pory"
	walk_right
# 113 "data/maps/PastLittlerootTown/scripts.pory"
	walk_right
# 113 "data/maps/PastLittlerootTown/scripts.pory"
	walk_right
# 113 "data/maps/PastLittlerootTown/scripts.pory"
	walk_right
# 113 "data/maps/PastLittlerootTown/scripts.pory"
	walk_right
# 113 "data/maps/PastLittlerootTown/scripts.pory"
	walk_right
# 113 "data/maps/PastLittlerootTown/scripts.pory"
	walk_right
# 113 "data/maps/PastLittlerootTown/scripts.pory"
	walk_right
# 113 "data/maps/PastLittlerootTown/scripts.pory"
	walk_right
# 113 "data/maps/PastLittlerootTown/scripts.pory"
	walk_right
	step_end

# 138 "data/maps/PastLittlerootTown/scripts.pory"
PastWarFlashback_Movement_0:
# 138 "data/maps/PastLittlerootTown/scripts.pory"
	jump_in_place_up
	step_end

# 145 "data/maps/PastLittlerootTown/scripts.pory"
PastWarFlashback_Movement_1:
# 145 "data/maps/PastLittlerootTown/scripts.pory"
	face_right
	step_end

# 148 "data/maps/PastLittlerootTown/scripts.pory"
PastWarFlashback_Movement_2:
# 148 "data/maps/PastLittlerootTown/scripts.pory"
	face_down
	step_end

# 162 "data/maps/PastLittlerootTown/scripts.pory"
PastWarFlashback_Movement_3:
# 162 "data/maps/PastLittlerootTown/scripts.pory"
	jump_in_place_left
	step_end

# 171 "data/maps/PastLittlerootTown/scripts.pory"
PastWarFlashback_Movement_4:
# 171 "data/maps/PastLittlerootTown/scripts.pory"
	walk_down
	step_end

# 225 "data/maps/PastLittlerootTown/scripts.pory"
PastRivalTrauma_Movement_0:
# 225 "data/maps/PastLittlerootTown/scripts.pory"
	walk_down_affine
	step_end

# 246 "data/maps/PastLittlerootTown/scripts.pory"
PastGruntsTakeMankey_Movement_0:
# 246 "data/maps/PastLittlerootTown/scripts.pory"
	walk_in_place_down
	step_end

# 247 "data/maps/PastLittlerootTown/scripts.pory"
PastGruntsTakeMankey_Movement_1:
# 247 "data/maps/PastLittlerootTown/scripts.pory"
	walk_down
# 247 "data/maps/PastLittlerootTown/scripts.pory"
	face_right
	step_end

# 248 "data/maps/PastLittlerootTown/scripts.pory"
PastGruntsTakeMankey_Movement_2:
# 248 "data/maps/PastLittlerootTown/scripts.pory"
	walk_down
# 248 "data/maps/PastLittlerootTown/scripts.pory"
	face_left
	step_end

# 251 "data/maps/PastLittlerootTown/scripts.pory"
PastGruntsTakeMankey_Movement_3:
# 251 "data/maps/PastLittlerootTown/scripts.pory"
	face_left
# 251 "data/maps/PastLittlerootTown/scripts.pory"
	face_right
# 251 "data/maps/PastLittlerootTown/scripts.pory"
	face_left
# 251 "data/maps/PastLittlerootTown/scripts.pory"
	face_right
# 251 "data/maps/PastLittlerootTown/scripts.pory"
	face_left
	step_end

# 258 "data/maps/PastLittlerootTown/scripts.pory"
PastGruntsTakeMankey_Movement_4:
# 258 "data/maps/PastLittlerootTown/scripts.pory"
	walk_right
# 258 "data/maps/PastLittlerootTown/scripts.pory"
	face_left
	step_end

# 259 "data/maps/PastLittlerootTown/scripts.pory"
PastGruntsTakeMankey_Movement_5:
# 259 "data/maps/PastLittlerootTown/scripts.pory"
	walk_in_place_right
	step_end

# 266 "data/maps/PastLittlerootTown/scripts.pory"
PastGruntsTakeMankey_Movement_6:
# 266 "data/maps/PastLittlerootTown/scripts.pory"
	jump_right
	step_end

# 268 "data/maps/PastLittlerootTown/scripts.pory"
PastGruntsTakeMankey_Movement_7:
# 268 "data/maps/PastLittlerootTown/scripts.pory"
	walk_right
	step_end

# 277 "data/maps/PastLittlerootTown/scripts.pory"
PastGruntsTakeMankey_Movement_8:
# 277 "data/maps/PastLittlerootTown/scripts.pory"
	walk_right
# 277 "data/maps/PastLittlerootTown/scripts.pory"
	walk_right
# 277 "data/maps/PastLittlerootTown/scripts.pory"
	walk_right
# 277 "data/maps/PastLittlerootTown/scripts.pory"
	walk_right
# 277 "data/maps/PastLittlerootTown/scripts.pory"
	walk_right
# 277 "data/maps/PastLittlerootTown/scripts.pory"
	walk_right
# 277 "data/maps/PastLittlerootTown/scripts.pory"
	walk_right
# 277 "data/maps/PastLittlerootTown/scripts.pory"
	walk_right
# 277 "data/maps/PastLittlerootTown/scripts.pory"
	walk_right
# 277 "data/maps/PastLittlerootTown/scripts.pory"
	walk_right
	step_end

# 419 "data/maps/PastLittlerootTown/scripts.pory"
PastBrendan_Movement_0:
# 419 "data/maps/PastLittlerootTown/scripts.pory"
	walk_down_affine
# 419 "data/maps/PastLittlerootTown/scripts.pory"
	walk_down_affine
	step_end

PastNightmareZoneReturn_Text_0:
# 31 "data/maps/PastLittlerootTown/scripts.pory"
	.string "... must find dad.$"

PastPlayerHouseSign_Text_0:
# 56 "data/maps/PastLittlerootTown/scripts.pory"
	.string "BRENDAN's House.$"

PastRivalHouseSign_Text_0:
# 64 "data/maps/PastLittlerootTown/scripts.pory"
	.string "MAY's House.$"

PastLabSign_Text_0:
# 72 "data/maps/PastLittlerootTown/scripts.pory"
	.string "Littleroot Pokémon Lab.$"

PastTownSign_Text_0:
# 80 "data/maps/PastLittlerootTown/scripts.pory"
	.string "Littleroot Town\n"
	.string "“A town that can't be shaded any hue.”$"

PastNormanFlashback_Text_0:
# 92 "data/maps/PastLittlerootTown/scripts.pory"
	.string "{PLAYER}... again.$"

PastNormanFlashback_Text_1:
# 96 "data/maps/PastLittlerootTown/scripts.pory"
	.string "Ki...$"

PastNormanFlashback_Text_2:
# 99 "data/maps/PastLittlerootTown/scripts.pory"
	.string "We will not stop until you win at least\n"
	.string "once.\p"
	.string "Your parents were much stronger, and\n"
	.string "they...\p"
	.string "... this is for your own good. Command\n"
	.string "your Pokémon. Now!$"

PastNormanFlashback_Text_3:
# 109 "data/maps/PastLittlerootTown/scripts.pory"
	.string "VIIIGRRRR!$"

PastWarFlashback_Text_0:
# 128 "data/maps/PastLittlerootTown/scripts.pory"
	.string "Venomoth... Confuse Ray.$"

PastWarFlashback_Text_1:
# 131 "data/maps/PastLittlerootTown/scripts.pory"
	.string "Gzzz...!$"

PastWarFlashback_Text_2:
# 143 "data/maps/PastLittlerootTown/scripts.pory"
	.string "Priii...!?$"

PastWarFlashback_Text_3:
# 158 "data/maps/PastLittlerootTown/scripts.pory"
	.string "{COLOR GREEN}Primeape looks around with blank eyes.$"

PastWarFlashback_Text_4:
# 166 "data/maps/PastLittlerootTown/scripts.pory"
	.string "{PLAYER}, watch out!! Primeape is...!$"

PastRivalTrauma_Text_0:
# 219 "data/maps/PastLittlerootTown/scripts.pory"
	.string "{PLAYER}, guess what! My arm doesn't\n"
	.string "hurt anymore.$"

PastRivalTrauma_Text_1:
# 220 "data/maps/PastLittlerootTown/scripts.pory"
	.string "{PLAYER}, guess what! My leg doesn't\n"
	.string "hurt anymore.$"

PastRivalTrauma_Text_2:
# 222 "data/maps/PastLittlerootTown/scripts.pory"
	.string "{COLOR RED}tHaT mUsT mEaN It'S hEaLeD, rIiIgHT!?$"

PastRivalBlames_Text_0:
# 240 "data/maps/PastLittlerootTown/scripts.pory"
	.string "tHiS$"

PastGruntsTakeMankey_Text_0:
# 249 "data/maps/PastLittlerootTown/scripts.pory"
	.string "We must take this away.$"

PastGruntsTakeMankey_Text_1:
# 256 "data/maps/PastLittlerootTown/scripts.pory"
	.string "K-kii...?$"

PastGruntsTakeMankey_Text_2:
# 274 "data/maps/PastLittlerootTown/scripts.pory"
	.string "Kiii!$"

PastBrendan_Text_0:
# 348 "data/maps/PastLittlerootTown/scripts.pory"
	.string "...$"

PastBrendan_Text_1:
# 353 "data/maps/PastLittlerootTown/scripts.pory"
	.string "You are a failure.$"

PastNoReturnAfterMankey_Text_0:
# 455 "data/maps/PastLittlerootTown/scripts.pory"
	.string "Must... tell dad... to come have...\n"
	.string "breakfast.$"
