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
# 53 "data/maps/PetalburgBikeShop/scripts.pory"
	additem ITEM_TEACHY_TV, 20
# 54 "data/maps/PetalburgBikeShop/scripts.pory"
	additem ITEM_RELIC_STATUE, 20
# 55 "data/maps/PetalburgBikeShop/scripts.pory"
	additem ITEM_RELIC_VASE, 20
# 56 "data/maps/PetalburgBikeShop/scripts.pory"
	additem ITEM_RELIC_COPPER, 20
# 57 "data/maps/PetalburgBikeShop/scripts.pory"
	additem ITEM_RELIC_BAND, 20
# 59 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 2
	return


HardwareStoreCraftingTable::
# 64 "data/maps/PetalburgBikeShop/scripts.pory"
	lock
# 66 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox HardwareStoreCraftingTable_Text_0
# 68 "data/maps/PetalburgBikeShop/scripts.pory"
	dynmultichoice 0, 0, TRUE, 5, 0, DYN_MULTICHOICE_CB_NONE, HardwareStoreCraftingTable_Text_1, HardwareStoreCraftingTable_Text_2, HardwareStoreCraftingTable_Text_3
# 73 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq HardwareStoreCraftingTable_2
HardwareStoreCraftingTable_1:
# 77 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq HardwareStoreCraftingTable_5
HardwareStoreCraftingTable_4:
# 81 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq HardwareStoreCraftingTable_8
HardwareStoreCraftingTable_7:
# 85 "data/maps/PetalburgBikeShop/scripts.pory"
	release
	return

HardwareStoreCraftingTable_2:
# 74 "data/maps/PetalburgBikeShop/scripts.pory"
	goto Craft_EventScript_OpenCraftMenu
	goto HardwareStoreCraftingTable_1

HardwareStoreCraftingTable_5:
# 78 "data/maps/PetalburgBikeShop/scripts.pory"
	goto Craft_Scrap
	goto HardwareStoreCraftingTable_4

HardwareStoreCraftingTable_8:
# 82 "data/maps/PetalburgBikeShop/scripts.pory"
	release
	goto HardwareStoreCraftingTable_7


Craft_Scrap::
# 90 "data/maps/PetalburgBikeShop/scripts.pory"
	lock
# 91 "data/maps/PetalburgBikeShop/scripts.pory"
	specialvar VAR_RESULT, PlayerHasScrapMaterial
# 93 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Craft_Scrap_2
Craft_Scrap_1:
# 98 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Craft_Scrap_5
Craft_Scrap_4:
# 1278 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
# 1280 "data/maps/PetalburgBikeShop/scripts.pory"
CancelScrap:
# 1281 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox Craft_Scrap_Text_15
# 1282 "data/maps/PetalburgBikeShop/scripts.pory"
endofdesynth:
# 1283 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 1284 "data/maps/PetalburgBikeShop/scripts.pory"
	release
	end

Craft_Scrap_2:
# 94 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox Craft_Scrap_Text_0
# 95 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_1

Craft_Scrap_5:
# 99 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox Craft_Scrap_Text_1
# 100 "data/maps/PetalburgBikeShop/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 101 "data/maps/PetalburgBikeShop/scripts.pory"
	special Bag_ChooseScrapMaterial
# 102 "data/maps/PetalburgBikeShop/scripts.pory"
	waitstate
# 103 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, 0
	goto_if_eq Craft_Scrap_7
# 109 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_PARK_BALL
	goto_if_eq Craft_Scrap_11
# 110 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_POKE_BALL
	goto_if_eq Craft_Scrap_11
# 111 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_GREAT_BALL
	goto_if_eq Craft_Scrap_11
Craft_Scrap_10:
# 128 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_STRAWBERRY_SWEET
	goto_if_eq Craft_Scrap_18
# 129 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_BERRY_SWEET
	goto_if_eq Craft_Scrap_18
# 130 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_CLOVER_SWEET
	goto_if_eq Craft_Scrap_18
Craft_Scrap_17:
# 148 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_ESCAPE_ROPE
	goto_if_eq Craft_Scrap_25
Craft_Scrap_24:
# 163 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_BOTTLE_CAP
	goto_if_eq Craft_Scrap_28
# 164 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_STARDUST
	goto_if_eq Craft_Scrap_28
Craft_Scrap_27:
# 179 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_GOLD_BOTTLE_CAP
	goto_if_eq Craft_Scrap_33
Craft_Scrap_32:
# 193 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_ODD_KEYSTONE
	goto_if_eq Craft_Scrap_36
Craft_Scrap_35:
# 208 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_STRANGE_SOUVENIR
	goto_if_eq Craft_Scrap_39
Craft_Scrap_38:
# 223 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_AMULET_COIN
	goto_if_eq Craft_Scrap_42
# 224 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_LUCK_INCENSE
	goto_if_eq Craft_Scrap_42
# 225 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_RELIC_CROWN
	goto_if_eq Craft_Scrap_42
Craft_Scrap_41:
# 242 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_THROAT_SPRAY
	goto_if_eq Craft_Scrap_49
Craft_Scrap_48:
# 258 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_NEVER_MELT_ICE
	goto_if_eq Craft_Scrap_52
Craft_Scrap_51:
# 274 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_SOFT_SAND
	goto_if_eq Craft_Scrap_55
Craft_Scrap_54:
# 288 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_FLAME_ORB
	goto_if_eq Craft_Scrap_58
Craft_Scrap_57:
# 302 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_LUMINOUS_MOSS
	goto_if_eq Craft_Scrap_61
Craft_Scrap_60:
# 316 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_LIFE_ORB
	goto_if_eq Craft_Scrap_64
Craft_Scrap_63:
# 321 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_WIDE_LENS
	goto_if_eq Craft_Scrap_67
Craft_Scrap_66:
# 335 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_WISE_GLASSES
	goto_if_eq Craft_Scrap_70
Craft_Scrap_69:
# 349 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_LIGHT_CLAY
	goto_if_eq Craft_Scrap_73
Craft_Scrap_72:
# 366 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_ZOOM_LENS
	goto_if_eq Craft_Scrap_76
Craft_Scrap_75:
# 381 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_OVAL_CHARM
	goto_if_eq Craft_Scrap_79
Craft_Scrap_78:
# 395 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_METRONOME
	goto_if_eq Craft_Scrap_82
Craft_Scrap_81:
# 410 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_DESTINY_KNOT
	goto_if_eq Craft_Scrap_85
Craft_Scrap_84:
# 415 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_EJECT_BUTTON
	goto_if_eq Craft_Scrap_88
Craft_Scrap_87:
# 430 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_COVERT_CLOAK
	goto_if_eq Craft_Scrap_91
Craft_Scrap_90:
# 444 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_POKE_FLUTE
	goto_if_eq Craft_Scrap_94
Craft_Scrap_93:
# 462 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_REVIVAL_HERB
	goto_if_eq Craft_Scrap_97
Craft_Scrap_96:
# 478 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_FULL_INCENSE
	goto_if_eq Craft_Scrap_100
Craft_Scrap_99:
# 494 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_MACHO_BRACE
	goto_if_eq Craft_Scrap_103
Craft_Scrap_102:
# 508 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_MYSTIC_WATER
	goto_if_eq Craft_Scrap_106
Craft_Scrap_105:
# 523 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_SMOKE_BALL
	goto_if_eq Craft_Scrap_109
Craft_Scrap_108:
# 541 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_LEFTOVERS
	goto_if_eq Craft_Scrap_112
Craft_Scrap_111:
# 555 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_STICKY_BARB
	goto_if_eq Craft_Scrap_115
Craft_Scrap_114:
# 570 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_LOADED_DICE
	goto_if_eq Craft_Scrap_118
Craft_Scrap_117:
# 586 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_LINKING_CORD
	goto_if_eq Craft_Scrap_121
Craft_Scrap_120:
# 602 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_AIR_BALLOON
	goto_if_eq Craft_Scrap_124
Craft_Scrap_123:
# 619 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_IRON_BALL
	goto_if_eq Craft_Scrap_127
Craft_Scrap_126:
# 635 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_SHARP_BEAK
	goto_if_eq Craft_Scrap_130
Craft_Scrap_129:
# 652 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_CHOICE_SCARF
	goto_if_eq Craft_Scrap_133
Craft_Scrap_132:
# 667 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_LURE
	goto_if_eq Craft_Scrap_136
Craft_Scrap_135:
# 683 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_POKE_TOY
	goto_if_eq Craft_Scrap_139
Craft_Scrap_138:
# 698 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_CLEAR_AMULET
	goto_if_eq Craft_Scrap_142
Craft_Scrap_141:
# 714 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_RAZOR_FANG
	goto_if_eq Craft_Scrap_145
Craft_Scrap_144:
# 729 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_LUCKY_PUNCH
	goto_if_eq Craft_Scrap_148
Craft_Scrap_147:
# 747 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_METAL_COAT
	goto_if_eq Craft_Scrap_151
# 748 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_GRIP_CLAW
	goto_if_eq Craft_Scrap_151
# 749 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_CHOICE_BAND
	goto_if_eq Craft_Scrap_151
# 750 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_CHOICE_SPECS
	goto_if_eq Craft_Scrap_151
# 751 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_PUNCHING_GLOVE
	goto_if_eq Craft_Scrap_151
Craft_Scrap_150:
# 767 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_BRIGHT_POWDER
	goto_if_eq Craft_Scrap_162
# 768 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_FOCUS_BAND
	goto_if_eq Craft_Scrap_162
# 769 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_SILK_SCARF
	goto_if_eq Craft_Scrap_162
Craft_Scrap_161:
# 784 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_QUICK_CLAW
	goto_if_eq Craft_Scrap_169
Craft_Scrap_168:
# 800 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_SHELL_BELL
	goto_if_eq Craft_Scrap_172
Craft_Scrap_171:
# 816 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_MUSCLE_BAND
	goto_if_eq Craft_Scrap_175
Craft_Scrap_174:
# 832 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_BIG_ROOT
	goto_if_eq Craft_Scrap_178
Craft_Scrap_177:
# 847 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_ROCKY_HELMET
	goto_if_eq Craft_Scrap_181
Craft_Scrap_180:
# 862 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_SAFETY_GOGGLES
	goto_if_eq Craft_Scrap_184
Craft_Scrap_183:
# 877 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_UTILITY_UMBRELLA
	goto_if_eq Craft_Scrap_186
# 895 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox Craft_Scrap_Text_8
# 897 "data/maps/PetalburgBikeShop/scripts.pory"
	dynmultichoice 0, 0, TRUE, 5, 0, DYN_MULTICHOICE_CB_NONE, Craft_Scrap_Text_9, Craft_Scrap_Text_10, Craft_Scrap_Text_11, Craft_Scrap_Text_12, Craft_Scrap_Text_13
# 905 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq Craft_Scrap_190
Craft_Scrap_189:
# 982 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq Craft_Scrap_193
Craft_Scrap_192:
# 1056 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq Craft_Scrap_199
Craft_Scrap_198:
# 1128 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 3
	goto_if_eq Craft_Scrap_212
Craft_Scrap_211:
# 1200 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 4
	goto_if_eq Craft_Scrap_228
Craft_Scrap_227:
# 1272 "data/maps/PetalburgBikeShop/scripts.pory"
	waitmessage
# 1273 "data/maps/PetalburgBikeShop/scripts.pory"
	waitbuttonpress
	goto Craft_Scrap_4

Craft_Scrap_7:
# 104 "data/maps/PetalburgBikeShop/scripts.pory"
	goto CancelScrap
	goto Craft_Scrap_4

Craft_Scrap_11:
# 113 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 114 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 115 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 116 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_ICE_BREAK
# 117 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 118 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 119 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_ICE_BREAK
# 120 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 122 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 2
# 123 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 1
# 124 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 1
# 125 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_10

Craft_Scrap_18:
# 132 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox Craft_Scrap_Text_2
# 133 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 134 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 135 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 136 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 137 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 138 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 139 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 140 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 142 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 1
# 143 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_17

Craft_Scrap_25:
# 149 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 150 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 151 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 152 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_ICE_BREAK
# 153 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 154 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 155 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_ICE_BREAK
# 156 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 158 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 2
# 159 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 1
# 160 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_24

Craft_Scrap_28:
# 166 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 167 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 168 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 169 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 170 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 171 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 172 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 173 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 175 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 1
# 176 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_27

Craft_Scrap_33:
# 180 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 181 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 182 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 183 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 184 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 185 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 186 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 187 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 189 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_NUGGET, 1
# 190 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_32

Craft_Scrap_36:
# 194 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 195 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 196 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 197 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 198 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 199 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 200 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 201 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 203 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 1
# 204 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_35

Craft_Scrap_39:
# 209 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 210 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 211 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 212 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 213 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 214 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 215 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 216 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 217 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox Craft_Scrap_Text_3
# 219 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_GRASSIUM_Z, 1
# 220 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_38

Craft_Scrap_42:
# 228 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox Craft_Scrap_Text_4
# 229 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 230 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 231 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 232 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 233 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 234 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 235 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 236 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 238 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 1
# 239 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_41

Craft_Scrap_49:
# 243 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 244 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 245 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 246 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 247 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 248 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 249 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 250 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 252 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 2
# 253 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 1
# 254 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 1
# 255 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_48

Craft_Scrap_52:
# 259 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 260 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 261 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 262 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_PUDDLE
# 263 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 264 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 265 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_PUDDLE
# 266 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 268 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_FRESH_WATER, 3
# 269 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 1
# 270 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_SNOWBALL, 1
# 271 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_51

Craft_Scrap_55:
# 275 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 276 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 277 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 278 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 279 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 280 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 281 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 282 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 284 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RELIC_BAND
# 285 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_54

Craft_Scrap_58:
# 289 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 290 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 291 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 292 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 293 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 294 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 295 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 296 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 298 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RELIC_BAND
# 299 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_57

Craft_Scrap_61:
# 303 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 304 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 305 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 306 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 307 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 308 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 309 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 310 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 312 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RELIC_BAND, 3
# 313 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_60

Craft_Scrap_64:
# 317 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox Craft_Scrap_Text_5
# 318 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_63

Craft_Scrap_67:
# 322 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 323 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 324 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 325 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 326 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 327 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 328 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 329 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 331 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 2
# 332 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_66

Craft_Scrap_70:
# 336 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 337 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 338 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 339 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 340 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 341 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 342 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 343 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 345 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 1
# 346 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_69

Craft_Scrap_73:
# 350 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 351 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 352 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 353 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 354 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 355 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 356 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 357 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 359 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_LIFE_ORB, 1
# 360 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 2
# 361 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 2
# 362 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 1
# 363 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_72

Craft_Scrap_76:
# 367 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 368 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 369 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 370 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 371 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 372 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 373 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 374 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 376 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 2
# 377 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 1
# 378 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_75

Craft_Scrap_79:
# 382 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 383 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 384 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 385 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 386 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 387 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 388 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_TRUCK_STOP
# 389 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 391 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 2
# 392 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_78

Craft_Scrap_82:
# 396 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 397 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 398 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 399 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 400 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 401 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 402 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 403 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 405 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 2
# 406 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 1
# 407 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_81

Craft_Scrap_85:
# 411 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox Craft_Scrap_Text_6
# 412 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_84

Craft_Scrap_88:
# 416 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 417 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 418 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 419 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 420 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 421 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 422 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 423 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 425 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 2
# 426 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 1
# 427 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_87

Craft_Scrap_91:
# 431 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 432 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 433 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 434 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 435 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 436 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 437 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 438 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 440 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RELIC_BAND, 1
# 441 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_90

Craft_Scrap_94:
# 445 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 446 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 447 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 448 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_BRICK_BREAK
# 449 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 450 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 451 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_BRICK_BREAK
# 452 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 454 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 2
# 455 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 1
# 456 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 1
# 458 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_93

Craft_Scrap_97:
# 463 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 464 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 465 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 466 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_ICE_BREAK
# 467 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 468 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 469 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_ICE_BREAK
# 470 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 472 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 2
# 473 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 1
# 474 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_MAGNET, 1
# 475 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_96

Craft_Scrap_100:
# 479 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 480 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 481 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 482 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 483 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 484 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 485 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 486 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 488 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 2
# 489 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 1
# 490 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_MAGNET, 1
# 491 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_99

Craft_Scrap_103:
# 495 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 496 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 497 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 498 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_STRENGTH
# 499 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 500 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 501 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_STRENGTH
# 502 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 504 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 3
# 505 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_102

Craft_Scrap_106:
# 509 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 510 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 511 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 512 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 513 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 514 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 515 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_PUDDLE
# 516 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 518 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 1
# 519 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_FRESH_WATER, 1
# 520 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_105

Craft_Scrap_109:
# 524 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox Craft_Scrap_Text_7
# 525 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 526 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 527 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 528 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 529 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 530 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 531 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 532 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 534 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 1
# 535 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 1
# 536 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_GREEN_SHARD, 1
# 538 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_108

Craft_Scrap_112:
# 542 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 543 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 544 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 545 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 546 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 547 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 548 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_PUDDLE
# 549 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 551 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 1
# 552 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_111

Craft_Scrap_115:
# 556 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 557 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 558 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 559 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_THUNDERBOLT2
# 560 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 561 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 562 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_ICE_BREAK
# 563 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 565 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_ROCKY_HELMET, 1
# 566 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_MAGNET, 1
# 567 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_114

Craft_Scrap_118:
# 571 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 572 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 573 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 574 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 575 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 576 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 577 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 578 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 580 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RELIC_BAND, 1
# 581 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_CHOICE_SCARF, 3
# 583 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_117

Craft_Scrap_121:
# 587 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 588 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 589 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 590 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 591 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 592 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 593 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 594 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 596 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 1
# 597 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 1
# 599 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_120

Craft_Scrap_124:
# 603 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 604 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 605 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 606 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 607 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 608 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 609 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 610 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 612 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_IRON_BALL, 1
# 613 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 3
# 614 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BINDING_BAND, 1
# 616 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_123

Craft_Scrap_127:
# 620 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 621 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 622 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 623 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 624 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 625 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 626 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 627 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 629 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RELIC_BAND, 3
# 630 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_SUPER_POTION, 2
# 632 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_126

Craft_Scrap_130:
# 636 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 637 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 638 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 639 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 640 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 641 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 642 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 643 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 645 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 1
# 646 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 1
# 647 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 1
# 649 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_129

Craft_Scrap_133:
# 653 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 654 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 655 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 656 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 657 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 658 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 659 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 660 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 662 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_GREEN_SHARD, 1
# 663 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 1
# 664 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_132

Craft_Scrap_136:
# 668 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 669 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 670 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 671 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_ICE_BREAK
# 672 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 673 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 674 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_ICE_BREAK
# 675 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 677 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 1
# 678 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 2
# 680 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_135

Craft_Scrap_139:
# 684 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 685 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 686 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 687 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 688 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 689 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 690 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 691 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 693 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RELIC_BAND, 1
# 695 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_138

Craft_Scrap_142:
# 699 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 700 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 701 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 702 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 703 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 704 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 705 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 706 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 708 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RELIC_BAND, 1
# 709 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_PRETTY_FEATHER, 3
# 711 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_141

Craft_Scrap_145:
# 715 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 716 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 717 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 718 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_ICE_BREAK
# 719 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 720 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 721 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_ICE_BREAK
# 722 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 724 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 2
# 726 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_144

Craft_Scrap_148:
# 730 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 731 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 732 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 733 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_ICE_BREAK
# 734 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 735 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 736 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_ICE_BREAK
# 737 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 739 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_PUNCHING_GLOVE, 1
# 740 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 1
# 741 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_CHARCOAL, 1
# 742 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_FLAME_ORB, 1
# 744 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_147

Craft_Scrap_151:
# 753 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 754 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 755 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 756 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_ICE_BREAK
# 757 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 758 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 759 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_ICE_BREAK
# 760 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 762 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 1
# 764 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_150

Craft_Scrap_162:
# 770 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 771 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 772 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 773 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 774 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 775 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 776 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 777 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 779 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RELIC_BAND, 1
# 781 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_161

Craft_Scrap_169:
# 785 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 786 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 787 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 788 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 789 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 790 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 791 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 792 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 794 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 1
# 795 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 1
# 797 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_168

Craft_Scrap_172:
# 801 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 802 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 803 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 804 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 805 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 806 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 807 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 808 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 810 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 1
# 811 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 1
# 813 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_171

Craft_Scrap_175:
# 817 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 818 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 819 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 820 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 821 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 822 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 823 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 824 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 826 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BERRY_JUICE, 1
# 827 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 1
# 829 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_174

Craft_Scrap_178:
# 833 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 834 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 835 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 836 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 837 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 838 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 839 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 840 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 842 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 1
# 844 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_177

Craft_Scrap_181:
# 848 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 849 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 850 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 851 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 852 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 853 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 854 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SWITCH
# 855 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 857 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 2
# 859 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_180

Craft_Scrap_184:
# 863 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 864 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 865 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 866 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 867 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 868 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 869 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 870 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 872 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 1
# 874 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_183

Craft_Scrap_186:
# 878 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 879 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 880 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 881 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 882 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 883 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 884 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 885 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 887 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 5
# 889 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_4

Craft_Scrap_190:
# 906 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 907 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 1
# 908 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 909 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_ICE_BREAK
# 910 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 911 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 912 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_ICE_BREAK
# 913 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 918 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_RELIC_STATUE
	goto_if_eq Craft_Scrap_196
Craft_Scrap_195:
# 933 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_RELIC_VASE
	goto_if_eq Craft_Scrap_205
Craft_Scrap_204:
# 946 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_RELIC_COPPER
	goto_if_eq Craft_Scrap_221
Craft_Scrap_220:
# 961 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_TEACHY_TV
	goto_if_eq Craft_Scrap_244
Craft_Scrap_243:
# 969 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_RELIC_BAND
	goto_if_eq Craft_Scrap_270
Craft_Scrap_269:
# 979 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_189

Craft_Scrap_193:
	checkitem VAR_ITEM_ID, 2
# 0 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Craft_Scrap_202
Craft_Scrap_201:
# 988 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 989 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 2
# 990 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_ICE_BREAK
# 991 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 992 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 993 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_ICE_BREAK
# 994 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 995 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 997 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_RELIC_STATUE
	goto_if_eq Craft_Scrap_218
Craft_Scrap_217:
# 1011 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_RELIC_VASE
	goto_if_eq Craft_Scrap_237
Craft_Scrap_236:
# 1026 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_RELIC_COPPER
	goto_if_eq Craft_Scrap_263
Craft_Scrap_262:
# 1039 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_TEACHY_TV
	goto_if_eq Craft_Scrap_290
Craft_Scrap_289:
# 1047 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_RELIC_BAND
	goto_if_eq Craft_Scrap_316
Craft_Scrap_315:
# 1053 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_192

Craft_Scrap_196:
# 919 "data/maps/PetalburgBikeShop/scripts.pory"
	random 2
# 920 "data/maps/PetalburgBikeShop/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 921 "data/maps/PetalburgBikeShop/scripts.pory"
	switch VAR_RESULT
# 923 "data/maps/PetalburgBikeShop/scripts.pory"
	case 0, Craft_Scrap_208
# 925 "data/maps/PetalburgBikeShop/scripts.pory"
	case 1, Craft_Scrap_209
# 927 "data/maps/PetalburgBikeShop/scripts.pory"
	case 2, Craft_Scrap_210
	goto Craft_Scrap_195

Craft_Scrap_199:
	checkitem VAR_ITEM_ID, 3
# 0 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Craft_Scrap_215
Craft_Scrap_214:
# 1062 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 1063 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 3
# 1064 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 1065 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 1066 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 1067 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 1068 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 1069 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 1071 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_RELIC_STATUE
	goto_if_eq Craft_Scrap_234
Craft_Scrap_233:
# 1085 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_RELIC_VASE
	goto_if_eq Craft_Scrap_256
Craft_Scrap_255:
# 1099 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_RELIC_COPPER
	goto_if_eq Craft_Scrap_283
Craft_Scrap_282:
# 1113 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_TEACHY_TV
	goto_if_eq Craft_Scrap_310
Craft_Scrap_309:
# 1121 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_RELIC_BAND
	goto_if_eq Craft_Scrap_332
Craft_Scrap_331:
# 1125 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_198

Craft_Scrap_202:
# 985 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox Craft_Scrap_Text_14
# 986 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_201

Craft_Scrap_205:
# 934 "data/maps/PetalburgBikeShop/scripts.pory"
	random 2
# 935 "data/maps/PetalburgBikeShop/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 936 "data/maps/PetalburgBikeShop/scripts.pory"
	switch VAR_RESULT
# 938 "data/maps/PetalburgBikeShop/scripts.pory"
	case 0, Craft_Scrap_224
# 940 "data/maps/PetalburgBikeShop/scripts.pory"
	case 1, Craft_Scrap_225
# 942 "data/maps/PetalburgBikeShop/scripts.pory"
	case 2, Craft_Scrap_226
	goto Craft_Scrap_204

Craft_Scrap_208:
# 924 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 2
	goto Craft_Scrap_195

Craft_Scrap_209:
# 926 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 3
	goto Craft_Scrap_195

Craft_Scrap_210:
# 928 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 4
	goto Craft_Scrap_195

Craft_Scrap_212:
	checkitem VAR_ITEM_ID, 4
# 0 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Craft_Scrap_231
Craft_Scrap_230:
# 1134 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 1135 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 4
# 1136 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 1137 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 1138 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 1139 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 1140 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 1141 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 1143 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_RELIC_STATUE
	goto_if_eq Craft_Scrap_253
Craft_Scrap_252:
# 1157 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_RELIC_VASE
	goto_if_eq Craft_Scrap_276
Craft_Scrap_275:
# 1171 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_RELIC_COPPER
	goto_if_eq Craft_Scrap_303
Craft_Scrap_302:
# 1185 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_TEACHY_TV
	goto_if_eq Craft_Scrap_326
Craft_Scrap_325:
# 1193 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_RELIC_BAND
	goto_if_eq Craft_Scrap_341
Craft_Scrap_340:
# 1197 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_211

Craft_Scrap_215:
# 1059 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox Craft_Scrap_Text_14
# 1060 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_214

Craft_Scrap_218:
# 998 "data/maps/PetalburgBikeShop/scripts.pory"
	random 2
# 999 "data/maps/PetalburgBikeShop/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 1000 "data/maps/PetalburgBikeShop/scripts.pory"
	switch VAR_RESULT
# 1002 "data/maps/PetalburgBikeShop/scripts.pory"
	case 0, Craft_Scrap_240
# 1004 "data/maps/PetalburgBikeShop/scripts.pory"
	case 1, Craft_Scrap_241
# 1006 "data/maps/PetalburgBikeShop/scripts.pory"
	case 2, Craft_Scrap_242
	goto Craft_Scrap_217

Craft_Scrap_221:
# 947 "data/maps/PetalburgBikeShop/scripts.pory"
	random 1
# 948 "data/maps/PetalburgBikeShop/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 949 "data/maps/PetalburgBikeShop/scripts.pory"
	switch VAR_RESULT
# 951 "data/maps/PetalburgBikeShop/scripts.pory"
	case 0, Craft_Scrap_247
# 954 "data/maps/PetalburgBikeShop/scripts.pory"
	case 1, Craft_Scrap_248
	goto Craft_Scrap_220

Craft_Scrap_224:
# 939 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 2
	goto Craft_Scrap_204

Craft_Scrap_225:
# 941 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 3
	goto Craft_Scrap_204

Craft_Scrap_226:
# 943 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 4
	goto Craft_Scrap_204

Craft_Scrap_228:
	checkitem VAR_ITEM_ID, 5
# 0 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Craft_Scrap_250
Craft_Scrap_249:
# 1206 "data/maps/PetalburgBikeShop/scripts.pory"
	closemessage
# 1207 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem VAR_ITEM_ID, 5
# 1208 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 1209 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 1210 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 1211 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_M_SCRATCH
# 1212 "data/maps/PetalburgBikeShop/scripts.pory"
	call ScrapShake
# 1213 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 1215 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_RELIC_STATUE
	goto_if_eq Craft_Scrap_273
Craft_Scrap_272:
# 1229 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_RELIC_VASE
	goto_if_eq Craft_Scrap_296
Craft_Scrap_295:
# 1243 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_RELIC_COPPER
	goto_if_eq Craft_Scrap_319
Craft_Scrap_318:
# 1257 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_TEACHY_TV
	goto_if_eq Craft_Scrap_335
Craft_Scrap_334:
# 1265 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_ITEM_ID, ITEM_RELIC_BAND
	goto_if_eq Craft_Scrap_344
Craft_Scrap_343:
# 1269 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_227

Craft_Scrap_231:
# 1131 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox Craft_Scrap_Text_14
# 1132 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_230

Craft_Scrap_234:
# 1072 "data/maps/PetalburgBikeShop/scripts.pory"
	random 2
# 1073 "data/maps/PetalburgBikeShop/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 1074 "data/maps/PetalburgBikeShop/scripts.pory"
	switch VAR_RESULT
# 1076 "data/maps/PetalburgBikeShop/scripts.pory"
	case 0, Craft_Scrap_259
# 1078 "data/maps/PetalburgBikeShop/scripts.pory"
	case 1, Craft_Scrap_260
# 1080 "data/maps/PetalburgBikeShop/scripts.pory"
	case 2, Craft_Scrap_261
	goto Craft_Scrap_233

Craft_Scrap_237:
# 1012 "data/maps/PetalburgBikeShop/scripts.pory"
	random 2
# 1013 "data/maps/PetalburgBikeShop/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 1014 "data/maps/PetalburgBikeShop/scripts.pory"
	switch VAR_RESULT
# 1016 "data/maps/PetalburgBikeShop/scripts.pory"
	case 0, Craft_Scrap_266
# 1018 "data/maps/PetalburgBikeShop/scripts.pory"
	case 1, Craft_Scrap_267
# 1020 "data/maps/PetalburgBikeShop/scripts.pory"
	case 2, Craft_Scrap_268
	goto Craft_Scrap_236

Craft_Scrap_240:
# 1003 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 4
	goto Craft_Scrap_217

Craft_Scrap_241:
# 1005 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 6
	goto Craft_Scrap_217

Craft_Scrap_242:
# 1007 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 8
	goto Craft_Scrap_217

Craft_Scrap_244:
# 963 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 3
# 964 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_GREEN_SHARD, 1
# 965 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 1
	goto Craft_Scrap_243

Craft_Scrap_247:
# 952 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_GREEN_SHARD, 2
# 953 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 1
	goto Craft_Scrap_220

Craft_Scrap_248:
# 955 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_GREEN_SHARD, 3
# 956 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 2
	goto Craft_Scrap_220

Craft_Scrap_250:
# 1203 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox Craft_Scrap_Text_14
# 1204 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofdesynth
	goto Craft_Scrap_249

Craft_Scrap_253:
# 1144 "data/maps/PetalburgBikeShop/scripts.pory"
	random 2
# 1145 "data/maps/PetalburgBikeShop/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 1146 "data/maps/PetalburgBikeShop/scripts.pory"
	switch VAR_RESULT
# 1148 "data/maps/PetalburgBikeShop/scripts.pory"
	case 0, Craft_Scrap_279
# 1150 "data/maps/PetalburgBikeShop/scripts.pory"
	case 1, Craft_Scrap_280
# 1152 "data/maps/PetalburgBikeShop/scripts.pory"
	case 2, Craft_Scrap_281
	goto Craft_Scrap_252

Craft_Scrap_256:
# 1086 "data/maps/PetalburgBikeShop/scripts.pory"
	random 2
# 1087 "data/maps/PetalburgBikeShop/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 1088 "data/maps/PetalburgBikeShop/scripts.pory"
	switch VAR_RESULT
# 1090 "data/maps/PetalburgBikeShop/scripts.pory"
	case 0, Craft_Scrap_286
# 1092 "data/maps/PetalburgBikeShop/scripts.pory"
	case 1, Craft_Scrap_287
# 1094 "data/maps/PetalburgBikeShop/scripts.pory"
	case 2, Craft_Scrap_288
	goto Craft_Scrap_255

Craft_Scrap_259:
# 1077 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 6
	goto Craft_Scrap_233

Craft_Scrap_260:
# 1079 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 9
	goto Craft_Scrap_233

Craft_Scrap_261:
# 1081 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 12
	goto Craft_Scrap_233

Craft_Scrap_263:
# 1027 "data/maps/PetalburgBikeShop/scripts.pory"
	random 1
# 1028 "data/maps/PetalburgBikeShop/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 1029 "data/maps/PetalburgBikeShop/scripts.pory"
	switch VAR_RESULT
# 1031 "data/maps/PetalburgBikeShop/scripts.pory"
	case 0, Craft_Scrap_293
# 1034 "data/maps/PetalburgBikeShop/scripts.pory"
	case 1, Craft_Scrap_294
	goto Craft_Scrap_262

Craft_Scrap_266:
# 1017 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 4
	goto Craft_Scrap_236

Craft_Scrap_267:
# 1019 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 6
	goto Craft_Scrap_236

Craft_Scrap_268:
# 1021 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 8
	goto Craft_Scrap_236

Craft_Scrap_270:
# 971 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_SUPER_POTION, 3
	goto Craft_Scrap_269

Craft_Scrap_273:
# 1216 "data/maps/PetalburgBikeShop/scripts.pory"
	random 2
# 1217 "data/maps/PetalburgBikeShop/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 1218 "data/maps/PetalburgBikeShop/scripts.pory"
	switch VAR_RESULT
# 1220 "data/maps/PetalburgBikeShop/scripts.pory"
	case 0, Craft_Scrap_299
# 1222 "data/maps/PetalburgBikeShop/scripts.pory"
	case 1, Craft_Scrap_300
# 1224 "data/maps/PetalburgBikeShop/scripts.pory"
	case 2, Craft_Scrap_301
	goto Craft_Scrap_272

Craft_Scrap_276:
# 1158 "data/maps/PetalburgBikeShop/scripts.pory"
	random 2
# 1159 "data/maps/PetalburgBikeShop/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 1160 "data/maps/PetalburgBikeShop/scripts.pory"
	switch VAR_RESULT
# 1162 "data/maps/PetalburgBikeShop/scripts.pory"
	case 0, Craft_Scrap_306
# 1164 "data/maps/PetalburgBikeShop/scripts.pory"
	case 1, Craft_Scrap_307
# 1166 "data/maps/PetalburgBikeShop/scripts.pory"
	case 2, Craft_Scrap_308
	goto Craft_Scrap_275

Craft_Scrap_279:
# 1149 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 8
	goto Craft_Scrap_252

Craft_Scrap_280:
# 1151 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 12
	goto Craft_Scrap_252

Craft_Scrap_281:
# 1153 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 16
	goto Craft_Scrap_252

Craft_Scrap_283:
# 1100 "data/maps/PetalburgBikeShop/scripts.pory"
	random 1
# 1101 "data/maps/PetalburgBikeShop/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 1102 "data/maps/PetalburgBikeShop/scripts.pory"
	switch VAR_RESULT
# 1104 "data/maps/PetalburgBikeShop/scripts.pory"
	case 0, Craft_Scrap_313
# 1107 "data/maps/PetalburgBikeShop/scripts.pory"
	case 1, Craft_Scrap_314
	goto Craft_Scrap_282

Craft_Scrap_286:
# 1091 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 6
	goto Craft_Scrap_255

Craft_Scrap_287:
# 1093 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 9
	goto Craft_Scrap_255

Craft_Scrap_288:
# 1095 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 12
	goto Craft_Scrap_255

Craft_Scrap_290:
# 1041 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 6
# 1042 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_GREEN_SHARD, 2
# 1043 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 2
	goto Craft_Scrap_289

Craft_Scrap_293:
# 1032 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_GREEN_SHARD, 4
# 1033 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 2
	goto Craft_Scrap_262

Craft_Scrap_294:
# 1035 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_GREEN_SHARD, 6
# 1036 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 4
	goto Craft_Scrap_262

Craft_Scrap_296:
# 1230 "data/maps/PetalburgBikeShop/scripts.pory"
	random 2
# 1231 "data/maps/PetalburgBikeShop/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 1232 "data/maps/PetalburgBikeShop/scripts.pory"
	switch VAR_RESULT
# 1234 "data/maps/PetalburgBikeShop/scripts.pory"
	case 0, Craft_Scrap_322
# 1236 "data/maps/PetalburgBikeShop/scripts.pory"
	case 1, Craft_Scrap_323
# 1238 "data/maps/PetalburgBikeShop/scripts.pory"
	case 2, Craft_Scrap_324
	goto Craft_Scrap_295

Craft_Scrap_299:
# 1221 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 10
	goto Craft_Scrap_272

Craft_Scrap_300:
# 1223 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 15
	goto Craft_Scrap_272

Craft_Scrap_301:
# 1225 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 20
	goto Craft_Scrap_272

Craft_Scrap_303:
# 1172 "data/maps/PetalburgBikeShop/scripts.pory"
	random 1
# 1173 "data/maps/PetalburgBikeShop/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 1174 "data/maps/PetalburgBikeShop/scripts.pory"
	switch VAR_RESULT
# 1176 "data/maps/PetalburgBikeShop/scripts.pory"
	case 0, Craft_Scrap_329
# 1179 "data/maps/PetalburgBikeShop/scripts.pory"
	case 1, Craft_Scrap_330
	goto Craft_Scrap_302

Craft_Scrap_306:
# 1163 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 8
	goto Craft_Scrap_275

Craft_Scrap_307:
# 1165 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 12
	goto Craft_Scrap_275

Craft_Scrap_308:
# 1167 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 16
	goto Craft_Scrap_275

Craft_Scrap_310:
# 1115 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 9
# 1116 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_GREEN_SHARD, 3
# 1117 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 3
	goto Craft_Scrap_309

Craft_Scrap_313:
# 1105 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_GREEN_SHARD, 6
# 1106 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 3
	goto Craft_Scrap_282

Craft_Scrap_314:
# 1108 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_GREEN_SHARD, 9
# 1109 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 6
	goto Craft_Scrap_282

Craft_Scrap_316:
# 1049 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_SUPER_POTION, 6
	goto Craft_Scrap_315

Craft_Scrap_319:
# 1244 "data/maps/PetalburgBikeShop/scripts.pory"
	random 1
# 1245 "data/maps/PetalburgBikeShop/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 1246 "data/maps/PetalburgBikeShop/scripts.pory"
	switch VAR_RESULT
# 1248 "data/maps/PetalburgBikeShop/scripts.pory"
	case 0, Craft_Scrap_338
# 1251 "data/maps/PetalburgBikeShop/scripts.pory"
	case 1, Craft_Scrap_339
	goto Craft_Scrap_318

Craft_Scrap_322:
# 1235 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 10
	goto Craft_Scrap_295

Craft_Scrap_323:
# 1237 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 15
	goto Craft_Scrap_295

Craft_Scrap_324:
# 1239 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_BLUE_SHARD, 20
	goto Craft_Scrap_295

Craft_Scrap_326:
# 1187 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 12
# 1188 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_GREEN_SHARD, 4
# 1189 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 4
	goto Craft_Scrap_325

Craft_Scrap_329:
# 1177 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_GREEN_SHARD, 8
# 1178 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 4
	goto Craft_Scrap_302

Craft_Scrap_330:
# 1180 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_GREEN_SHARD, 12
# 1181 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 6
	goto Craft_Scrap_302

Craft_Scrap_332:
# 1123 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_SUPER_POTION, 9
	goto Craft_Scrap_331

Craft_Scrap_335:
# 1259 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 15
# 1260 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_GREEN_SHARD, 5
# 1261 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_YELLOW_SHARD, 5
	goto Craft_Scrap_334

Craft_Scrap_338:
# 1249 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_GREEN_SHARD, 10
# 1250 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 5
	goto Craft_Scrap_318

Craft_Scrap_339:
# 1252 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_GREEN_SHARD, 15
# 1253 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_RED_SHARD, 10
	goto Craft_Scrap_318

Craft_Scrap_341:
# 1195 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_SUPER_POTION, 12
	goto Craft_Scrap_340

Craft_Scrap_344:
# 1267 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_SUPER_POTION, 15
	goto Craft_Scrap_343


ScrapShake::
# 1290 "data/maps/PetalburgBikeShop/scripts.pory"
	setvar VAR_0x8004, 2
# 1291 "data/maps/PetalburgBikeShop/scripts.pory"
	setvar VAR_0x8005, 6
# 1292 "data/maps/PetalburgBikeShop/scripts.pory"
	setvar VAR_0x8006, 4
# 1293 "data/maps/PetalburgBikeShop/scripts.pory"
	setvar VAR_0x8007, 4
# 1294 "data/maps/PetalburgBikeShop/scripts.pory"
	special ShakeCamera
	return


PetalburgHardwareStoreCustomer::
# 1298 "data/maps/PetalburgBikeShop/scripts.pory"
	lock
# 1299 "data/maps/PetalburgBikeShop/scripts.pory"
	applymovement 3, PetalburgHardwareStoreCustomer_Movement_0
# 1300 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreCustomer_Text_0
# 1303 "data/maps/PetalburgBikeShop/scripts.pory"
	applymovement 3, PetalburgHardwareStoreCustomer_Movement_1
# 1304 "data/maps/PetalburgBikeShop/scripts.pory"
	waitmovement 3
# 1305 "data/maps/PetalburgBikeShop/scripts.pory"
	releaseall
	return


PetalburgHardwareStoreGasCylinder::
# 1309 "data/maps/PetalburgBikeShop/scripts.pory"
	lock
# 1310 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreGasCylinder_Text_0
# 1311 "data/maps/PetalburgBikeShop/scripts.pory"
	releaseall
	return


PetalburgHardwareSidneyCar::
# 1315 "data/maps/PetalburgBikeShop/scripts.pory"
	lock
# 1316 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareSidneyCar_Text_0
# 1317 "data/maps/PetalburgBikeShop/scripts.pory"
	releaseall
	return


PetalburgHardwareSidneyCarMechanic::
# 1321 "data/maps/PetalburgBikeShop/scripts.pory"
	lock
# 1322 "data/maps/PetalburgBikeShop/scripts.pory"
	applymovement 2, PetalburgHardwareStoreCustomer_Movement_0
# 1323 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareSidneyCarMechanic_Text_0
# 1325 "data/maps/PetalburgBikeShop/scripts.pory"
	applymovement 2, PetalburgHardwareStoreCustomer_Movement_1
# 1326 "data/maps/PetalburgBikeShop/scripts.pory"
	waitmovement 2
# 1327 "data/maps/PetalburgBikeShop/scripts.pory"
	releaseall
	return


PetalburgHardwareStoreClerk::
# 1331 "data/maps/PetalburgBikeShop/scripts.pory"
	lock
# 1332 "data/maps/PetalburgBikeShop/scripts.pory"
	applymovement 1, PetalburgHardwareStoreCustomer_Movement_0
# 1334 "data/maps/PetalburgBikeShop/scripts.pory"
	goto_if_set hardwarestoregaveintro, PetalburgHardwareStoreClerk_2
# 1339 "data/maps/PetalburgBikeShop/scripts.pory"
	setflag hardwarestoregaveintro
# 1340 "data/maps/PetalburgBikeShop/scripts.pory"
	goto_if_unset foughtwarehousescavenger2, PetalburgHardwareStoreClerk_10
PetalburgHardwareStoreClerk_8:
# 1347 "data/maps/PetalburgBikeShop/scripts.pory"
	goto_if_set foughtwarehousescavenger2, PetalburgHardwareStoreClerk_18
PetalburgHardwareStoreClerk_16:
# 1357 "data/maps/PetalburgBikeShop/scripts.pory"
	goto_if_set foughtwarehousescavenger2, PetalburgHardwareStoreClerk_25
PetalburgHardwareStoreClerk_1:
# 1374 "data/maps/PetalburgBikeShop/scripts.pory"
hardwarestoreclerknormalintro:
# 1375 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_5
# 1376 "data/maps/PetalburgBikeShop/scripts.pory"
hardwarestoreclerkoffer:
# 1378 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_BIKEQUEST, 0
	goto_if_eq PetalburgHardwareStoreClerk_6
PetalburgHardwareStoreClerk_5:
# 1381 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_BIKEQUEST, 1
	goto_if_eq PetalburgHardwareStoreClerk_14
PetalburgHardwareStoreClerk_13:
# 1384 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_BIKEQUEST, 2
	goto_if_eq PetalburgHardwareStoreClerk_22
PetalburgHardwareStoreClerk_21:
# 1387 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_BIKEQUEST, 3
	goto_if_eq PetalburgHardwareStoreClerk_29
PetalburgHardwareStoreClerk_28:
# 1390 "data/maps/PetalburgBikeShop/scripts.pory"
	dynmultichoice 0, 0, TRUE, 4, 0, DYN_MULTICHOICE_CB_NONE, PetalburgHardwareStoreClerk_Text_10, PetalburgHardwareStoreClerk_Text_11, PetalburgHardwareStoreClerk_Text_12, PetalburgHardwareStoreClerk_Text_13
# 1391 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq PetalburgHardwareStoreClerk_35
PetalburgHardwareStoreClerk_34:
# 1395 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq PetalburgHardwareStoreClerk_41
PetalburgHardwareStoreClerk_40:
# 1399 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq PetalburgHardwareStoreClerk_44
PetalburgHardwareStoreClerk_43:
# 1573 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 3
	goto_if_eq PetalburgHardwareStoreClerk_47
PetalburgHardwareStoreClerk_46:
# 1578 "data/maps/PetalburgBikeShop/scripts.pory"
endofhardwarestoreclerk:
# 1580 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_37
# 1581 "data/maps/PetalburgBikeShop/scripts.pory"
releaseendofhardwarestoreclerk:
# 1583 "data/maps/PetalburgBikeShop/scripts.pory"
	applymovement 1, PetalburgHardwareStoreClerk_Movement_0
# 1584 "data/maps/PetalburgBikeShop/scripts.pory"
	waitmovement 1
# 1586 "data/maps/PetalburgBikeShop/scripts.pory"
	release
	return

PetalburgHardwareStoreClerk_2:
# 1336 "data/maps/PetalburgBikeShop/scripts.pory"
	goto hardwarestoreclerknormalintro
	goto PetalburgHardwareStoreClerk_1

PetalburgHardwareStoreClerk_6:
# 1379 "data/maps/PetalburgBikeShop/scripts.pory"
	bufferstring STR_VAR_1, PetalburgHardwareStoreClerk_Text_6
	goto PetalburgHardwareStoreClerk_5

PetalburgHardwareStoreClerk_9:
# 1342 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_0
# 1343 "data/maps/PetalburgBikeShop/scripts.pory"
	goto hardwarestoreclerkoffer
	goto PetalburgHardwareStoreClerk_8

PetalburgHardwareStoreClerk_10:
# 1340 "data/maps/PetalburgBikeShop/scripts.pory"
	goto_if_unset scavengergivesobjectspotter, PetalburgHardwareStoreClerk_9
	goto PetalburgHardwareStoreClerk_8

PetalburgHardwareStoreClerk_14:
# 1382 "data/maps/PetalburgBikeShop/scripts.pory"
	bufferstring STR_VAR_1, PetalburgHardwareStoreClerk_Text_7
	goto PetalburgHardwareStoreClerk_13

PetalburgHardwareStoreClerk_17:
# 1350 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_1
# 1353 "data/maps/PetalburgBikeShop/scripts.pory"
	goto hardwarestoreclerkoffer
	goto PetalburgHardwareStoreClerk_16

PetalburgHardwareStoreClerk_18:
# 1347 "data/maps/PetalburgBikeShop/scripts.pory"
	goto_if_unset scavengergivesobjectspotter, PetalburgHardwareStoreClerk_17
	goto PetalburgHardwareStoreClerk_16

PetalburgHardwareStoreClerk_22:
# 1385 "data/maps/PetalburgBikeShop/scripts.pory"
	bufferstring STR_VAR_1, PetalburgHardwareStoreClerk_Text_8
	goto PetalburgHardwareStoreClerk_21

PetalburgHardwareStoreClerk_24:
# 1359 "data/maps/PetalburgBikeShop/scripts.pory"
	checkplayergender
# 1360 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq PetalburgHardwareStoreClerk_32
PetalburgHardwareStoreClerk_31:
# 1364 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq PetalburgHardwareStoreClerk_38
PetalburgHardwareStoreClerk_37:
# 1368 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_4
# 1370 "data/maps/PetalburgBikeShop/scripts.pory"
	goto hardwarestoreclerkoffer
	goto PetalburgHardwareStoreClerk_1

PetalburgHardwareStoreClerk_25:
# 1357 "data/maps/PetalburgBikeShop/scripts.pory"
	goto_if_set scavengergivesobjectspotter, PetalburgHardwareStoreClerk_24
	goto PetalburgHardwareStoreClerk_1

PetalburgHardwareStoreClerk_29:
# 1388 "data/maps/PetalburgBikeShop/scripts.pory"
	bufferstring STR_VAR_1, PetalburgHardwareStoreClerk_Text_9
	goto PetalburgHardwareStoreClerk_28

PetalburgHardwareStoreClerk_32:
# 1361 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_2
	goto PetalburgHardwareStoreClerk_31

PetalburgHardwareStoreClerk_35:
# 1392 "data/maps/PetalburgBikeShop/scripts.pory"
	pokemart PetalburgHardwareStoreItemOffer
	goto PetalburgHardwareStoreClerk_34

PetalburgHardwareStoreClerk_38:
# 1365 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_3
	goto PetalburgHardwareStoreClerk_37

PetalburgHardwareStoreClerk_41:
# 1396 "data/maps/PetalburgBikeShop/scripts.pory"
	pokemart PetalburgHardwareStoreFurnitureOffer
	goto PetalburgHardwareStoreClerk_40

PetalburgHardwareStoreClerk_44:
# 1401 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_BIKEQUEST, 0
	goto_if_eq PetalburgHardwareStoreClerk_50
PetalburgHardwareStoreClerk_49:
# 1483 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_BIKEQUEST, 1
	goto_if_eq PetalburgHardwareStoreClerk_53
PetalburgHardwareStoreClerk_52:
# 1531 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_BIKEQUEST, 2
	goto_if_eq PetalburgHardwareStoreClerk_58
	goto PetalburgHardwareStoreClerk_43

PetalburgHardwareStoreClerk_47:
# 1574 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofhardwarestoreclerk
	goto PetalburgHardwareStoreClerk_46

PetalburgHardwareStoreClerk_50:
# 1403 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_14
# 1406 "data/maps/PetalburgBikeShop/scripts.pory"
	showmoneybox 18, 0
# 1407 "data/maps/PetalburgBikeShop/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, PetalburgHardwareStoreClerk_Text_15, PetalburgHardwareStoreClerk_Text_16, PetalburgHardwareStoreClerk_Text_17
# 1409 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq PetalburgHardwareStoreClerk_56
PetalburgHardwareStoreClerk_55:
# 1436 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq PetalburgHardwareStoreClerk_64
PetalburgHardwareStoreClerk_63:
# 1443 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq PetalburgHardwareStoreClerk_75
	goto PetalburgHardwareStoreClerk_49

PetalburgHardwareStoreClerk_53:
# 1485 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_27
# 1486 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 0
	goto_if_eq PetalburgHardwareStoreClerk_61
PetalburgHardwareStoreClerk_60:
# 1494 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 1
	goto_if_eq PetalburgHardwareStoreClerk_73
PetalburgHardwareStoreClerk_72:
# 1502 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 2
	goto_if_eq PetalburgHardwareStoreClerk_83
PetalburgHardwareStoreClerk_82:
# 1507 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 3
	goto_if_eq PetalburgHardwareStoreClerk_89
PetalburgHardwareStoreClerk_88:
# 1514 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_FUELSCOOPERLEVEL, 4
	goto_if_eq PetalburgHardwareStoreClerk_94
PetalburgHardwareStoreClerk_93:
# 1528 "data/maps/PetalburgBikeShop/scripts.pory"
	goto endofhardwarestoreclerk
	goto PetalburgHardwareStoreClerk_52

PetalburgHardwareStoreClerk_56:
# 1410 "data/maps/PetalburgBikeShop/scripts.pory"
	checkmoney 500000
# 1411 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq PetalburgHardwareStoreClerk_67
PetalburgHardwareStoreClerk_66:
# 1428 "data/maps/PetalburgBikeShop/scripts.pory"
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
# 1568 "data/maps/PetalburgBikeShop/scripts.pory"
	goto releaseendofhardwarestoreclerk
	goto PetalburgHardwareStoreClerk_43

PetalburgHardwareStoreClerk_61:
# 1488 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_28
	goto PetalburgHardwareStoreClerk_60

PetalburgHardwareStoreClerk_64:
# 1438 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_21
# 1439 "data/maps/PetalburgBikeShop/scripts.pory"
	hidemoneybox
# 1440 "data/maps/PetalburgBikeShop/scripts.pory"
	goto releaseendofhardwarestoreclerk
	goto PetalburgHardwareStoreClerk_63

PetalburgHardwareStoreClerk_67:
# 1412 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_18
# 1413 "data/maps/PetalburgBikeShop/scripts.pory"
	removemoney 500000
# 1414 "data/maps/PetalburgBikeShop/scripts.pory"
	updatemoneybox
# 1415 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_SHOP
# 1416 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 1417 "data/maps/PetalburgBikeShop/scripts.pory"
	hidemoneybox
# 1418 "data/maps/PetalburgBikeShop/scripts.pory"
	setvar VAR_BIKEQUEST, 2
# 1419 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_ACRO_BIKE
# 1420 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_19
# 1425 "data/maps/PetalburgBikeShop/scripts.pory"
	goto releaseendofhardwarestoreclerk
	goto PetalburgHardwareStoreClerk_66

PetalburgHardwareStoreClerk_70:
# 1535 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_33
# 1537 "data/maps/PetalburgBikeShop/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 1538 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_ELEVATOR
# 1539 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 1540 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_FU_ZAKU
# 1541 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 1542 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_FU_ZAKU
# 1543 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 1544 "data/maps/PetalburgBikeShop/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 1545 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_34
# 1546 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem ITEM_ACRO_BIKE
# 1547 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_MACH_BIKE
# 1548 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_35
	goto PetalburgHardwareStoreClerk_69

PetalburgHardwareStoreClerk_73:
# 1496 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_29
	goto PetalburgHardwareStoreClerk_72

PetalburgHardwareStoreClerk_75:
# 1445 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_22
# 1447 "data/maps/PetalburgBikeShop/scripts.pory"
	hidemoneybox
# 1448 "data/maps/PetalburgBikeShop/scripts.pory"
hardwareclerkoffersbikedeal:
# 1449 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_23
# 1452 "data/maps/PetalburgBikeShop/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, PetalburgHardwareStoreClerk_Text_24, PetalburgHardwareStoreClerk_Text_16
# 1454 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq PetalburgHardwareStoreClerk_86
PetalburgHardwareStoreClerk_85:
# 1474 "data/maps/PetalburgBikeShop/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq PetalburgHardwareStoreClerk_91
	goto PetalburgHardwareStoreClerk_49

PetalburgHardwareStoreClerk_77:
# 1429 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_20
# 1430 "data/maps/PetalburgBikeShop/scripts.pory"
	hidemoneybox
# 1431 "data/maps/PetalburgBikeShop/scripts.pory"
	goto hardwareclerkoffersbikedeal
	goto PetalburgHardwareStoreClerk_55

PetalburgHardwareStoreClerk_80:
# 1553 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_36
# 1555 "data/maps/PetalburgBikeShop/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 1556 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_ELEVATOR
# 1557 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 1558 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_FU_ZAKU
# 1559 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 1560 "data/maps/PetalburgBikeShop/scripts.pory"
	playse SE_FU_ZAKU
# 1561 "data/maps/PetalburgBikeShop/scripts.pory"
	waitse
# 1562 "data/maps/PetalburgBikeShop/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 1563 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_34
# 1564 "data/maps/PetalburgBikeShop/scripts.pory"
	removeitem ITEM_MACH_BIKE
# 1565 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_ACRO_BIKE
# 1566 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_35
	goto PetalburgHardwareStoreClerk_79

PetalburgHardwareStoreClerk_83:
# 1504 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_30
	goto PetalburgHardwareStoreClerk_82

PetalburgHardwareStoreClerk_86:
# 1455 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_25
# 1462 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_SCIZORITE
# 1464 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_26
# 1469 "data/maps/PetalburgBikeShop/scripts.pory"
	setvar VAR_BIKEQUEST, 1
# 1470 "data/maps/PetalburgBikeShop/scripts.pory"
	goto releaseendofhardwarestoreclerk
	goto PetalburgHardwareStoreClerk_85

PetalburgHardwareStoreClerk_89:
# 1509 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_31
	goto PetalburgHardwareStoreClerk_88

PetalburgHardwareStoreClerk_91:
# 1475 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_21
# 1476 "data/maps/PetalburgBikeShop/scripts.pory"
	goto releaseendofhardwarestoreclerk
	goto PetalburgHardwareStoreClerk_49

PetalburgHardwareStoreClerk_94:
# 1516 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_32
# 1519 "data/maps/PetalburgBikeShop/scripts.pory"
	setvar VAR_BIKEQUEST, 2
# 1520 "data/maps/PetalburgBikeShop/scripts.pory"
	giveitem ITEM_ACRO_BIKE
# 1521 "data/maps/PetalburgBikeShop/scripts.pory"
	msgbox PetalburgHardwareStoreClerk_Text_19
	goto PetalburgHardwareStoreClerk_93


	.align 2
# 1591 "data/maps/PetalburgBikeShop/scripts.pory"
PetalburgHardwareStoreItemOffer:
# 1592 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte ITEM_CHARCOAL
# 1593 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte ITEM_HEAT_ROCK
# 1594 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte ITEM_MAGNET
# 1595 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte ITEM_METAL_COAT
# 1596 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte ITEM_MYSTIC_WATER
# 1597 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte ITEM_ROCKY_HELMET
# 1598 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte ITEM_SHELL_BELL
# 1599 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte ITEM_FULL_HEAL
# 1600 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte ITEM_DOWSING_MACHINE
	.2byte ITEM_NONE

	.align 2
# 1602 "data/maps/PetalburgBikeShop/scripts.pory"
PetalburgHardwareStoreFurnitureOffer:
# 1603 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte DECOR_TIRE
# 1604 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte DECOR_TV
# 1605 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte DECOR_CUTE_POSTER
# 1606 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte DECOR_FREEZER
# 1607 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte DECOR_FENCE_WIDTH
# 1608 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte DECOR_HEAVY_DESK
# 1609 "data/maps/PetalburgBikeShop/scripts.pory"
	.2byte DECOR_SOLID_BOARD
	.2byte ITEM_NONE

# 1299 "data/maps/PetalburgBikeShop/scripts.pory"
PetalburgHardwareStoreCustomer_Movement_0:
# 1299 "data/maps/PetalburgBikeShop/scripts.pory"
	face_player
	step_end

# 1303 "data/maps/PetalburgBikeShop/scripts.pory"
PetalburgHardwareStoreCustomer_Movement_1:
# 1303 "data/maps/PetalburgBikeShop/scripts.pory"
	face_up
	step_end

# 1583 "data/maps/PetalburgBikeShop/scripts.pory"
PetalburgHardwareStoreClerk_Movement_0:
# 1583 "data/maps/PetalburgBikeShop/scripts.pory"
	face_down
	step_end

HardwareStoreCraftingTable_Text_0:
# 66 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "It's a Crafting Table... what to do?$"

HardwareStoreCraftingTable_Text_1:
# 69 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Craft something$"

HardwareStoreCraftingTable_Text_2:
# 70 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Scrap items$"

HardwareStoreCraftingTable_Text_3:
# 71 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Nothing$"

Craft_Scrap_Text_0:
# 94 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "There's nothing to scrap in the Bag...$"

Craft_Scrap_Text_1:
# 99 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Select the item to Scrap.$"

Craft_Scrap_Text_2:
# 132 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "This feels like a waste, but...$"

Craft_Scrap_Text_3:
# 217 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "There was something inside the hollow\n"
	.string "souvenir...?$"

Craft_Scrap_Text_4:
# 228 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "This feels like a great waste...$"

Craft_Scrap_Text_5:
# 317 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "L-let's... leave this alone...$"

Craft_Scrap_Text_6:
# 411 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "This is a precious present... can't\n"
	.string "destroy it.$"

Craft_Scrap_Text_7:
# 524 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "{PLAYER} dismantles the grenade very\n"
	.string "carefully...$"

Craft_Scrap_Text_8:
# 895 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "How many to scrap?$"

Craft_Scrap_Text_9:
# 898 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "1$"

Craft_Scrap_Text_10:
# 899 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "2$"

Craft_Scrap_Text_11:
# 900 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "3$"

Craft_Scrap_Text_12:
# 901 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "4$"

Craft_Scrap_Text_13:
# 902 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "5$"

Craft_Scrap_Text_14:
# 985 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Don't have that many of this item...$"

Craft_Scrap_Text_15:
# 1281 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Let's not scrap anything...$"

PetalburgHardwareStoreCustomer_Text_0:
# 1300 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "During the war, there used to be\n"
	.string "Grenade Balls that dealt damage to\l"
	.string "Pokémon, but Devon has removed all of\l"
	.string "those from circulation.\p"
	.string "It's one of the few good things Devon\n"
	.string "has done. Those were brutal, even for\l"
	.string "Rebel standards.$"

PetalburgHardwareStoreGasCylinder_Text_0:
# 1310 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "It's a gas cylinder. The label reads\n"
	.string "“Pacifidlog Oil Rig”.$"

PetalburgHardwareSidneyCar_Text_0:
# 1316 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "It's a sparkly, brand-new sports car.$"

PetalburgHardwareSidneyCarMechanic_Text_0:
# 1323 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Sometimes I wonder why Sidney keeps a\n"
	.string "car he never uses.\p"
	.string "Some say it's to give this store some\n"
	.string "work, but I don't think he's that nice.$"

PetalburgHardwareStoreClerk_Text_0:
# 1342 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Welcome to Petalburg's Hardware Store!\n"
	.string "First time, right? What will it be?$"

PetalburgHardwareStoreClerk_Text_1:
# 1350 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Well well... if it isn't the twerp who\n"
	.string "tried to get our loot at Oldale\l"
	.string "Warehouse.\p"
	.string "No bad feelings, okay? One has to make\n"
	.string "a living in these parts.\p"
	.string "So... can I interest you in anything?$"

PetalburgHardwareStoreClerk_Text_2:
# 1361 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Oh hey, you're that guy from Oldale\n"
	.string "Warehouse!$"

PetalburgHardwareStoreClerk_Text_3:
# 1365 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Oh hey, you're that gal from Oldale\n"
	.string "Warehouse!$"

PetalburgHardwareStoreClerk_Text_4:
# 1368 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "How is that Object Spotter treating\n"
	.string "you - getting good mileage out of it?\p"
	.string "If you're interested in more\n"
	.string "top-quality tech, you've come to the\l"
	.string "right place!$"

PetalburgHardwareStoreClerk_Text_5:
# 1375 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Welcome to Petalburg's Hardware Store!\n"
	.string "What will it be?$"

PetalburgHardwareStoreClerk_Text_6:
# 1379 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "About bikes...$"

PetalburgHardwareStoreClerk_Text_7:
# 1382 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "About the fuel$"

PetalburgHardwareStoreClerk_Text_8:
# 1385 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "I got the fuel$"

PetalburgHardwareStoreClerk_Text_9:
# 1388 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Switch engine$"

PetalburgHardwareStoreClerk_Text_10:
# 1390 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Buy items$"

PetalburgHardwareStoreClerk_Text_11:
# 1390 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Buy furniture$"

PetalburgHardwareStoreClerk_Text_12:
# 1390 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "{STR_VAR_1}$"

PetalburgHardwareStoreClerk_Text_13:
# 1390 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Leave$"

PetalburgHardwareStoreClerk_Text_14:
# 1403 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Ah, interested in the big toys, aren't\n"
	.string "you? Well, you're in luck!\p"
	.string "We have exactly one Motorbike left in\n"
	.string "stock.\p"
	.string "It's a special girl too - a solar model!\p"
	.string "That means zero fuel costs. We're\n"
	.string "selling it for the low price of 500.000¥!$"

PetalburgHardwareStoreClerk_Text_15:
# 1407 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "I'll buy$"

PetalburgHardwareStoreClerk_Text_16:
# 1407 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "No thanks$"

PetalburgHardwareStoreClerk_Text_17:
# 1407 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "That's too expensive!$"

PetalburgHardwareStoreClerk_Text_18:
# 1412 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Woah, I didn't expect you to have that\n"
	.string "much cash! Well, here you go!$"

PetalburgHardwareStoreClerk_Text_19:
# 1420 "data/maps/PetalburgBikeShop/scripts.pory"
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
# 1429 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Oops... seems you don't have enough on\n"
	.string "you. And we don't do instalments, sorry!$"

PetalburgHardwareStoreClerk_Text_21:
# 1438 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Too bad. Come back if you change your\n"
	.string "mind.$"

PetalburgHardwareStoreClerk_Text_22:
# 1445 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Too expensive? Buddy, they sell regular\n"
	.string "bikes in Kanto for like, a million\l"
	.string "pokeyen!\p"
	.string "And this here is a motorbike, at half\n"
	.string "that price!$"

PetalburgHardwareStoreClerk_Text_23:
# 1449 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Hey, I get it. It's hard to get cash here\n"
	.string "in the Rebel Zone.\p"
	.string "Which is why we're offering another deal\n"
	.string "for this motorbike. Interested?$"

PetalburgHardwareStoreClerk_Text_24:
# 1452 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Sure$"

PetalburgHardwareStoreClerk_Text_25:
# 1455 "data/maps/PetalburgBikeShop/scripts.pory"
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
# 1464 "data/maps/PetalburgBikeShop/scripts.pory"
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
# 1485 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "How's the fuel scooping going? Let me\n"
	.string "see the scooper's tank...$"

PetalburgHardwareStoreClerk_Text_28:
# 1488 "data/maps/PetalburgBikeShop/scripts.pory"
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
# 1496 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Hmm, you haven't scooped much. You'd\n"
	.string "need four times this amount before it's\l"
	.string "a fair deal for the bike.\p"
	.string "Have you checked the abandoned\n"
	.string "vehicles in Road 002? They might have\l"
	.string "some fuel left in their tanks.$"

PetalburgHardwareStoreClerk_Text_30:
# 1504 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Hey, not bad - it's about half full. Keep\n"
	.string "at it!$"

PetalburgHardwareStoreClerk_Text_31:
# 1509 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Well, you're almost there - it's about\n"
	.string "three quarters full!\p"
	.string "I think one more scoop ought to do it.\n"
	.string "I'll have that solar bike ready for you!$"

PetalburgHardwareStoreClerk_Text_32:
# 1516 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Wow, look at that - you did it! That's a\n"
	.string "good full tank!\p"
	.string "If we ever need an extra hand in the\n"
	.string "shop, perhaps we can count on you? Now,\l"
	.string "I'll have that and the scooper back. And\l"
	.string "this is for you!$"

PetalburgHardwareStoreClerk_Text_33:
# 1535 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Sure! You have the Cross Motor on your\n"
	.string "Solar Bike, don't you?\p"
	.string "Let me swap that with the Race Motor.\n"
	.string "I'll be a moment!$"

PetalburgHardwareStoreClerk_Text_34:
# 1545 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Alright, here you go!$"

PetalburgHardwareStoreClerk_Text_35:
# 1548 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Drive safely now!$"

PetalburgHardwareStoreClerk_Text_36:
# 1553 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Sure! You have the Race Motor on your\n"
	.string "Solar Bike, don't you?\p"
	.string "Let me swap that with the Cross Motor.\n"
	.string "I'll be a moment!$"

PetalburgHardwareStoreClerk_Text_37:
# 1580 "data/maps/PetalburgBikeShop/scripts.pory"
	.string "Alright. Come back soon!$"
