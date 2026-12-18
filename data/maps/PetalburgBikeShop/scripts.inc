PetalburgBikeShop_MapScripts::
# 2 "data/maps/PetalburgBikeShop/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, PetalburgBikeShopMapscriptBundle
# 3 "data/maps/PetalburgBikeShop/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, PetalburgBikeShopMapscriptBundle
# 4 "data/maps/PetalburgBikeShop/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, PetalburgBikeShopMapscriptBundle
	.byte 0


PetalburgBikeShopMapscriptBundle::
# 12 "data/maps/PetalburgBikeShop/scripts.pory"
	gettimeofday
# 13 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_0x8000, TIME_MORNING
	goto_if_eq PetalburgBikeShopMapscriptBundle_2
PetalburgBikeShopMapscriptBundle_1:
# 16 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_0x8000, TIME_DAY
	goto_if_eq PetalburgBikeShopMapscriptBundle_5
PetalburgBikeShopMapscriptBundle_4:
# 19 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_0x8000, TIME_EVENING
	goto_if_eq PetalburgBikeShopMapscriptBundle_8
PetalburgBikeShopMapscriptBundle_7:
# 22 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_0x8000, TIME_NIGHT
	goto_if_eq PetalburgBikeShopMapscriptBundle_11
PetalburgBikeShopMapscriptBundle_10:
# 26 "data/maps/PetalburgBikeShop/scripts.pory"
enddaynighthardwareworkshop:
# 30 "data/maps/PetalburgBikeShop/scripts.pory"
	gettimeofday
# 31 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_0x8000, TIME_MORNING
	goto_if_eq PetalburgBikeShopMapscriptBundle_14
PetalburgBikeShopMapscriptBundle_13:
# 34 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_0x8000, TIME_DAY
	goto_if_eq PetalburgBikeShopMapscriptBundle_17
PetalburgBikeShopMapscriptBundle_16:
# 37 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_0x8000, TIME_EVENING
	goto_if_eq PetalburgBikeShopMapscriptBundle_20
PetalburgBikeShopMapscriptBundle_19:
# 40 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_0x8000, TIME_NIGHT
	goto_if_eq PetalburgBikeShopMapscriptBundle_22
	return

PetalburgBikeShopMapscriptBundle_2:
# 14 "data/maps/PetalburgBikeShop/scripts.pory"
	goto enddaynighthardwareworkshop
	goto PetalburgBikeShopMapscriptBundle_1

PetalburgBikeShopMapscriptBundle_5:
# 17 "data/maps/PetalburgBikeShop/scripts.pory"
	goto enddaynighthardwareworkshop
	goto PetalburgBikeShopMapscriptBundle_4

PetalburgBikeShopMapscriptBundle_8:
# 20 "data/maps/PetalburgBikeShop/scripts.pory"
	goto enddaynighthardwareworkshop
	goto PetalburgBikeShopMapscriptBundle_7

PetalburgBikeShopMapscriptBundle_11:
# 23 "data/maps/PetalburgBikeShop/scripts.pory"
	playbgm MUS_TAKARASUSHI, TRUE
# 24 "data/maps/PetalburgBikeShop/scripts.pory"
	goto enddaynighthardwareworkshop
	goto PetalburgBikeShopMapscriptBundle_10

PetalburgBikeShopMapscriptBundle_14:
# 32 "data/maps/PetalburgBikeShop/scripts.pory"
	setweather WEATHER_NONE
	goto PetalburgBikeShopMapscriptBundle_13

PetalburgBikeShopMapscriptBundle_17:
# 35 "data/maps/PetalburgBikeShop/scripts.pory"
	setweather WEATHER_NONE
	goto PetalburgBikeShopMapscriptBundle_16

PetalburgBikeShopMapscriptBundle_20:
# 38 "data/maps/PetalburgBikeShop/scripts.pory"
	setweather WEATHER_NONE
	goto PetalburgBikeShopMapscriptBundle_19

PetalburgBikeShopMapscriptBundle_22:
# 41 "data/maps/PetalburgBikeShop/scripts.pory"
	setweather WEATHER_SHADE
	return


HardwareStoreDesynthRecipeSign::
# 46 "data/maps/PetalburgBikeShop/scripts.pory"
	helpwindow HELP_SCRAP_RECIPES
	return


GiveitemsinHardwareStore::
# 52 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_DAMP_MULCH
	return


HardwareStoreCraftingTable::
# 57 "data/maps/PetalburgBikeShop/scripts.pory"
	lock
# 59 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox HardwareStoreCraftingTable_Text_0
# 61 "data/maps/PetalburgBikeShop/scripts.pory"
	dynmultichoice 0, 0, TRUE, 5, 0, DYN_MULTICHOICE_CB_NONE, HardwareStoreCraftingTable_Text_1, HardwareStoreCraftingTable_Text_2, HardwareStoreCraftingTable_Text_3
# 66 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq HardwareStoreCraftingTable_2
HardwareStoreCraftingTable_1:
# 70 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq HardwareStoreCraftingTable_5
HardwareStoreCraftingTable_4:
# 74 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq HardwareStoreCraftingTable_8
HardwareStoreCraftingTable_7:
# 78 "data/maps/PetalburgBikeShop/scripts.pory"
	release
	return

HardwareStoreCraftingTable_2:
# 67 "data/maps/PetalburgBikeShop/scripts.pory"
	goto Craft_EventScript_OpenCraftMenu
	goto HardwareStoreCraftingTable_1

HardwareStoreCraftingTable_5:
# 71 "data/maps/PetalburgBikeShop/scripts.pory"
	goto Craft_Scrap
	goto HardwareStoreCraftingTable_4

HardwareStoreCraftingTable_8:
# 75 "data/maps/PetalburgBikeShop/scripts.pory"
	release
	goto HardwareStoreCraftingTable_7


Craft_Scrap::
# 83 "data/maps/PetalburgBikeShop/scripts.pory"
	lock
# 84 "data/maps/PetalburgBikeShop/scripts.pory"
	specialvar VAR_RESULT, PlayerHasScrapMaterial
# 86 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Craft_Scrap_2
Craft_Scrap_1:
# 132 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_RELIC_VASE
	goto_if_eq Craft_Scrap_5
Craft_Scrap_4:
# 171 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_TEACHY_TV
	goto_if_eq Craft_Scrap_11
Craft_Scrap_10:
# 215 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_RELIC_COPPER
	goto_if_eq Craft_Scrap_19
Craft_Scrap_18:
# 254 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
# 256 "data/maps/PetalburgBikeShop/scripts.pory"
NoScrapMaterial:
# 257 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox Craft_Scrap_Text_10
# 258 "data/maps/PetalburgBikeShop/scripts.pory"
endofdesynth:
# 259 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 260 "data/maps/PetalburgBikeShop/scripts.pory"
	release
	end

Craft_Scrap_2:
# 87 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox Craft_Scrap_Text_0
# 88 "data/maps/PetalburgBikeShop/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 89 "data/maps/PetalburgBikeShop/scripts.pory"
	special Bag_ChooseScrapMaterial
# 90 "data/maps/PetalburgBikeShop/scripts.pory"
	waitstate
# 91 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, 0
	goto_if_eq Craft_Scrap_8
Craft_Scrap_7:
# 95 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_RELIC_STATUE
	goto_if_eq Craft_Scrap_16
	goto Craft_Scrap_1

Craft_Scrap_5:
# 134 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox Craft_Scrap_Text_7
# 136 "data/maps/PetalburgBikeShop/scripts.pory"
	dynmultichoice 0, 0, TRUE, 5, 0, DYN_MULTICHOICE_CB_NONE, Craft_Scrap_Text_2, Craft_Scrap_Text_3, Craft_Scrap_Text_4, Craft_Scrap_Text_5, Craft_Scrap_Text_6
# 143 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq Craft_Scrap_14
Craft_Scrap_13:
# 165 "data/maps/PetalburgBikeShop/scripts.pory"
	waitmessage
# 166 "data/maps/PetalburgBikeShop/scripts.pory"
	waitbuttonpress
# 167 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID
# 168 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_4

Craft_Scrap_8:
# 92 "data/maps/PetalburgBikeShop/scripts.pory"
	goto NoScrapMaterial
	goto Craft_Scrap_7

Craft_Scrap_11:
# 173 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox Craft_Scrap_Text_8
# 175 "data/maps/PetalburgBikeShop/scripts.pory"
	dynmultichoice 0, 0, TRUE, 5, 0, DYN_MULTICHOICE_CB_NONE, Craft_Scrap_Text_2, Craft_Scrap_Text_3, Craft_Scrap_Text_4, Craft_Scrap_Text_5, Craft_Scrap_Text_6
# 182 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq Craft_Scrap_22
Craft_Scrap_21:
# 209 "data/maps/PetalburgBikeShop/scripts.pory"
	waitmessage
# 210 "data/maps/PetalburgBikeShop/scripts.pory"
	waitbuttonpress
# 211 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID
# 212 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_10

Craft_Scrap_14:
# 144 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 145 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_UNLOCK
# 146 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 147 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 148 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_UNLOCK
# 149 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 150 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 152 "data/maps/PetalburgBikeShop/scripts.pory"
	random 2
# 153 "data/maps/PetalburgBikeShop/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 154 "data/maps/PetalburgBikeShop/scripts.pory"
	switch VAR_RESULT
# 156 "data/maps/PetalburgBikeShop/scripts.pory"
	case 0, Craft_Scrap_25
# 158 "data/maps/PetalburgBikeShop/scripts.pory"
	case 1, Craft_Scrap_26
# 160 "data/maps/PetalburgBikeShop/scripts.pory"
	case 2, Craft_Scrap_27
	goto Craft_Scrap_13

Craft_Scrap_16:
# 96 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox Craft_Scrap_Text_1
# 98 "data/maps/PetalburgBikeShop/scripts.pory"
	dynmultichoice 0, 0, TRUE, 5, 0, DYN_MULTICHOICE_CB_NONE, Craft_Scrap_Text_2, Craft_Scrap_Text_3, Craft_Scrap_Text_4, Craft_Scrap_Text_5, Craft_Scrap_Text_6
# 105 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq Craft_Scrap_29
Craft_Scrap_28:
# 126 "data/maps/PetalburgBikeShop/scripts.pory"
	waitmessage
# 127 "data/maps/PetalburgBikeShop/scripts.pory"
	waitbuttonpress
# 128 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID
	goto Craft_Scrap_1

Craft_Scrap_19:
# 217 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox Craft_Scrap_Text_9
# 219 "data/maps/PetalburgBikeShop/scripts.pory"
	dynmultichoice 0, 0, TRUE, 5, 0, DYN_MULTICHOICE_CB_NONE, Craft_Scrap_Text_2, Craft_Scrap_Text_3, Craft_Scrap_Text_4, Craft_Scrap_Text_5, Craft_Scrap_Text_6
# 226 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq Craft_Scrap_32
Craft_Scrap_31:
# 248 "data/maps/PetalburgBikeShop/scripts.pory"
	waitmessage
# 249 "data/maps/PetalburgBikeShop/scripts.pory"
	waitbuttonpress
# 250 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID
# 251 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_18

Craft_Scrap_22:
# 183 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 184 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_ICE_BREAK
# 185 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 186 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 187 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_BRICK_BREAK
# 188 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 189 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 193 "data/maps/PetalburgBikeShop/scripts.pory"
	random 2
# 194 "data/maps/PetalburgBikeShop/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 195 "data/maps/PetalburgBikeShop/scripts.pory"
	switch VAR_RESULT
# 197 "data/maps/PetalburgBikeShop/scripts.pory"
	case 0, Craft_Scrap_36
# 199 "data/maps/PetalburgBikeShop/scripts.pory"
	case 1, Craft_Scrap_37
# 201 "data/maps/PetalburgBikeShop/scripts.pory"
	case 2, Craft_Scrap_38
Craft_Scrap_34:
# 205 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_GREEN_SHARD, 2
# 206 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 1
	goto Craft_Scrap_21

Craft_Scrap_25:
# 157 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 3
	goto Craft_Scrap_13

Craft_Scrap_26:
# 159 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 4
	goto Craft_Scrap_13

Craft_Scrap_27:
# 161 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 5
	goto Craft_Scrap_13

Craft_Scrap_29:
# 106 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 107 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 108 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 109 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 110 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 111 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 112 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 114 "data/maps/PetalburgBikeShop/scripts.pory"
	random 2
# 115 "data/maps/PetalburgBikeShop/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 116 "data/maps/PetalburgBikeShop/scripts.pory"
	switch VAR_RESULT
# 118 "data/maps/PetalburgBikeShop/scripts.pory"
	case 0, Craft_Scrap_40
# 120 "data/maps/PetalburgBikeShop/scripts.pory"
	case 1, Craft_Scrap_41
# 122 "data/maps/PetalburgBikeShop/scripts.pory"
	case 2, Craft_Scrap_42
	goto Craft_Scrap_28

Craft_Scrap_32:
# 227 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 228 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_UNLOCK
# 229 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 230 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 231 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_UNLOCK
# 232 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 233 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 235 "data/maps/PetalburgBikeShop/scripts.pory"
	random 1
# 236 "data/maps/PetalburgBikeShop/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 237 "data/maps/PetalburgBikeShop/scripts.pory"
	switch VAR_RESULT
# 239 "data/maps/PetalburgBikeShop/scripts.pory"
	case 0, Craft_Scrap_45
# 241 "data/maps/PetalburgBikeShop/scripts.pory"
	case 1, Craft_Scrap_46
Craft_Scrap_43:
# 245 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 1
	goto Craft_Scrap_31

Craft_Scrap_36:
# 198 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 3
	goto Craft_Scrap_34

Craft_Scrap_37:
# 200 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 4
	goto Craft_Scrap_34

Craft_Scrap_38:
# 202 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 5
	goto Craft_Scrap_34

Craft_Scrap_40:
# 119 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 3
	goto Craft_Scrap_28

Craft_Scrap_41:
# 121 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 4
	goto Craft_Scrap_28

Craft_Scrap_42:
# 123 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 5
	goto Craft_Scrap_28

Craft_Scrap_45:
# 240 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_GREEN_SHARD, 2
	goto Craft_Scrap_43

Craft_Scrap_46:
# 242 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_GREEN_SHARD, 3
	goto Craft_Scrap_43


ScrapShake::
# 266 "data/maps/PetalburgBikeShop/scripts.pory"
	setvar VAR_0x8004, 2
# 267 "data/maps/PetalburgBikeShop/scripts.pory"
	setvar VAR_0x8005, 6
# 268 "data/maps/PetalburgBikeShop/scripts.pory"
	setvar VAR_0x8006, 4
# 269 "data/maps/PetalburgBikeShop/scripts.pory"
	setvar VAR_0x8007, 4
# 270 "data/maps/PetalburgBikeShop/scripts.pory"
	special ShakeCamera
	return


PetalburgHardwareStoreCustomer::
# 274 "data/maps/PetalburgBikeShop/scripts.pory"
	lock
# 275 "data/maps/PetalburgBikeShop/scripts.pory"
	applymovement 3, PetalburgHardwareStoreCustomer_Movement_0
# 276 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreCustomer_Text_0
# 279 "data/maps/PetalburgBikeShop/scripts.pory"
	applymovement 3, PetalburgHardwareStoreCustomer_Movement_1
# 280 "data/maps/PetalburgBikeShop/scripts.pory"
	waitmovement 3
# 281 "data/maps/PetalburgBikeShop/scripts.pory"
	releaseall
	return


PetalburgHardwareStoreGasCylinder::
# 285 "data/maps/PetalburgBikeShop/scripts.pory"
	lock
# 286 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreGasCylinder_Text_0
# 287 "data/maps/PetalburgBikeShop/scripts.pory"
	releaseall
	return


PetalburgHardwareSidneyCar::
# 291 "data/maps/PetalburgBikeShop/scripts.pory"
	lock
# 292 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareSidneyCar_Text_0
# 293 "data/maps/PetalburgBikeShop/scripts.pory"
	releaseall
	return


PetalburgHardwareSidneyCarMechanic::
# 297 "data/maps/PetalburgBikeShop/scripts.pory"
	lock
# 298 "data/maps/PetalburgBikeShop/scripts.pory"
	applymovement 2, PetalburgHardwareStoreCustomer_Movement_0
# 299 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareSidneyCarMechanic_Text_0
# 301 "data/maps/PetalburgBikeShop/scripts.pory"
	applymovement 2, PetalburgHardwareStoreCustomer_Movement_1
# 302 "data/maps/PetalburgBikeShop/scripts.pory"
	waitmovement 2
# 303 "data/maps/PetalburgBikeShop/scripts.pory"
	releaseall
	return


PetalburgHardwareStoreClerk::
# 307 "data/maps/PetalburgBikeShop/scripts.pory"
	lock
# 308 "data/maps/PetalburgBikeShop/scripts.pory"
	applymovement 1, PetalburgHardwareStoreCustomer_Movement_0
# 310 "data/maps/PetalburgBikeShop/scripts.pory"
	goto_if_set hardwarestoregaveintro, PetalburgHardwareStoreClerk_2
# 315 "data/maps/PetalburgBikeShop/scripts.pory"
	setflag hardwarestoregaveintro
# 316 "data/maps/PetalburgBikeShop/scripts.pory"
	goto_if_unset foughtwarehousescavenger2, PetalburgHardwareStoreClerk_10
PetalburgHardwareStoreClerk_8:
# 323 "data/maps/PetalburgBikeShop/scripts.pory"
	goto_if_set foughtwarehousescavenger2, PetalburgHardwareStoreClerk_18
PetalburgHardwareStoreClerk_16:
# 333 "data/maps/PetalburgBikeShop/scripts.pory"
	goto_if_set foughtwarehousescavenger2, PetalburgHardwareStoreClerk_25
PetalburgHardwareStoreClerk_1:
# 350 "data/maps/PetalburgBikeShop/scripts.pory"
hardwarestoreclerknormalintro:
# 351 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_5
# 352 "data/maps/PetalburgBikeShop/scripts.pory"
hardwarestoreclerkoffer:
# 354 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_BIKEQUEST, 0
	goto_if_eq PetalburgHardwareStoreClerk_6
PetalburgHardwareStoreClerk_5:
# 357 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_BIKEQUEST, 1
	goto_if_eq PetalburgHardwareStoreClerk_14
PetalburgHardwareStoreClerk_13:
# 360 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_BIKEQUEST, 2
	goto_if_eq PetalburgHardwareStoreClerk_22
PetalburgHardwareStoreClerk_21:
# 363 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_BIKEQUEST, 3
	goto_if_eq PetalburgHardwareStoreClerk_29
PetalburgHardwareStoreClerk_28:
# 366 "data/maps/PetalburgBikeShop/scripts.pory"
	dynmultichoice 0, 0, TRUE, 4, 0, DYN_MULTICHOICE_CB_NONE, PetalburgHardwareStoreClerk_Text_10, PetalburgHardwareStoreClerk_Text_11, PetalburgHardwareStoreClerk_Text_12, PetalburgHardwareStoreClerk_Text_13
# 367 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq PetalburgHardwareStoreClerk_35
PetalburgHardwareStoreClerk_34:
# 371 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq PetalburgHardwareStoreClerk_41
PetalburgHardwareStoreClerk_40:
# 375 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq PetalburgHardwareStoreClerk_44
PetalburgHardwareStoreClerk_43:
# 549 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 3
	goto_if_eq PetalburgHardwareStoreClerk_47
PetalburgHardwareStoreClerk_46:
# 554 "data/maps/PetalburgBikeShop/scripts.pory"
endofhardwarestoreclerk:
# 556 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_37
# 557 "data/maps/PetalburgBikeShop/scripts.pory"
releaseendofhardwarestoreclerk:
# 559 "data/maps/PetalburgBikeShop/scripts.pory"
	applymovement 1, PetalburgHardwareStoreClerk_Movement_0
# 560 "data/maps/PetalburgBikeShop/scripts.pory"
	waitmovement 1
# 562 "data/maps/PetalburgBikeShop/scripts.pory"
	release
	return

PetalburgHardwareStoreClerk_2:
# 312 "data/maps/PetalburgBikeShop/scripts.pory"
	goto hardwarestoreclerknormalintro
	goto PetalburgHardwareStoreClerk_1

PetalburgHardwareStoreClerk_6:
# 355 "data/maps/PetalburgBikeShop/scripts.pory"
	bufferstring STR_VAR_1, PetalburgHardwareStoreClerk_Text_6
	goto PetalburgHardwareStoreClerk_5

PetalburgHardwareStoreClerk_9:
# 318 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_0
# 319 "data/maps/PetalburgBikeShop/scripts.pory"
	goto hardwarestoreclerkoffer
	goto PetalburgHardwareStoreClerk_8

PetalburgHardwareStoreClerk_10:
# 316 "data/maps/PetalburgBikeShop/scripts.pory"
	goto_if_unset scavengergivesobjectspotter, PetalburgHardwareStoreClerk_9
	goto PetalburgHardwareStoreClerk_8

PetalburgHardwareStoreClerk_14:
# 358 "data/maps/PetalburgBikeShop/scripts.pory"
	bufferstring STR_VAR_1, PetalburgHardwareStoreClerk_Text_7
	goto PetalburgHardwareStoreClerk_13

PetalburgHardwareStoreClerk_17:
# 326 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_1
# 329 "data/maps/PetalburgBikeShop/scripts.pory"
	goto hardwarestoreclerkoffer
	goto PetalburgHardwareStoreClerk_16

PetalburgHardwareStoreClerk_18:
# 323 "data/maps/PetalburgBikeShop/scripts.pory"
	goto_if_unset scavengergivesobjectspotter, PetalburgHardwareStoreClerk_17
	goto PetalburgHardwareStoreClerk_16

PetalburgHardwareStoreClerk_22:
# 361 "data/maps/PetalburgBikeShop/scripts.pory"
	bufferstring STR_VAR_1, PetalburgHardwareStoreClerk_Text_8
	goto PetalburgHardwareStoreClerk_21

PetalburgHardwareStoreClerk_24:
# 335 "data/maps/PetalburgBikeShop/scripts.pory"
	checkplayergender
# 336 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq PetalburgHardwareStoreClerk_32
PetalburgHardwareStoreClerk_31:
# 340 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq PetalburgHardwareStoreClerk_38
PetalburgHardwareStoreClerk_37:
# 344 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_4
# 346 "data/maps/PetalburgBikeShop/scripts.pory"
	goto hardwarestoreclerkoffer
	goto PetalburgHardwareStoreClerk_1

PetalburgHardwareStoreClerk_25:
# 333 "data/maps/PetalburgBikeShop/scripts.pory"
	goto_if_set scavengergivesobjectspotter, PetalburgHardwareStoreClerk_24
	goto PetalburgHardwareStoreClerk_1

PetalburgHardwareStoreClerk_29:
# 364 "data/maps/PetalburgBikeShop/scripts.pory"
	bufferstring STR_VAR_1, PetalburgHardwareStoreClerk_Text_9
	goto PetalburgHardwareStoreClerk_28

PetalburgHardwareStoreClerk_32:
# 337 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_2
	goto PetalburgHardwareStoreClerk_31

PetalburgHardwareStoreClerk_35:
# 368 "data/maps/PetalburgBikeShop/scripts.pory"
	pokemart PetalburgHardwareStoreItemOffer
	goto PetalburgHardwareStoreClerk_34

PetalburgHardwareStoreClerk_38:
# 341 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_3
	goto PetalburgHardwareStoreClerk_37

PetalburgHardwareStoreClerk_41:
# 372 "data/maps/PetalburgBikeShop/scripts.pory"
	pokemart PetalburgHardwareStoreFurnitureOffer
	goto PetalburgHardwareStoreClerk_40

PetalburgHardwareStoreClerk_44:
# 377 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_BIKEQUEST, 0
	goto_if_eq PetalburgHardwareStoreClerk_50
PetalburgHardwareStoreClerk_49:
# 459 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_BIKEQUEST, 1
	goto_if_eq PetalburgHardwareStoreClerk_53
PetalburgHardwareStoreClerk_52:
# 507 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_BIKEQUEST, 2
	goto_if_eq PetalburgHardwareStoreClerk_58
	goto PetalburgHardwareStoreClerk_43

PetalburgHardwareStoreClerk_47:
# 550 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofhardwarestoreclerk
	goto PetalburgHardwareStoreClerk_46

PetalburgHardwareStoreClerk_50:
# 379 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_14
# 382 "data/maps/PetalburgBikeShop/scripts.pory"
	showmoneybox 18, 0
# 383 "data/maps/PetalburgBikeShop/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, PetalburgHardwareStoreClerk_Text_15, PetalburgHardwareStoreClerk_Text_16, PetalburgHardwareStoreClerk_Text_17
# 385 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq PetalburgHardwareStoreClerk_56
PetalburgHardwareStoreClerk_55:
# 412 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq PetalburgHardwareStoreClerk_64
PetalburgHardwareStoreClerk_63:
# 419 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq PetalburgHardwareStoreClerk_75
	goto PetalburgHardwareStoreClerk_49

PetalburgHardwareStoreClerk_53:
# 461 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_27
# 462 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 0
	goto_if_eq PetalburgHardwareStoreClerk_61
PetalburgHardwareStoreClerk_60:
# 470 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 1
	goto_if_eq PetalburgHardwareStoreClerk_73
PetalburgHardwareStoreClerk_72:
# 478 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 2
	goto_if_eq PetalburgHardwareStoreClerk_83
PetalburgHardwareStoreClerk_82:
# 483 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 3
	goto_if_eq PetalburgHardwareStoreClerk_89
PetalburgHardwareStoreClerk_88:
# 490 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 4
	goto_if_eq PetalburgHardwareStoreClerk_94
PetalburgHardwareStoreClerk_93:
# 504 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofhardwarestoreclerk
	goto PetalburgHardwareStoreClerk_52

PetalburgHardwareStoreClerk_56:
# 386 "data/maps/PetalburgBikeShop/scripts.pory"
	checkmoney 500000
# 387 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq PetalburgHardwareStoreClerk_67
PetalburgHardwareStoreClerk_66:
# 404 "data/maps/PetalburgBikeShop/scripts.pory"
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
# 544 "data/maps/PetalburgBikeShop/scripts.pory"
	goto releaseendofhardwarestoreclerk
	goto PetalburgHardwareStoreClerk_43

PetalburgHardwareStoreClerk_61:
# 464 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_28
	goto PetalburgHardwareStoreClerk_60

PetalburgHardwareStoreClerk_64:
# 414 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_21
# 415 "data/maps/PetalburgBikeShop/scripts.pory"
	hidemoneybox
# 416 "data/maps/PetalburgBikeShop/scripts.pory"
	goto releaseendofhardwarestoreclerk
	goto PetalburgHardwareStoreClerk_63

PetalburgHardwareStoreClerk_67:
# 388 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_18
# 389 "data/maps/PetalburgBikeShop/scripts.pory"
	removemoney 500000
# 390 "data/maps/PetalburgBikeShop/scripts.pory"
	updatemoneybox
# 391 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SHOP
# 392 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 393 "data/maps/PetalburgBikeShop/scripts.pory"
	hidemoneybox
# 394 "data/maps/PetalburgBikeShop/scripts.pory"
	setvar VAR_BIKEQUEST, 2
# 395 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_ACRO_BIKE
# 396 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_19
# 401 "data/maps/PetalburgBikeShop/scripts.pory"
	goto releaseendofhardwarestoreclerk
	goto PetalburgHardwareStoreClerk_66

PetalburgHardwareStoreClerk_70:
# 511 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_33
# 513 "data/maps/PetalburgBikeShop/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 514 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_ELEVATOR
# 515 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 516 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_FU_ZAKU
# 517 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 518 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_FU_ZAKU
# 519 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 520 "data/maps/PetalburgBikeShop/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 521 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_34
# 522 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem ITEM_ACRO_BIKE
# 523 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_MACH_BIKE
# 524 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_35
	goto PetalburgHardwareStoreClerk_69

PetalburgHardwareStoreClerk_73:
# 472 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_29
	goto PetalburgHardwareStoreClerk_72

PetalburgHardwareStoreClerk_75:
# 421 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_22
# 423 "data/maps/PetalburgBikeShop/scripts.pory"
	hidemoneybox
# 424 "data/maps/PetalburgBikeShop/scripts.pory"
hardwareclerkoffersbikedeal:
# 425 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_23
# 428 "data/maps/PetalburgBikeShop/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, PetalburgHardwareStoreClerk_Text_24, PetalburgHardwareStoreClerk_Text_16
# 430 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq PetalburgHardwareStoreClerk_86
PetalburgHardwareStoreClerk_85:
# 450 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq PetalburgHardwareStoreClerk_91
	goto PetalburgHardwareStoreClerk_49

PetalburgHardwareStoreClerk_77:
# 405 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_20
# 406 "data/maps/PetalburgBikeShop/scripts.pory"
	hidemoneybox
# 407 "data/maps/PetalburgBikeShop/scripts.pory"
	goto hardwareclerkoffersbikedeal
	goto PetalburgHardwareStoreClerk_55

PetalburgHardwareStoreClerk_80:
# 529 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_36
# 531 "data/maps/PetalburgBikeShop/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 532 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_ELEVATOR
# 533 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 534 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_FU_ZAKU
# 535 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 536 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_FU_ZAKU
# 537 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 538 "data/maps/PetalburgBikeShop/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 539 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_34
# 540 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem ITEM_MACH_BIKE
# 541 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_ACRO_BIKE
# 542 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_35
	goto PetalburgHardwareStoreClerk_79

PetalburgHardwareStoreClerk_83:
# 480 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_30
	goto PetalburgHardwareStoreClerk_82

PetalburgHardwareStoreClerk_86:
# 431 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_25
# 438 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_SCIZORITE
# 440 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_26
# 445 "data/maps/PetalburgBikeShop/scripts.pory"
	setvar VAR_BIKEQUEST, 1
# 446 "data/maps/PetalburgBikeShop/scripts.pory"
	goto releaseendofhardwarestoreclerk
	goto PetalburgHardwareStoreClerk_85

PetalburgHardwareStoreClerk_89:
# 485 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_31
	goto PetalburgHardwareStoreClerk_88

PetalburgHardwareStoreClerk_91:
# 451 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_21
# 452 "data/maps/PetalburgBikeShop/scripts.pory"
	goto releaseendofhardwarestoreclerk
	goto PetalburgHardwareStoreClerk_49

PetalburgHardwareStoreClerk_94:
# 492 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_32
# 495 "data/maps/PetalburgBikeShop/scripts.pory"
	setvar VAR_BIKEQUEST, 2
# 496 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_ACRO_BIKE
# 497 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_19
	goto PetalburgHardwareStoreClerk_93


	.align 2
# 567 "data/maps/PetalburgBikeShop/scripts.pory"
PetalburgHardwareStoreItemOffer:
# 568 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte ITEM_CHARCOAL
# 569 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte ITEM_HEAT_ROCK
# 570 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte ITEM_MAGNET
# 571 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte ITEM_METAL_COAT
# 572 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte ITEM_MYSTIC_WATER
# 573 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte ITEM_ROCKY_HELMET
# 574 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte ITEM_SHELL_BELL
# 575 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte ITEM_FULL_HEAL
# 576 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte ITEM_DOWSING_MACHINE
	.2byte ITEM_NONE

	.align 2
# 578 "data/maps/PetalburgBikeShop/scripts.pory"
PetalburgHardwareStoreFurnitureOffer:
# 579 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte DECOR_TIRE
# 580 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte DECOR_TV
# 581 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte DECOR_CUTE_POSTER
# 582 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte DECOR_FREEZER
# 583 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte DECOR_FENCE_WIDTH
# 584 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte DECOR_HEAVY_DESK
# 585 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte DECOR_SOLID_BOARD
	.2byte ITEM_NONE

# 275 "data/maps/PetalburgBikeShop/scripts.pory"
PetalburgHardwareStoreCustomer_Movement_0:
# 275 "data/maps/PetalburgBikeShop/scripts.pory"
	face_player
	step_end

# 279 "data/maps/PetalburgBikeShop/scripts.pory"
PetalburgHardwareStoreCustomer_Movement_1:
# 279 "data/maps/PetalburgBikeShop/scripts.pory"
	face_up
	step_end

# 559 "data/maps/PetalburgBikeShop/scripts.pory"
PetalburgHardwareStoreClerk_Movement_0:
# 559 "data/maps/PetalburgBikeShop/scripts.pory"
	face_down
	step_end

HardwareStoreCraftingTable_Text_0:
# 59 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "It's a Crafting Table... what to do?$"

HardwareStoreCraftingTable_Text_1:
# 62 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Craft something$"

HardwareStoreCraftingTable_Text_2:
# 63 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Scrap items$"

HardwareStoreCraftingTable_Text_3:
# 64 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Nothing$"

Craft_Scrap_Text_0:
# 87 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Select the item to Scrap.$"

Craft_Scrap_Text_1:
# 96 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "How many Trash Bags to scrap?$"

Craft_Scrap_Text_2:
# 99 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "1$"

Craft_Scrap_Text_3:
# 100 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "2$"

Craft_Scrap_Text_4:
# 101 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "3$"

Craft_Scrap_Text_5:
# 102 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "4$"

Craft_Scrap_Text_6:
# 103 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "5$"

Craft_Scrap_Text_7:
# 134 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "How many Iron Barrels to scrap?$"

Craft_Scrap_Text_8:
# 173 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "How many Broken TVs to scrap?$"

Craft_Scrap_Text_9:
# 217 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "How many Ammo Shells to scrap?$"

Craft_Scrap_Text_10:
# 257 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "There is nothing to scrap in the bag.$"

PetalburgHardwareStoreCustomer_Text_0:
# 276 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "During the war, there used to be\n"
	.string "Grenade Balls that dealt damage to\l"
	.string "Pokémon, but Devon has removed all of\l"
	.string "those from circulation.\p"
	.string "It's one of the few good things Devon\n"
	.string "has done. Those were brutal, even for\l"
	.string "Rebel standards.$"

PetalburgHardwareStoreGasCylinder_Text_0:
# 286 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "It's a gas cylinder. The label reads\n"
	.string "“Pacifidlog Oil Rig”.$"

PetalburgHardwareSidneyCar_Text_0:
# 292 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "It's a sparkly, brand-new sports car.$"

PetalburgHardwareSidneyCarMechanic_Text_0:
# 299 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Sometimes I wonder why Sidney keeps a\n"
	.string "car he never uses.\p"
	.string "Some say it's to give this store some\n"
	.string "work, but I don't think he's that nice.$"

PetalburgHardwareStoreClerk_Text_0:
# 318 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Welcome to Petalburg's Hardware Store!\n"
	.string "First time, right? What will it be?$"

PetalburgHardwareStoreClerk_Text_1:
# 326 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Well well... if it isn't the twerp who\n"
	.string "tried to get our loot at Oldale\l"
	.string "Warehouse.\p"
	.string "No bad feelings, okay? One has to make\n"
	.string "a living in these parts.\p"
	.string "So... can I interest you in anything?$"

PetalburgHardwareStoreClerk_Text_2:
# 337 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Oh hey, you're that guy from Oldale\n"
	.string "Warehouse!$"

PetalburgHardwareStoreClerk_Text_3:
# 341 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Oh hey, you're that gal from Oldale\n"
	.string "Warehouse!$"

PetalburgHardwareStoreClerk_Text_4:
# 344 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "How is that Object Spotter treating\n"
	.string "you - getting good mileage out of it?\p"
	.string "If you're interested in more\n"
	.string "top-quality tech, you've come to the\l"
	.string "right place!$"

PetalburgHardwareStoreClerk_Text_5:
# 351 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Welcome to Petalburg's Hardware Store!\n"
	.string "What will it be?$"

PetalburgHardwareStoreClerk_Text_6:
# 355 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "About bikes...$"

PetalburgHardwareStoreClerk_Text_7:
# 358 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "About the fuel$"

PetalburgHardwareStoreClerk_Text_8:
# 361 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "I got the fuel$"

PetalburgHardwareStoreClerk_Text_9:
# 364 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Switch engine$"

PetalburgHardwareStoreClerk_Text_10:
# 366 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Buy items$"

PetalburgHardwareStoreClerk_Text_11:
# 366 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Buy furniture$"

PetalburgHardwareStoreClerk_Text_12:
# 366 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "{STR_VAR_1}$"

PetalburgHardwareStoreClerk_Text_13:
# 366 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Leave$"

PetalburgHardwareStoreClerk_Text_14:
# 379 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Ah, interested in the big toys, aren't\n"
	.string "you? Well, you're in luck!\p"
	.string "We have exactly one Motorbike left in\n"
	.string "stock.\p"
	.string "It's a special girl too - a solar model!\p"
	.string "That means zero fuel costs. We're\n"
	.string "selling it for the low price of 500.000¥!$"

PetalburgHardwareStoreClerk_Text_15:
# 383 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "I'll buy$"

PetalburgHardwareStoreClerk_Text_16:
# 383 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "No thanks$"

PetalburgHardwareStoreClerk_Text_17:
# 383 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "That's too expensive!$"

PetalburgHardwareStoreClerk_Text_18:
# 388 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Woah, I didn't expect you to have that\n"
	.string "much cash! Well, here you go!$"

PetalburgHardwareStoreClerk_Text_19:
# 396 "data/maps/PetalburgBikeShop/scripts.pory"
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
# 405 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Oops... seems you don't have enough on\n"
	.string "you. And we don't do instalments, sorry!$"

PetalburgHardwareStoreClerk_Text_21:
# 414 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Too bad. Come back if you change your\n"
	.string "mind.$"

PetalburgHardwareStoreClerk_Text_22:
# 421 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Too expensive? Buddy, they sell regular\n"
	.string "bikes in Kanto for like, a million\l"
	.string "pokeyen!\p"
	.string "And this here is a motorbike, at half\n"
	.string "that price!$"

PetalburgHardwareStoreClerk_Text_23:
# 425 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Hey, I get it. It's hard to get cash here\n"
	.string "in the Rebel Zone.\p"
	.string "Which is why we're offering another deal\n"
	.string "for this motorbike. Interested?$"

PetalburgHardwareStoreClerk_Text_24:
# 428 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Sure$"

PetalburgHardwareStoreClerk_Text_25:
# 431 "data/maps/PetalburgBikeShop/scripts.pory"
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
# 440 "data/maps/PetalburgBikeShop/scripts.pory"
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
# 461 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "How's the fuel scooping going? Let me\n"
	.string "see the scooper's tank...$"

PetalburgHardwareStoreClerk_Text_28:
# 464 "data/maps/PetalburgBikeShop/scripts.pory"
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
# 472 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Hmm, you haven't scooped much. You'd\n"
	.string "need four times this amount before it's\l"
	.string "a fair deal for the bike.\p"
	.string "Have you checked the abandoned\n"
	.string "vehicles in Road 002? They might have\l"
	.string "some fuel left in their tanks.$"

PetalburgHardwareStoreClerk_Text_30:
# 480 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Hey, not bad - it's about half full. Keep\n"
	.string "at it!$"

PetalburgHardwareStoreClerk_Text_31:
# 485 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Well, you're almost there - it's about\n"
	.string "three quarters full!\p"
	.string "I think one more scoop ought to do it.\n"
	.string "I'll have that solar bike ready for you!$"

PetalburgHardwareStoreClerk_Text_32:
# 492 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Wow, look at that - you did it! That's a\n"
	.string "good full tank!\p"
	.string "If we ever need an extra hand in the\n"
	.string "shop, perhaps we can count on you? Now,\l"
	.string "I'll have that and the scooper back. And\l"
	.string "this is for you!$"

PetalburgHardwareStoreClerk_Text_33:
# 511 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Sure! You have the Cross Motor on your\n"
	.string "Solar Bike, don't you?\p"
	.string "Let me swap that with the Race Motor.\n"
	.string "I'll be a moment!$"

PetalburgHardwareStoreClerk_Text_34:
# 521 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Alright, here you go!$"

PetalburgHardwareStoreClerk_Text_35:
# 524 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Drive safely now!$"

PetalburgHardwareStoreClerk_Text_36:
# 529 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Sure! You have the Race Motor on your\n"
	.string "Solar Bike, don't you?\p"
	.string "Let me swap that with the Cross Motor.\n"
	.string "I'll be a moment!$"

PetalburgHardwareStoreClerk_Text_37:
# 556 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Alright. Come back soon!$"
