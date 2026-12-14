PetalburgBikeShop_MapScripts::
# 2 "data/maps/PetalburgBikeShop/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, PetalburgBikeShopMapscriptBundle
# 3 "data/maps/PetalburgBikeShop/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, PetalburgBikeShopMapscriptBundle
# 4 "data/maps/PetalburgBikeShop/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, PetalburgBikeShopMapscriptBundle
	.byte 0


PetalburgBikeShopMapscriptBundle::
# 9 "data/maps/PetalburgBikeShop/scripts.pory"
	gettimeofday
# 10 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_0x8000, TIME_MORNING
	goto_if_eq PetalburgBikeShopMapscriptBundle_2
PetalburgBikeShopMapscriptBundle_1:
# 13 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_0x8000, TIME_DAY
	goto_if_eq PetalburgBikeShopMapscriptBundle_5
PetalburgBikeShopMapscriptBundle_4:
# 16 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_0x8000, TIME_EVENING
	goto_if_eq PetalburgBikeShopMapscriptBundle_8
PetalburgBikeShopMapscriptBundle_7:
# 19 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_0x8000, TIME_NIGHT
	goto_if_eq PetalburgBikeShopMapscriptBundle_11
PetalburgBikeShopMapscriptBundle_10:
# 23 "data/maps/PetalburgBikeShop/scripts.pory"
enddaynighthardwareworkshop:
# 27 "data/maps/PetalburgBikeShop/scripts.pory"
	gettimeofday
# 28 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_0x8000, TIME_MORNING
	goto_if_eq PetalburgBikeShopMapscriptBundle_14
PetalburgBikeShopMapscriptBundle_13:
# 31 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_0x8000, TIME_DAY
	goto_if_eq PetalburgBikeShopMapscriptBundle_17
PetalburgBikeShopMapscriptBundle_16:
# 34 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_0x8000, TIME_EVENING
	goto_if_eq PetalburgBikeShopMapscriptBundle_20
PetalburgBikeShopMapscriptBundle_19:
# 37 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_0x8000, TIME_NIGHT
	goto_if_eq PetalburgBikeShopMapscriptBundle_22
	return

PetalburgBikeShopMapscriptBundle_2:
# 11 "data/maps/PetalburgBikeShop/scripts.pory"
	goto enddaynighthardwareworkshop
	goto PetalburgBikeShopMapscriptBundle_1

PetalburgBikeShopMapscriptBundle_5:
# 14 "data/maps/PetalburgBikeShop/scripts.pory"
	goto enddaynighthardwareworkshop
	goto PetalburgBikeShopMapscriptBundle_4

PetalburgBikeShopMapscriptBundle_8:
# 17 "data/maps/PetalburgBikeShop/scripts.pory"
	goto enddaynighthardwareworkshop
	goto PetalburgBikeShopMapscriptBundle_7

PetalburgBikeShopMapscriptBundle_11:
# 20 "data/maps/PetalburgBikeShop/scripts.pory"
	playbgm MUS_TAKARASUSHI, TRUE
# 21 "data/maps/PetalburgBikeShop/scripts.pory"
	goto enddaynighthardwareworkshop
	goto PetalburgBikeShopMapscriptBundle_10

PetalburgBikeShopMapscriptBundle_14:
# 29 "data/maps/PetalburgBikeShop/scripts.pory"
	setweather WEATHER_NONE
	goto PetalburgBikeShopMapscriptBundle_13

PetalburgBikeShopMapscriptBundle_17:
# 32 "data/maps/PetalburgBikeShop/scripts.pory"
	setweather WEATHER_NONE
	goto PetalburgBikeShopMapscriptBundle_16

PetalburgBikeShopMapscriptBundle_20:
# 35 "data/maps/PetalburgBikeShop/scripts.pory"
	setweather WEATHER_NONE
	goto PetalburgBikeShopMapscriptBundle_19

PetalburgBikeShopMapscriptBundle_22:
# 38 "data/maps/PetalburgBikeShop/scripts.pory"
	setweather WEATHER_SHADE
	return


HardwareStoreDesynthRecipeSign::
# 43 "data/maps/PetalburgBikeShop/scripts.pory"
	helpwindow HELP_DESYNTH_RECIPES
	return


GiveitemsinHardwareStore::
# 49 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_DAMP_MULCH
	return


DesynthTest::
# 54 "data/maps/PetalburgBikeShop/scripts.pory"
	lock
# 55 "data/maps/PetalburgBikeShop/scripts.pory"
	specialvar VAR_RESULT, PlayerHasScrapMaterial
# 57 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq DesynthTest_2
DesynthTest_1:
# 103 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_RELIC_VASE
	goto_if_eq DesynthTest_5
DesynthTest_4:
# 142 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_TEACHY_TV
	goto_if_eq DesynthTest_11
DesynthTest_10:
# 186 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_RELIC_COPPER
	goto_if_eq DesynthTest_19
DesynthTest_18:
# 225 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
# 227 "data/maps/PetalburgBikeShop/scripts.pory"
NoScrapMaterial:
# 228 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox DesynthTest_Text_10
# 229 "data/maps/PetalburgBikeShop/scripts.pory"
endofdesynth:
# 230 "data/maps/PetalburgBikeShop/scripts.pory"
	release
	end

DesynthTest_2:
# 58 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox DesynthTest_Text_0
# 59 "data/maps/PetalburgBikeShop/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 60 "data/maps/PetalburgBikeShop/scripts.pory"
	special Bag_ChooseScrapMaterial
# 61 "data/maps/PetalburgBikeShop/scripts.pory"
	waitstate
# 62 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, 0
	goto_if_eq DesynthTest_8
DesynthTest_7:
# 66 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_RELIC_STATUE
	goto_if_eq DesynthTest_16
	goto DesynthTest_1

DesynthTest_5:
# 105 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox DesynthTest_Text_7
# 107 "data/maps/PetalburgBikeShop/scripts.pory"
	dynmultichoice 0, 0, TRUE, 5, 0, DYN_MULTICHOICE_CB_NONE, DesynthTest_Text_2, DesynthTest_Text_3, DesynthTest_Text_4, DesynthTest_Text_5, DesynthTest_Text_6
# 114 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq DesynthTest_14
DesynthTest_13:
# 136 "data/maps/PetalburgBikeShop/scripts.pory"
	waitmessage
# 137 "data/maps/PetalburgBikeShop/scripts.pory"
	waitbuttonpress
# 138 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID
# 139 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto DesynthTest_4

DesynthTest_8:
# 63 "data/maps/PetalburgBikeShop/scripts.pory"
	goto NoScrapMaterial
	goto DesynthTest_7

DesynthTest_11:
# 144 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox DesynthTest_Text_8
# 146 "data/maps/PetalburgBikeShop/scripts.pory"
	dynmultichoice 0, 0, TRUE, 5, 0, DYN_MULTICHOICE_CB_NONE, DesynthTest_Text_2, DesynthTest_Text_3, DesynthTest_Text_4, DesynthTest_Text_5, DesynthTest_Text_6
# 153 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq DesynthTest_22
DesynthTest_21:
# 180 "data/maps/PetalburgBikeShop/scripts.pory"
	waitmessage
# 181 "data/maps/PetalburgBikeShop/scripts.pory"
	waitbuttonpress
# 182 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID
# 183 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto DesynthTest_10

DesynthTest_14:
# 115 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 116 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_UNLOCK
# 117 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 118 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 119 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_UNLOCK
# 120 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 121 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 123 "data/maps/PetalburgBikeShop/scripts.pory"
	random 2
# 124 "data/maps/PetalburgBikeShop/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 125 "data/maps/PetalburgBikeShop/scripts.pory"
	switch VAR_RESULT
# 127 "data/maps/PetalburgBikeShop/scripts.pory"
	case 0, DesynthTest_25
# 129 "data/maps/PetalburgBikeShop/scripts.pory"
	case 1, DesynthTest_26
# 131 "data/maps/PetalburgBikeShop/scripts.pory"
	case 2, DesynthTest_27
	goto DesynthTest_13

DesynthTest_16:
# 67 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox DesynthTest_Text_1
# 69 "data/maps/PetalburgBikeShop/scripts.pory"
	dynmultichoice 0, 0, TRUE, 5, 0, DYN_MULTICHOICE_CB_NONE, DesynthTest_Text_2, DesynthTest_Text_3, DesynthTest_Text_4, DesynthTest_Text_5, DesynthTest_Text_6
# 76 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq DesynthTest_29
DesynthTest_28:
# 97 "data/maps/PetalburgBikeShop/scripts.pory"
	waitmessage
# 98 "data/maps/PetalburgBikeShop/scripts.pory"
	waitbuttonpress
# 99 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID
	goto DesynthTest_1

DesynthTest_19:
# 188 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox DesynthTest_Text_9
# 190 "data/maps/PetalburgBikeShop/scripts.pory"
	dynmultichoice 0, 0, TRUE, 5, 0, DYN_MULTICHOICE_CB_NONE, DesynthTest_Text_2, DesynthTest_Text_3, DesynthTest_Text_4, DesynthTest_Text_5, DesynthTest_Text_6
# 197 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq DesynthTest_32
DesynthTest_31:
# 219 "data/maps/PetalburgBikeShop/scripts.pory"
	waitmessage
# 220 "data/maps/PetalburgBikeShop/scripts.pory"
	waitbuttonpress
# 221 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID
# 222 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto DesynthTest_18

DesynthTest_22:
# 154 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 155 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_ICE_BREAK
# 156 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 157 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 158 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_BRICK_BREAK
# 159 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 160 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 164 "data/maps/PetalburgBikeShop/scripts.pory"
	random 2
# 165 "data/maps/PetalburgBikeShop/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 166 "data/maps/PetalburgBikeShop/scripts.pory"
	switch VAR_RESULT
# 168 "data/maps/PetalburgBikeShop/scripts.pory"
	case 0, DesynthTest_36
# 170 "data/maps/PetalburgBikeShop/scripts.pory"
	case 1, DesynthTest_37
# 172 "data/maps/PetalburgBikeShop/scripts.pory"
	case 2, DesynthTest_38
DesynthTest_34:
# 176 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_GREEN_SHARD, 2
# 177 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 1
	goto DesynthTest_21

DesynthTest_25:
# 128 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 3
	goto DesynthTest_13

DesynthTest_26:
# 130 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 4
	goto DesynthTest_13

DesynthTest_27:
# 132 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 5
	goto DesynthTest_13

DesynthTest_29:
# 77 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 78 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 79 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 80 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 81 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 82 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 83 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 85 "data/maps/PetalburgBikeShop/scripts.pory"
	random 2
# 86 "data/maps/PetalburgBikeShop/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 87 "data/maps/PetalburgBikeShop/scripts.pory"
	switch VAR_RESULT
# 89 "data/maps/PetalburgBikeShop/scripts.pory"
	case 0, DesynthTest_40
# 91 "data/maps/PetalburgBikeShop/scripts.pory"
	case 1, DesynthTest_41
# 93 "data/maps/PetalburgBikeShop/scripts.pory"
	case 2, DesynthTest_42
	goto DesynthTest_28

DesynthTest_32:
# 198 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 199 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_UNLOCK
# 200 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 201 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 202 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_UNLOCK
# 203 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 204 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 206 "data/maps/PetalburgBikeShop/scripts.pory"
	random 1
# 207 "data/maps/PetalburgBikeShop/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 208 "data/maps/PetalburgBikeShop/scripts.pory"
	switch VAR_RESULT
# 210 "data/maps/PetalburgBikeShop/scripts.pory"
	case 0, DesynthTest_45
# 212 "data/maps/PetalburgBikeShop/scripts.pory"
	case 1, DesynthTest_46
DesynthTest_43:
# 216 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 1
	goto DesynthTest_31

DesynthTest_36:
# 169 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 3
	goto DesynthTest_34

DesynthTest_37:
# 171 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 4
	goto DesynthTest_34

DesynthTest_38:
# 173 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 5
	goto DesynthTest_34

DesynthTest_40:
# 90 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 3
	goto DesynthTest_28

DesynthTest_41:
# 92 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 4
	goto DesynthTest_28

DesynthTest_42:
# 94 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 5
	goto DesynthTest_28

DesynthTest_45:
# 211 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_GREEN_SHARD, 2
	goto DesynthTest_43

DesynthTest_46:
# 213 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_GREEN_SHARD, 3
	goto DesynthTest_43


ScrapShake::
# 236 "data/maps/PetalburgBikeShop/scripts.pory"
	setvar VAR_0x8004, 2
# 237 "data/maps/PetalburgBikeShop/scripts.pory"
	setvar VAR_0x8005, 6
# 238 "data/maps/PetalburgBikeShop/scripts.pory"
	setvar VAR_0x8006, 4
# 239 "data/maps/PetalburgBikeShop/scripts.pory"
	setvar VAR_0x8007, 4
# 240 "data/maps/PetalburgBikeShop/scripts.pory"
	special ShakeCamera
	return


PetalburgHardwareStoreCustomer::
# 244 "data/maps/PetalburgBikeShop/scripts.pory"
	lock
# 245 "data/maps/PetalburgBikeShop/scripts.pory"
	applymovement 3, PetalburgHardwareStoreCustomer_Movement_0
# 246 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreCustomer_Text_0
# 249 "data/maps/PetalburgBikeShop/scripts.pory"
	applymovement 3, PetalburgHardwareStoreCustomer_Movement_1
# 250 "data/maps/PetalburgBikeShop/scripts.pory"
	waitmovement 3
# 251 "data/maps/PetalburgBikeShop/scripts.pory"
	releaseall
	return


PetalburgHardwareStoreGasCylinder::
# 255 "data/maps/PetalburgBikeShop/scripts.pory"
	lock
# 256 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreGasCylinder_Text_0
# 257 "data/maps/PetalburgBikeShop/scripts.pory"
	releaseall
	return


PetalburgHardwareSidneyCar::
# 261 "data/maps/PetalburgBikeShop/scripts.pory"
	lock
# 262 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareSidneyCar_Text_0
# 263 "data/maps/PetalburgBikeShop/scripts.pory"
	releaseall
	return


PetalburgHardwareSidneyCarMechanic::
# 267 "data/maps/PetalburgBikeShop/scripts.pory"
	lock
# 268 "data/maps/PetalburgBikeShop/scripts.pory"
	applymovement 2, PetalburgHardwareStoreCustomer_Movement_0
# 269 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareSidneyCarMechanic_Text_0
# 271 "data/maps/PetalburgBikeShop/scripts.pory"
	applymovement 2, PetalburgHardwareStoreCustomer_Movement_1
# 272 "data/maps/PetalburgBikeShop/scripts.pory"
	waitmovement 2
# 273 "data/maps/PetalburgBikeShop/scripts.pory"
	releaseall
	return


PetalburgHardwareStoreClerk::
# 277 "data/maps/PetalburgBikeShop/scripts.pory"
	lock
# 278 "data/maps/PetalburgBikeShop/scripts.pory"
	applymovement 1, PetalburgHardwareStoreCustomer_Movement_0
# 280 "data/maps/PetalburgBikeShop/scripts.pory"
	goto_if_set hardwarestoregaveintro, PetalburgHardwareStoreClerk_2
# 285 "data/maps/PetalburgBikeShop/scripts.pory"
	setflag hardwarestoregaveintro
# 286 "data/maps/PetalburgBikeShop/scripts.pory"
	goto_if_unset foughtwarehousescavenger2, PetalburgHardwareStoreClerk_10
PetalburgHardwareStoreClerk_8:
# 293 "data/maps/PetalburgBikeShop/scripts.pory"
	goto_if_set foughtwarehousescavenger2, PetalburgHardwareStoreClerk_18
PetalburgHardwareStoreClerk_16:
# 303 "data/maps/PetalburgBikeShop/scripts.pory"
	goto_if_set foughtwarehousescavenger2, PetalburgHardwareStoreClerk_25
PetalburgHardwareStoreClerk_1:
# 320 "data/maps/PetalburgBikeShop/scripts.pory"
hardwarestoreclerknormalintro:
# 321 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_5
# 322 "data/maps/PetalburgBikeShop/scripts.pory"
hardwarestoreclerkoffer:
# 324 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_BIKEQUEST, 0
	goto_if_eq PetalburgHardwareStoreClerk_6
PetalburgHardwareStoreClerk_5:
# 327 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_BIKEQUEST, 1
	goto_if_eq PetalburgHardwareStoreClerk_14
PetalburgHardwareStoreClerk_13:
# 330 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_BIKEQUEST, 2
	goto_if_eq PetalburgHardwareStoreClerk_22
PetalburgHardwareStoreClerk_21:
# 333 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_BIKEQUEST, 3
	goto_if_eq PetalburgHardwareStoreClerk_29
PetalburgHardwareStoreClerk_28:
# 336 "data/maps/PetalburgBikeShop/scripts.pory"
	dynmultichoice 0, 0, TRUE, 4, 0, DYN_MULTICHOICE_CB_NONE, PetalburgHardwareStoreClerk_Text_10, PetalburgHardwareStoreClerk_Text_11, PetalburgHardwareStoreClerk_Text_12, PetalburgHardwareStoreClerk_Text_13
# 337 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq PetalburgHardwareStoreClerk_35
PetalburgHardwareStoreClerk_34:
# 341 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq PetalburgHardwareStoreClerk_41
PetalburgHardwareStoreClerk_40:
# 345 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq PetalburgHardwareStoreClerk_44
PetalburgHardwareStoreClerk_43:
# 519 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 3
	goto_if_eq PetalburgHardwareStoreClerk_47
PetalburgHardwareStoreClerk_46:
# 524 "data/maps/PetalburgBikeShop/scripts.pory"
endofhardwarestoreclerk:
# 526 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_37
# 527 "data/maps/PetalburgBikeShop/scripts.pory"
releaseendofhardwarestoreclerk:
# 529 "data/maps/PetalburgBikeShop/scripts.pory"
	applymovement 1, PetalburgHardwareStoreClerk_Movement_0
# 530 "data/maps/PetalburgBikeShop/scripts.pory"
	waitmovement 1
# 532 "data/maps/PetalburgBikeShop/scripts.pory"
	release
	return

PetalburgHardwareStoreClerk_2:
# 282 "data/maps/PetalburgBikeShop/scripts.pory"
	goto hardwarestoreclerknormalintro
	goto PetalburgHardwareStoreClerk_1

PetalburgHardwareStoreClerk_6:
# 325 "data/maps/PetalburgBikeShop/scripts.pory"
	bufferstring STR_VAR_1, PetalburgHardwareStoreClerk_Text_6
	goto PetalburgHardwareStoreClerk_5

PetalburgHardwareStoreClerk_9:
# 288 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_0
# 289 "data/maps/PetalburgBikeShop/scripts.pory"
	goto hardwarestoreclerkoffer
	goto PetalburgHardwareStoreClerk_8

PetalburgHardwareStoreClerk_10:
# 286 "data/maps/PetalburgBikeShop/scripts.pory"
	goto_if_unset scavengergivesobjectspotter, PetalburgHardwareStoreClerk_9
	goto PetalburgHardwareStoreClerk_8

PetalburgHardwareStoreClerk_14:
# 328 "data/maps/PetalburgBikeShop/scripts.pory"
	bufferstring STR_VAR_1, PetalburgHardwareStoreClerk_Text_7
	goto PetalburgHardwareStoreClerk_13

PetalburgHardwareStoreClerk_17:
# 296 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_1
# 299 "data/maps/PetalburgBikeShop/scripts.pory"
	goto hardwarestoreclerkoffer
	goto PetalburgHardwareStoreClerk_16

PetalburgHardwareStoreClerk_18:
# 293 "data/maps/PetalburgBikeShop/scripts.pory"
	goto_if_unset scavengergivesobjectspotter, PetalburgHardwareStoreClerk_17
	goto PetalburgHardwareStoreClerk_16

PetalburgHardwareStoreClerk_22:
# 331 "data/maps/PetalburgBikeShop/scripts.pory"
	bufferstring STR_VAR_1, PetalburgHardwareStoreClerk_Text_8
	goto PetalburgHardwareStoreClerk_21

PetalburgHardwareStoreClerk_24:
# 305 "data/maps/PetalburgBikeShop/scripts.pory"
	checkplayergender
# 306 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq PetalburgHardwareStoreClerk_32
PetalburgHardwareStoreClerk_31:
# 310 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq PetalburgHardwareStoreClerk_38
PetalburgHardwareStoreClerk_37:
# 314 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_4
# 316 "data/maps/PetalburgBikeShop/scripts.pory"
	goto hardwarestoreclerkoffer
	goto PetalburgHardwareStoreClerk_1

PetalburgHardwareStoreClerk_25:
# 303 "data/maps/PetalburgBikeShop/scripts.pory"
	goto_if_set scavengergivesobjectspotter, PetalburgHardwareStoreClerk_24
	goto PetalburgHardwareStoreClerk_1

PetalburgHardwareStoreClerk_29:
# 334 "data/maps/PetalburgBikeShop/scripts.pory"
	bufferstring STR_VAR_1, PetalburgHardwareStoreClerk_Text_9
	goto PetalburgHardwareStoreClerk_28

PetalburgHardwareStoreClerk_32:
# 307 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_2
	goto PetalburgHardwareStoreClerk_31

PetalburgHardwareStoreClerk_35:
# 338 "data/maps/PetalburgBikeShop/scripts.pory"
	pokemart PetalburgHardwareStoreItemOffer
	goto PetalburgHardwareStoreClerk_34

PetalburgHardwareStoreClerk_38:
# 311 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_3
	goto PetalburgHardwareStoreClerk_37

PetalburgHardwareStoreClerk_41:
# 342 "data/maps/PetalburgBikeShop/scripts.pory"
	pokemart PetalburgHardwareStoreFurnitureOffer
	goto PetalburgHardwareStoreClerk_40

PetalburgHardwareStoreClerk_44:
# 347 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_BIKEQUEST, 0
	goto_if_eq PetalburgHardwareStoreClerk_50
PetalburgHardwareStoreClerk_49:
# 429 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_BIKEQUEST, 1
	goto_if_eq PetalburgHardwareStoreClerk_53
PetalburgHardwareStoreClerk_52:
# 477 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_BIKEQUEST, 2
	goto_if_eq PetalburgHardwareStoreClerk_58
	goto PetalburgHardwareStoreClerk_43

PetalburgHardwareStoreClerk_47:
# 520 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofhardwarestoreclerk
	goto PetalburgHardwareStoreClerk_46

PetalburgHardwareStoreClerk_50:
# 349 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_14
# 352 "data/maps/PetalburgBikeShop/scripts.pory"
	showmoneybox 18, 0
# 353 "data/maps/PetalburgBikeShop/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, PetalburgHardwareStoreClerk_Text_15, PetalburgHardwareStoreClerk_Text_16, PetalburgHardwareStoreClerk_Text_17
# 355 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq PetalburgHardwareStoreClerk_56
PetalburgHardwareStoreClerk_55:
# 382 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq PetalburgHardwareStoreClerk_64
PetalburgHardwareStoreClerk_63:
# 389 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq PetalburgHardwareStoreClerk_75
	goto PetalburgHardwareStoreClerk_49

PetalburgHardwareStoreClerk_53:
# 431 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_27
# 432 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 0
	goto_if_eq PetalburgHardwareStoreClerk_61
PetalburgHardwareStoreClerk_60:
# 440 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 1
	goto_if_eq PetalburgHardwareStoreClerk_73
PetalburgHardwareStoreClerk_72:
# 448 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 2
	goto_if_eq PetalburgHardwareStoreClerk_83
PetalburgHardwareStoreClerk_82:
# 453 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 3
	goto_if_eq PetalburgHardwareStoreClerk_89
PetalburgHardwareStoreClerk_88:
# 460 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 4
	goto_if_eq PetalburgHardwareStoreClerk_94
PetalburgHardwareStoreClerk_93:
# 474 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofhardwarestoreclerk
	goto PetalburgHardwareStoreClerk_52

PetalburgHardwareStoreClerk_56:
# 356 "data/maps/PetalburgBikeShop/scripts.pory"
	checkmoney 500000
# 357 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq PetalburgHardwareStoreClerk_67
PetalburgHardwareStoreClerk_66:
# 374 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PetalburgHardwareStoreClerk_77
	goto PetalburgHardwareStoreClerk_55

PetalburgHardwareStoreClerk_58:
	checkitem ITEM_ACRO_BIKE
# 0 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq PetalburgHardwareStoreClerk_70
PetalburgHardwareStoreClerk_69:
	checkitem ITEM_MACH_BIKE
# 0 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq PetalburgHardwareStoreClerk_80
PetalburgHardwareStoreClerk_79:
# 514 "data/maps/PetalburgBikeShop/scripts.pory"
	goto releaseendofhardwarestoreclerk
	goto PetalburgHardwareStoreClerk_43

PetalburgHardwareStoreClerk_61:
# 434 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_28
	goto PetalburgHardwareStoreClerk_60

PetalburgHardwareStoreClerk_64:
# 384 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_21
# 385 "data/maps/PetalburgBikeShop/scripts.pory"
	hidemoneybox
# 386 "data/maps/PetalburgBikeShop/scripts.pory"
	goto releaseendofhardwarestoreclerk
	goto PetalburgHardwareStoreClerk_63

PetalburgHardwareStoreClerk_67:
# 358 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_18
# 359 "data/maps/PetalburgBikeShop/scripts.pory"
	removemoney 500000
# 360 "data/maps/PetalburgBikeShop/scripts.pory"
	updatemoneybox
# 361 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SHOP
# 362 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 363 "data/maps/PetalburgBikeShop/scripts.pory"
	hidemoneybox
# 364 "data/maps/PetalburgBikeShop/scripts.pory"
	setvar VAR_BIKEQUEST, 2
# 365 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_ACRO_BIKE
# 366 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_19
# 371 "data/maps/PetalburgBikeShop/scripts.pory"
	goto releaseendofhardwarestoreclerk
	goto PetalburgHardwareStoreClerk_66

PetalburgHardwareStoreClerk_70:
# 481 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_33
# 483 "data/maps/PetalburgBikeShop/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 484 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_ELEVATOR
# 485 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 486 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_FU_ZAKU
# 487 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 488 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_FU_ZAKU
# 489 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 490 "data/maps/PetalburgBikeShop/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 491 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_34
# 492 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem ITEM_ACRO_BIKE
# 493 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_MACH_BIKE
# 494 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_35
	goto PetalburgHardwareStoreClerk_69

PetalburgHardwareStoreClerk_73:
# 442 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_29
	goto PetalburgHardwareStoreClerk_72

PetalburgHardwareStoreClerk_75:
# 391 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_22
# 393 "data/maps/PetalburgBikeShop/scripts.pory"
	hidemoneybox
# 394 "data/maps/PetalburgBikeShop/scripts.pory"
hardwareclerkoffersbikedeal:
# 395 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_23
# 398 "data/maps/PetalburgBikeShop/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, PetalburgHardwareStoreClerk_Text_24, PetalburgHardwareStoreClerk_Text_16
# 400 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq PetalburgHardwareStoreClerk_86
PetalburgHardwareStoreClerk_85:
# 420 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq PetalburgHardwareStoreClerk_91
	goto PetalburgHardwareStoreClerk_49

PetalburgHardwareStoreClerk_77:
# 375 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_20
# 376 "data/maps/PetalburgBikeShop/scripts.pory"
	hidemoneybox
# 377 "data/maps/PetalburgBikeShop/scripts.pory"
	goto hardwareclerkoffersbikedeal
	goto PetalburgHardwareStoreClerk_55

PetalburgHardwareStoreClerk_80:
# 499 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_36
# 501 "data/maps/PetalburgBikeShop/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 502 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_ELEVATOR
# 503 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 504 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_FU_ZAKU
# 505 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 506 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_FU_ZAKU
# 507 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 508 "data/maps/PetalburgBikeShop/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 509 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_34
# 510 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem ITEM_MACH_BIKE
# 511 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_ACRO_BIKE
# 512 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_35
	goto PetalburgHardwareStoreClerk_79

PetalburgHardwareStoreClerk_83:
# 450 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_30
	goto PetalburgHardwareStoreClerk_82

PetalburgHardwareStoreClerk_86:
# 401 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_25
# 408 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_SCIZORITE
# 410 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_26
# 415 "data/maps/PetalburgBikeShop/scripts.pory"
	setvar VAR_BIKEQUEST, 1
# 416 "data/maps/PetalburgBikeShop/scripts.pory"
	goto releaseendofhardwarestoreclerk
	goto PetalburgHardwareStoreClerk_85

PetalburgHardwareStoreClerk_89:
# 455 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_31
	goto PetalburgHardwareStoreClerk_88

PetalburgHardwareStoreClerk_91:
# 421 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_21
# 422 "data/maps/PetalburgBikeShop/scripts.pory"
	goto releaseendofhardwarestoreclerk
	goto PetalburgHardwareStoreClerk_49

PetalburgHardwareStoreClerk_94:
# 462 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_32
# 465 "data/maps/PetalburgBikeShop/scripts.pory"
	setvar VAR_BIKEQUEST, 2
# 466 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_ACRO_BIKE
# 467 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_19
	goto PetalburgHardwareStoreClerk_93


	.align 2
# 537 "data/maps/PetalburgBikeShop/scripts.pory"
PetalburgHardwareStoreItemOffer:
# 538 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte ITEM_CHARCOAL
# 539 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte ITEM_HEAT_ROCK
# 540 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte ITEM_MAGNET
# 541 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte ITEM_METAL_COAT
# 542 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte ITEM_MYSTIC_WATER
# 543 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte ITEM_ROCKY_HELMET
# 544 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte ITEM_SHELL_BELL
# 545 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte ITEM_FULL_HEAL
# 546 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte ITEM_DOWSING_MACHINE
	.2byte ITEM_NONE

	.align 2
# 548 "data/maps/PetalburgBikeShop/scripts.pory"
PetalburgHardwareStoreFurnitureOffer:
# 549 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte DECOR_TIRE
# 550 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte DECOR_TV
# 551 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte DECOR_CUTE_POSTER
# 552 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte DECOR_FREEZER
# 553 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte DECOR_FENCE_WIDTH
# 554 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte DECOR_HEAVY_DESK
# 555 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte DECOR_SOLID_BOARD
	.2byte ITEM_NONE

# 245 "data/maps/PetalburgBikeShop/scripts.pory"
PetalburgHardwareStoreCustomer_Movement_0:
# 245 "data/maps/PetalburgBikeShop/scripts.pory"
	face_player
	step_end

# 249 "data/maps/PetalburgBikeShop/scripts.pory"
PetalburgHardwareStoreCustomer_Movement_1:
# 249 "data/maps/PetalburgBikeShop/scripts.pory"
	face_up
	step_end

# 529 "data/maps/PetalburgBikeShop/scripts.pory"
PetalburgHardwareStoreClerk_Movement_0:
# 529 "data/maps/PetalburgBikeShop/scripts.pory"
	face_down
	step_end

DesynthTest_Text_0:
# 58 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Select Scrap Material.$"

DesynthTest_Text_1:
# 67 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "How many Trash Bags to scrap?$"

DesynthTest_Text_2:
# 70 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "1$"

DesynthTest_Text_3:
# 71 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "2$"

DesynthTest_Text_4:
# 72 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "3$"

DesynthTest_Text_5:
# 73 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "4$"

DesynthTest_Text_6:
# 74 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "5$"

DesynthTest_Text_7:
# 105 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "How many Iron Barrels to scrap?$"

DesynthTest_Text_8:
# 144 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "How many Broken TVs to scrap?$"

DesynthTest_Text_9:
# 188 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "How many Ammo Shells to scrap?$"

DesynthTest_Text_10:
# 228 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "There is nothing to scrap in the bag.$"

PetalburgHardwareStoreCustomer_Text_0:
# 246 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "During the war, there used to be\n"
	.string "Grenade Balls that dealt damage to\l"
	.string "Pokémon, but Devon has removed all of\l"
	.string "those from circulation.\p"
	.string "It's one of the few good things Devon\n"
	.string "has done. Those were brutal, even for\l"
	.string "Rebel standards.$"

PetalburgHardwareStoreGasCylinder_Text_0:
# 256 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "It's a gas cylinder. The label reads\n"
	.string "“Pacifidlog Oil Rig”.$"

PetalburgHardwareSidneyCar_Text_0:
# 262 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "It's a sparkly, brand-new sports car.$"

PetalburgHardwareSidneyCarMechanic_Text_0:
# 269 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Sometimes I wonder why Sidney keeps a\n"
	.string "car he never uses.\p"
	.string "Some say it's to give this store some\n"
	.string "work, but I don't think he's that nice.$"

PetalburgHardwareStoreClerk_Text_0:
# 288 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Welcome to Petalburg's Hardware Store!\n"
	.string "First time, right? What will it be?$"

PetalburgHardwareStoreClerk_Text_1:
# 296 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Well well... if it isn't the twerp who\n"
	.string "tried to get our loot at Oldale\l"
	.string "Warehouse.\p"
	.string "No bad feelings, okay? One has to make\n"
	.string "a living in these parts.\p"
	.string "So... can I interest you in anything?$"

PetalburgHardwareStoreClerk_Text_2:
# 307 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Oh hey, you're that guy from Oldale\n"
	.string "Warehouse!$"

PetalburgHardwareStoreClerk_Text_3:
# 311 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Oh hey, you're that gal from Oldale\n"
	.string "Warehouse!$"

PetalburgHardwareStoreClerk_Text_4:
# 314 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "How is that Object Spotter treating\n"
	.string "you - getting good mileage out of it?\p"
	.string "If you're interested in more\n"
	.string "top-quality tech, you've come to the\l"
	.string "right place!$"

PetalburgHardwareStoreClerk_Text_5:
# 321 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Welcome to Petalburg's Hardware Store!\n"
	.string "What will it be?$"

PetalburgHardwareStoreClerk_Text_6:
# 325 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "About bikes...$"

PetalburgHardwareStoreClerk_Text_7:
# 328 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "About the fuel$"

PetalburgHardwareStoreClerk_Text_8:
# 331 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "I got the fuel$"

PetalburgHardwareStoreClerk_Text_9:
# 334 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Switch engine$"

PetalburgHardwareStoreClerk_Text_10:
# 336 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Buy items$"

PetalburgHardwareStoreClerk_Text_11:
# 336 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Buy furniture$"

PetalburgHardwareStoreClerk_Text_12:
# 336 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "{STR_VAR_1}$"

PetalburgHardwareStoreClerk_Text_13:
# 336 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Leave$"

PetalburgHardwareStoreClerk_Text_14:
# 349 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Ah, interested in the big toys, aren't\n"
	.string "you? Well, you're in luck!\p"
	.string "We have exactly one Motorbike left in\n"
	.string "stock.\p"
	.string "It's a special girl too - a solar model!\p"
	.string "That means zero fuel costs. We're\n"
	.string "selling it for the low price of 500.000¥!$"

PetalburgHardwareStoreClerk_Text_15:
# 353 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "I'll buy$"

PetalburgHardwareStoreClerk_Text_16:
# 353 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "No thanks$"

PetalburgHardwareStoreClerk_Text_17:
# 353 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "That's too expensive!$"

PetalburgHardwareStoreClerk_Text_18:
# 358 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Woah, I didn't expect you to have that\n"
	.string "much cash! Well, here you go!$"

PetalburgHardwareStoreClerk_Text_19:
# 366 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Oh, I almost forgot - you can fit two\n"
	.string "different kinds of engines on this\l"
	.string "beauty!\p"
	.string "I fitted it with the Cross Engine, which\n"
	.string "gives the bike more agility.\p"
	.string "But if you want some more horsepower,\n"
	.string "just drop by and I'll swap that with the\l"
	.string "Race Engine, at no extra cost!\p"
	.string "Thanks for your help, and drive\n"
	.string "responsibly!$"

PetalburgHardwareStoreClerk_Text_20:
# 375 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Oops... seems you don't have enough on\n"
	.string "you. And we don't do instalments, sorry!$"

PetalburgHardwareStoreClerk_Text_21:
# 384 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Too bad. Come back if you change your\n"
	.string "mind.$"

PetalburgHardwareStoreClerk_Text_22:
# 391 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Too expensive? Buddy, they sell regular\n"
	.string "bikes in Kanto for like, a million\l"
	.string "pokeyen!\p"
	.string "And this here is a motorbike, at half\n"
	.string "that price!$"

PetalburgHardwareStoreClerk_Text_23:
# 395 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Hey, I get it. It's hard to get cash here\n"
	.string "in the Rebel Zone.\p"
	.string "Which is why we're offering another deal\n"
	.string "for this motorbike. Interested?$"

PetalburgHardwareStoreClerk_Text_24:
# 398 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Sure$"

PetalburgHardwareStoreClerk_Text_25:
# 401 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Great - well, it's very simple. We're the\n"
	.string "only supplier of fuel in the Rebel\l"
	.string "Zone... and we're running out of it!\p"
	.string "Devon is hoarding all of the oil from the\n"
	.string "Pacifidlog Rig. It's been getting harder\l"
	.string "and harder to get.\p"
	.string "If we don't get fuel to sell, may as well\n"
	.string "close the store.\p"
	.string "But you can help us prevent that... with\n"
	.string "this!$"

PetalburgHardwareStoreClerk_Text_26:
# 410 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "That's a Fuel Scooper. With it, you can\n"
	.string "extract fuel from all sorts of vehicles.\p"
	.string "Now, unless the vehicle is abandoned, it\n"
	.string "might be considered stealing...\p"
	.string "But this is the Rebel Zone. You can only\n"
	.string "get so far by being moral.\p"
	.string "So we won't argue with the methods you\n"
	.string "choose.\p"
	.string "Just be careful, and come back once the\n"
	.string "tank attached to the scooper is full!$"

PetalburgHardwareStoreClerk_Text_27:
# 431 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "How's the fuel scooping going? Let me\n"
	.string "see the scooper's tank...$"

PetalburgHardwareStoreClerk_Text_28:
# 434 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Why, you still haven't scooped\n"
	.string "anything! Bah!\p"
	.string "You better get it moving, or I'll give\n"
	.string "that scooper to someone who wants in\l"
	.string "on the deal.\p"
	.string "If this were a videogame, you'd just\n"
	.string "have to like, get close to a vehicle, or a\l"
	.string "barrel, and interact with it. It's that\l"
	.string "simple.$"

PetalburgHardwareStoreClerk_Text_29:
# 442 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Hmm, you haven't scooped much. You'd\n"
	.string "need four times this amount before it's\l"
	.string "a fair deal for the bike.\p"
	.string "Have you checked the abandoned\n"
	.string "vehicles in Road 002? They might have\l"
	.string "some fuel left in their tanks.$"

PetalburgHardwareStoreClerk_Text_30:
# 450 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Hey, not bad - it's about half full. Keep\n"
	.string "at it!$"

PetalburgHardwareStoreClerk_Text_31:
# 455 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Well, you're almost there - it's about\n"
	.string "three quarters full!\p"
	.string "I think one more scoop ought to do it.\n"
	.string "I'll have that solar bike ready for you!$"

PetalburgHardwareStoreClerk_Text_32:
# 462 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Wow, look at that - you did it! That's a\n"
	.string "good full tank!\p"
	.string "If we ever need an extra hand in the\n"
	.string "shop, perhaps we can count on you? Now,\l"
	.string "I'll have that and the scooper back. And\l"
	.string "this is for you!$"

PetalburgHardwareStoreClerk_Text_33:
# 481 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Sure! You have the Cross Motor on your\n"
	.string "Solar Bike, don't you?\p"
	.string "Let me swap that with the Race Motor.\n"
	.string "I'll be a moment!$"

PetalburgHardwareStoreClerk_Text_34:
# 491 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Alright, here you go!$"

PetalburgHardwareStoreClerk_Text_35:
# 494 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Drive safely now!$"

PetalburgHardwareStoreClerk_Text_36:
# 499 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Sure! You have the Race Motor on your\n"
	.string "Solar Bike, don't you?\p"
	.string "Let me swap that with the Cross Motor.\n"
	.string "I'll be a moment!$"

PetalburgHardwareStoreClerk_Text_37:
# 526 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Alright. Come back soon!$"
