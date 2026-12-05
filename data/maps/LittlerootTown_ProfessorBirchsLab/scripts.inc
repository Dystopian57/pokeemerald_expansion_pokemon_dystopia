# 1 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 2 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
.set LOCALID_AIDE, 1
# 3 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
.set LOCALID_BIRCH, 2
# 4 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
.set LOCALID_RIVAL, 3
# 5 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
.set LOCALID_BALL_CYNDAQUIL, 4
# 6 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
.set LOCALID_BALL_TOTODILE, 5
# 7 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
.set LOCALID_BALL_CHIKORITA, 6
# 8 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 9 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 10 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 11 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	@ State descriptions for VAR_DEX_UPGRADE_JOHTO_STARTER_STATE
# 12 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	@ 1: Beat Elite Four, Dex upgrade ready
# 13 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	@ 2: Received National Dex
# 14 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	@ 3: Left lab after receiving National Dex
# 15 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	@ 4: Entered lab after catching all Hoenn mons
# 16 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	@ 5: Birch told player to choose Johto starter
# 17 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	@ 6: Chose Johto starter
# 18 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 19 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	@ State descriptions for VAR_BIRCH_LAB_STATE
# 20 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	@ 1: Never occurs
# 21 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	@ 2: Chose starter
# 22 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	@ 3: Received starter in lab
# 23 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	@ 4: Defeated rival on Route 103
# 24 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	@ 5: Received pokedex
# 25 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 26 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_OnTransition:
# 27 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_SetupRivalGfxId
# 28 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call ProfBirch_EventScript_UpdateLocation
# 29 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_ge VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6, LittlerootTown_ProfessorBirchsLab_EventScript_SetAfterJohtoStarterLayout
# 30 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_ge VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 4, LittlerootTown_ProfessorBirchsLab_EventScript_SetJohtoStarterLayout
# 31 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 3, LittlerootTown_ProfessorBirchsLab_EventScript_CheckReadyForJohtoStarter
# 32 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 33 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 34 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_CheckReadyForJohtoStarter::
# 35 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	specialvar VAR_RESULT, HasAllHoennMons
# 36 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, LittlerootTown_ProfessorBirchsLab_EventScript_SetReadyForJohtoStarter
# 37 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setobjectmovementtype LOCALID_RIVAL, MOVEMENT_TYPE_WANDER_UP_AND_DOWN
# 38 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setobjectxyperm LOCALID_RIVAL, 5, 10
# 39 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 40 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 41 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_SetReadyForJohtoStarter::
# 42 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 4
# 43 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_SetJohtoStarterLayout
# 44 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 45 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_SetJohtoStarterLayout::
# 46 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setmaplayoutindex LAYOUT_LITTLEROOT_TOWN_PROFESSOR_BIRCHS_LAB_WITH_TABLE
# 47 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 48 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 49 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_SetAfterJohtoStarterLayout::
# 50 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setmaplayoutindex LAYOUT_LITTLEROOT_TOWN_PROFESSOR_BIRCHS_LAB_WITH_TABLE
# 51 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setobjectmovementtype LOCALID_RIVAL, MOVEMENT_TYPE_WANDER_UP_AND_DOWN
# 52 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setobjectxyperm LOCALID_RIVAL, 5, 10
# 53 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 54 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 55 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_OnWarp:
# 56 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	map_script_2 VAR_BIRCH_LAB_STATE, 2, LittlerootTown_ProfessorBirchsLab_EventScript_SetPlayerPosForReceiveStarter
# 57 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	map_script_2 VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 1, LittlerootTown_ProfessorBirchsLab_EventScript_SetObjectPosForDexUpgrade
# 58 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	map_script_2 VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 2, LittlerootTown_ProfessorBirchsLab_EventScript_SetObjectPosForDexUpgrade
# 59 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	map_script_2 VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 3, LittlerootTown_ProfessorBirchsLab_EventScript_AddRivalObject
# 60 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	map_script_2 VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6, LittlerootTown_ProfessorBirchsLab_EventScript_AddRivalObject
# 61 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	map_script_2 VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 4, LittlerootTown_ProfessorBirchsLab_EventScript_SetObjectPosForJohtoStarters
# 62 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	map_script_2 VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 5, LittlerootTown_ProfessorBirchsLab_EventScript_SetObjectPosForJohtoStarters
# 63 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.2byte 0
# 64 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 65 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_SetPlayerPosForReceiveStarter::
# 66 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
# 67 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 68 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 69 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_SetObjectPosForDexUpgrade::
# 70 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
# 71 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	addobject LOCALID_BIRCH
# 72 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	addobject LOCALID_RIVAL
# 73 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	turnobject LOCALID_RIVAL, DIR_NORTH
# 74 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setobjectxy LOCALID_RIVAL, 5, 5
# 75 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	turnobject LOCALID_BIRCH, DIR_SOUTH
# 76 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setobjectxy LOCALID_BIRCH, 6, 4
# 77 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	turnobject LOCALID_AIDE, DIR_EAST
# 78 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setobjectxy LOCALID_AIDE, 10, 10
# 79 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 80 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 81 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_AddRivalObject::
# 82 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	addobject LOCALID_RIVAL
# 83 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 84 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 85 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_SetObjectPosForJohtoStarters::
# 86 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	addobject LOCALID_BALL_CYNDAQUIL
# 87 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	addobject LOCALID_BALL_TOTODILE
# 88 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	addobject LOCALID_BALL_CHIKORITA
# 89 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	addobject LOCALID_RIVAL
# 90 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	turnobject LOCALID_BALL_CYNDAQUIL, DIR_SOUTH
# 91 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setobjectxy LOCALID_BALL_CYNDAQUIL, 8, 4
# 92 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	turnobject LOCALID_BALL_TOTODILE, DIR_SOUTH
# 93 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setobjectxy LOCALID_BALL_TOTODILE, 9, 4
# 94 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	turnobject LOCALID_BALL_CHIKORITA, DIR_SOUTH
# 95 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setobjectxy LOCALID_BALL_CHIKORITA, 10, 4
# 96 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	turnobject LOCALID_BIRCH, DIR_SOUTH
# 97 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setobjectxy LOCALID_BIRCH, 6, 4
# 98 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	turnobject LOCALID_RIVAL, DIR_EAST
# 99 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setobjectxy LOCALID_RIVAL, 5, 5
# 100 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 101 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 102 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_OnFrame:
# 103 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	map_script_2 VAR_BIRCH_LAB_STATE, 2, LittlerootTown_ProfessorBirchsLab_EventScript_GiveStarterEvent
# 104 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	map_script_2 VAR_BIRCH_LAB_STATE, 4, LittlerootTown_ProfessorBirchsLab_EventScript_GivePokedexEvent
# 105 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	map_script_2 VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 1, LittlerootTown_ProfessorBirchsLab_EventScript_UpgradeToNationalDex
# 106 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	map_script_2 VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 4, LittlerootTown_ProfessorBirchsLab_EventScript_ChooseJohtoStarter
# 107 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.2byte 0
# 108 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 109 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
@ The starter is technically given prior to this on Route 101 by special ChooseStarter
# 110 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
@ This is just where the game tells you its yours and lets you nickname it
# 111 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_GiveStarterEvent::
# 112 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lockall
# 113 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	bufferleadmonspeciesname STR_VAR_1
# 114 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	message LittlerootTown_ProfessorBirchsLab_Text_LikeYouToHavePokemon
# 115 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmessage
# 116 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 117 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitfanfare
# 118 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_WhyNotGiveNicknameToMon, MSGBOX_YESNO
# 119 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, YES, LittlerootTown_ProfessorBirchsLab_EventScript_NicknameStarter
# 120 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_GoSeeRival
# 121 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 122 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 123 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_NicknameStarter::
# 124 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_0x8004, 0
# 125 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_NameReceivedPartyMon
# 126 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_GoSeeRival
# 127 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 128 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 129 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_GoSeeRival::
# 130 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_MightBeGoodIdeaToGoSeeRival, MSGBOX_YESNO
# 131 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, YES, LittlerootTown_ProfessorBirchsLab_EventScript_AgreeToSeeRival
# 132 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_DeclineSeeingRival
# 133 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 134 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 135 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_AgreeToSeeRival::
# 136 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_GetRivalToTeachYou, MSGBOX_DEFAULT
# 137 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	clearflag FLAG_HIDE_ROUTE_101_BOY
# 138 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_BIRCH_LAB_STATE, 3
# 139 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
# 140 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 141 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 142 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_DeclineSeeingRival::
# 143 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_DontBeThatWay, MSGBOX_YESNO
# 144 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, YES, LittlerootTown_ProfessorBirchsLab_EventScript_AgreeToSeeRival
# 145 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_DeclineSeeingRival
# 146 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 147 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 148 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_GivePokedexEvent::
# 149 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lockall
# 150 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, LittlerootTown_ProfessorBirchsLab_Movement_PlayerEnterLabForPokedex
# 151 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 0
# 152 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_GivePokedex
# 153 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 154 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 155 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Movement_PlayerEnterLabForPokedex:
# 156 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 157 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 158 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 159 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 160 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 161 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 162 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 163 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	step_end
# 164 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 165 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_UpgradeToNationalDex::
# 166 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lockall
# 167 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	delay 30
# 168 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_OtherRegionsUpgradeToNational, MSGBOX_DEFAULT
# 169 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 170 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement LOCALID_BIRCH, LittlerootTown_ProfessorBirchsLab_Movement_BirchRetrievePokedexes
# 171 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 0
# 172 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	delay 20
# 173 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_CLICK
# 174 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	delay 10
# 175 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_CLICK
# 176 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	delay 10
# 177 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_CLICK
# 178 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	delay 10
# 179 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_CLICK
# 180 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	delay 20
# 181 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement LOCALID_RIVAL, Common_Movement_WalkInPlaceFasterRight
# 182 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
# 183 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 0
# 184 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	checkplayergender
# 185 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call_if_eq VAR_RESULT, MALE, LittlerootTown_ProfessorBirchsLab_EventScript_MayUpgradeComment
# 186 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_ProfessorBirchsLab_EventScript_BrendanUpgradeComment
# 187 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_PC_ON
# 188 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitse
# 189 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	delay 20
# 190 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement LOCALID_BIRCH, LittlerootTown_ProfessorBirchsLab_Movement_BirchReturnPokedex
# 191 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 0
# 192 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement LOCALID_RIVAL, Common_Movement_WalkInPlaceFasterUp
# 193 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 194 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 0
# 195 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_OkayAllDone, MSGBOX_DEFAULT
# 196 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 197 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	message LittlerootTown_ProfessorBirchsLab_Text_PokedexUpgradedToNational
# 198 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmessage
# 199 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitfanfare
# 200 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_SYS_NATIONAL_DEX
# 201 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	special EnableNationalPokedex
# 202 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_GrassyPatchWaiting2, MSGBOX_DEFAULT
# 203 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 204 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BIRCH
# 205 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_HIDE_LITTLEROOT_TOWN_RIVAL
# 206 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 2
# 207 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_SCOTT_BF_CALL_STEP_COUNTER, 0
# 208 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_SCOTT_CALL_BATTLE_FRONTIER
# 209 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
# 210 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 211 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 212 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_MayUpgradeComment::
# 213 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_MayUpgradeSoCool, MSGBOX_DEFAULT
# 214 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 215 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 216 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 217 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_BrendanUpgradeComment::
# 218 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BrendanYouCanThankMe, MSGBOX_DEFAULT
# 219 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 220 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 221 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 222 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Movement_BirchRetrievePokedexes:
# 223 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_left
# 224 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_in_place_faster_down
# 225 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	delay_16
# 226 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	delay_16
# 227 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_right
# 228 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_in_place_faster_down
# 229 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	delay_16
# 230 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	delay_16
# 231 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_right
# 232 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_down
# 233 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_down
# 234 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_down
# 235 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_down
# 236 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_right
# 237 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_right
# 238 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_right
# 239 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_in_place_faster_up
# 240 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	step_end
# 241 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 242 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Movement_BirchReturnPokedex:
# 243 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_left
# 244 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_left
# 245 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_left
# 246 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 247 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 248 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 249 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 250 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_left
# 251 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_in_place_faster_down
# 252 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	step_end
# 253 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 254 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_ChooseJohtoStarter::
# 255 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lockall
# 256 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, LittlerootTown_ProfessorBirchsLab_Movement_PlayerEnterLabForJohtoStarter
# 257 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 0
# 258 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_CompletedDexChoosePokemon, MSGBOX_DEFAULT
# 259 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 5
# 260 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
# 261 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 262 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 263 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Movement_PlayerEnterLabForJohtoStarter:
# 264 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 265 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 266 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 267 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 268 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 269 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 270 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 271 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	step_end
# 272 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 273 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_Aide::
# 274 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 275 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	faceplayer
# 276 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_ge VAR_BIRCH_LAB_STATE, 3, LittlerootTown_ProfessorBirchsLab_EventScript_AideReceivedStarter
# 277 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BirchAwayOnFieldwork, MSGBOX_DEFAULT
# 278 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
# 279 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 280 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 281 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_AideAlreadyMet::
# 282 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BirchIsntOneForDeskWork, MSGBOX_DEFAULT
# 283 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
# 284 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 285 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 286 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_AideReceivedStarter::
# 287 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BirchEnjoysRivalsHelpToo, MSGBOX_DEFAULT
# 288 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
# 289 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 290 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 291 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_Cyndaquil::
# 292 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
# 293 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_ge VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6, LittlerootTown_ProfessorBirchsLab_EventScript_AlreadyChoseJohtoStarter
# 294 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement LOCALID_BIRCH, Common_Movement_WalkInPlaceFasterRight
# 295 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 0
# 296 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	showmonpic SPECIES_CYNDAQUIL, 10, 3
# 297 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_YoullTakeCyndaquil, MSGBOX_YESNO
# 298 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_TakeYourTime
# 299 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_GiveCyndaquil
# 300 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 301 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 302 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_Totodile::
# 303 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
# 304 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_ge VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6, LittlerootTown_ProfessorBirchsLab_EventScript_AlreadyChoseJohtoStarter
# 305 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement LOCALID_BIRCH, Common_Movement_WalkInPlaceFasterRight
# 306 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 0
# 307 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	showmonpic SPECIES_TOTODILE, 10, 3
# 308 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_YoullTakeTotodile, MSGBOX_YESNO
# 309 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_TakeYourTime
# 310 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_GiveTotodile
# 311 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 312 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 313 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_Chikorita::
# 314 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
# 315 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_ge VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6, LittlerootTown_ProfessorBirchsLab_EventScript_AlreadyChoseJohtoStarter
# 316 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement LOCALID_BIRCH, Common_Movement_WalkInPlaceFasterRight
# 317 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 0
# 318 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	showmonpic SPECIES_CHIKORITA, 10, 3
# 319 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_YoullTakeChikorita, MSGBOX_YESNO
# 320 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_TakeYourTime
# 321 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_GiveChikorita
# 322 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 323 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 324 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_AlreadyChoseJohtoStarter::
# 325 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BetterLeaveOthersAlone, MSGBOX_DEFAULT
# 326 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
# 327 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 328 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 329 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_TakeYourTime::
# 330 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 331 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_TakeYourTimeAllInvaluable, MSGBOX_DEFAULT
# 332 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
# 333 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 334 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 335 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_GiveCyndaquil::
# 336 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	bufferspeciesname STR_VAR_1, SPECIES_CYNDAQUIL
# 337 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_CYNDAQUIL
# 338 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	givemon SPECIES_CYNDAQUIL, 5
# 339 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, LittlerootTown_ProfessorBirchsLab_EventScript_SendCyndaquilToParty
# 340 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, LittlerootTown_ProfessorBirchsLab_EventScript_SendCyndaquilToPC
# 341 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 342 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto Common_EventScript_NoMoreRoomForPokemon
# 343 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 344 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 345 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_SendCyndaquilToParty::
# 346 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedJohtoStarter
# 347 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removeobject LOCALID_BALL_CYNDAQUIL
# 348 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
# 349 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedCyndaquil
# 350 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_GetGiftMonPartySlot
# 351 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_NameReceivedPartyMon
# 352 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedCyndaquil
# 353 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 354 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 355 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_SendCyndaquilToPC::
# 356 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedJohtoStarter
# 357 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removeobject LOCALID_BALL_CYNDAQUIL
# 358 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
# 359 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_CyndaquilTransferredToPC
# 360 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_NameReceivedBoxMon
# 361 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_CyndaquilTransferredToPC
# 362 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 363 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 364 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_CyndaquilTransferredToPC::
# 365 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_TransferredToPC
# 366 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedCyndaquil
# 367 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 368 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 369 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedCyndaquil::
# 370 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 371 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_GrassyPatchWaiting, MSGBOX_DEFAULT
# 372 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6
# 373 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
# 374 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 375 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 376 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_GiveTotodile::
# 377 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	bufferspeciesname STR_VAR_1, SPECIES_TOTODILE
# 378 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_TOTODILE
# 379 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	givemon SPECIES_TOTODILE, 5
# 380 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, LittlerootTown_ProfessorBirchsLab_EventScript_SendTotodileToParty
# 381 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, LittlerootTown_ProfessorBirchsLab_EventScript_SendTotodileToPC
# 382 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 383 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto Common_EventScript_NoMoreRoomForPokemon
# 384 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 385 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 386 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_SendTotodileToParty::
# 387 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedJohtoStarter
# 388 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removeobject LOCALID_BALL_TOTODILE
# 389 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
# 390 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedTotodile
# 391 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_GetGiftMonPartySlot
# 392 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_NameReceivedPartyMon
# 393 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedTotodile
# 394 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 395 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 396 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_SendTotodileToPC::
# 397 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedJohtoStarter
# 398 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removeobject LOCALID_BALL_TOTODILE
# 399 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
# 400 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_TotodileTransferredToPC
# 401 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_NameReceivedBoxMon
# 402 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_TotodileTransferredToPC
# 403 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 404 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 405 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_TotodileTransferredToPC::
# 406 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_TransferredToPC
# 407 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedTotodile
# 408 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 409 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 410 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedTotodile::
# 411 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 412 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_GrassyPatchWaiting, MSGBOX_DEFAULT
# 413 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6
# 414 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
# 415 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 416 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 417 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_GiveChikorita::
# 418 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	bufferspeciesname STR_VAR_1, SPECIES_CHIKORITA
# 419 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_CHIKORITA
# 420 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	givemon SPECIES_CHIKORITA, 5
# 421 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, LittlerootTown_ProfessorBirchsLab_EventScript_SendChikoritaToParty
# 422 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, LittlerootTown_ProfessorBirchsLab_EventScript_SendChikoritaToPC
# 423 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 424 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto Common_EventScript_NoMoreRoomForPokemon
# 425 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 426 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 427 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_SendChikoritaToParty::
# 428 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedJohtoStarter
# 429 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removeobject LOCALID_BALL_CHIKORITA
# 430 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
# 431 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedChikorita
# 432 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_GetGiftMonPartySlot
# 433 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_NameReceivedPartyMon
# 434 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedChikorita
# 435 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 436 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 437 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_SendChikoritaToPC::
# 438 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedJohtoStarter
# 439 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removeobject LOCALID_BALL_CHIKORITA
# 440 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
# 441 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_ChikoritaTransferredToPC
# 442 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_NameReceivedBoxMon
# 443 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_ChikoritaTransferredToPC
# 444 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 445 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 446 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_ChikoritaTransferredToPC::
# 447 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_TransferredToPC
# 448 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedChikorita
# 449 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 450 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 451 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedChikorita::
# 452 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 453 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_GrassyPatchWaiting, MSGBOX_DEFAULT
# 454 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6
# 455 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
# 456 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 457 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 458 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedJohtoStarter::
# 459 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 460 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	message LittlerootTown_ProfessorBirchsLab_Text_ReceivedJohtoStarter
# 461 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmessage
# 462 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitfanfare
# 463 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 464 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 465 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_Birch::
# 466 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 467 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	faceplayer
# 468 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 5, LittlerootTown_ProfessorBirchsLab_EventScript_CanHaveAnyOneOfRarePokemon
# 469 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 2, LittlerootTown_ProfessorBirchsLab_EventScript_GrassyPatchWaiting
# 470 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_unset FLAG_HAS_MATCH_CALL, LittlerootTown_ProfessorBirchsLab_EventScript_TryRatePokedexOrRegister
# 471 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_unset FLAG_ENABLE_PROF_BIRCH_MATCH_CALL, EventScript_RegisterProfBirch
# 472 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto LittlerootTown_ProfessorBirchsLab_EventScript_TryRatePokedexOrRegister
# 473 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 474 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 475 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_CanHaveAnyOneOfRarePokemon::
# 476 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_CanHaveAnyOneOfRarePokemon, MSGBOX_DEFAULT
# 477 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
# 478 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 479 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 480 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_GrassyPatchWaiting::
# 481 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_GrassyPatchWaiting2, MSGBOX_DEFAULT
# 482 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
# 483 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 484 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 485 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_TryRatePokedexOrRegister::
# 486 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_unset FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_UNKNOWN_0x380, ProfBirch_EventScript_RatePokedexOrRegister
# 487 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 3, ProfBirch_EventScript_RatePokedexOrRegister
# 488 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_ge VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6, ProfBirch_EventScript_RatePokedexOrRegister
# 489 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_BIRCH_LAB_STATE, 5, LittlerootTown_ProfessorBirchsLab_EventScript_PokemonAwait
# 490 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BirchRivalGoneHome, MSGBOX_DEFAULT
# 491 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
# 492 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 493 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 494 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
EventScript_RegisterProfBirch::
# 495 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox MatchCall_Text_BirchRegisterCall, MSGBOX_DEFAULT
# 496 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 497 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	delay 30
# 498 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playfanfare MUS_REGISTER_MATCH_CALL
# 499 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox MatchCall_Text_RegisteredBirch, MSGBOX_DEFAULT
# 500 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitfanfare
# 501 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 502 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	delay 30
# 503 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_ENABLE_PROF_BIRCH_MATCH_CALL
# 504 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_REGISTER_BIRCH_STATE, 2
# 505 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
# 506 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 507 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 508 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_GivePokedex::
# 509 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_HeardYouBeatRivalTakePokedex, MSGBOX_DEFAULT
# 510 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call LittlerootTown_ProfessorBirchsLab_EventScript_ReceivePokedex
# 511 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_ExplainPokedex, MSGBOX_DEFAULT
# 512 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 513 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement LOCALID_RIVAL, LittlerootTown_ProfessorBirchsLab_Movement_RivalApproachPlayer
# 514 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 0
# 515 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
# 516 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 0
# 517 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	checkplayergender
# 518 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call_if_eq VAR_RESULT, MALE, LittlerootTown_ProfessorBirchsLab_EventScript_MayGivePokeBalls
# 519 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_ProfessorBirchsLab_EventScript_BrendanGivePokeBalls
# 520 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_BIRCH_LAB_STATE, 5
# 521 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_ADVENTURE_STARTED
# 522 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_LITTLEROOT_RIVAL_STATE, 4
# 523 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_LITTLEROOT_TOWN_STATE, 3
# 524 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
# 525 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 526 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 527 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_MayGivePokeBalls::
# 528 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_MayGotPokedexTooTakeThese, MSGBOX_DEFAULT
# 529 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	giveitem ITEM_POKE_BALL, 5
# 530 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call_if_eq VAR_RESULT, FALSE, LittlerootTown_ProfessorBirchsLab_EventScript_MayNoRoomForPokeBalls
# 531 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_CatchCutePokemonWithPokeBalls, MSGBOX_DEFAULT
# 532 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_RESULT, 0
# 533 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 534 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 535 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_BrendanGivePokeBalls::
# 536 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BrendanGotPokedexTooTakeThese, MSGBOX_DEFAULT
# 537 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	giveitem ITEM_POKE_BALL, 5
# 538 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call_if_eq VAR_RESULT, FALSE, LittlerootTown_ProfessorBirchsLab_EventScript_BrendanNoRoomForPokeBalls
# 539 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_CatchCoolPokemonWithPokeBalls, MSGBOX_DEFAULT
# 540 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_RESULT, 1
# 541 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 542 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 543 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_ReceivePokedex::
# 544 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 545 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	message LittlerootTown_ProfessorBirchsLab_Text_ReceivedPokedex
# 546 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitfanfare
# 547 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_SYS_POKEDEX_GET
# 548 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	special SetUnlockedPokedexFlags
# 549 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_RECEIVED_POKEDEX_FROM_BIRCH
# 550 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_CABLE_CLUB_TUTORIAL_STATE, 1
# 551 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 552 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 553 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_PokemonAwait::
# 554 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_CountlessPokemonAwait, MSGBOX_DEFAULT
# 555 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
# 556 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 557 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 558 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_MayNoRoomForPokeBalls::
# 559 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_OhYourBagsFull, MSGBOX_DEFAULT
# 560 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 561 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 562 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_BrendanNoRoomForPokeBalls::
# 563 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_HeyYourBagsFull, MSGBOX_DEFAULT
# 564 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 565 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 566 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Movement_RivalApproachPlayer:
# 567 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_down
# 568 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_in_place_faster_left
# 569 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	step_end
# 570 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 571 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_Machine::
# 572 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_SeriousLookingMachine, MSGBOX_SIGN
# 573 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 574 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 575 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_Rival::
# 576 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 577 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	faceplayer
# 578 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_eq VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 5, LittlerootTown_ProfessorBirchsLab_EventScript_RivalFuturePlans
# 579 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_ge VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6, LittlerootTown_ProfessorBirchsLab_EventScript_RivalHaveYouGoneToBattleFrontier
# 580 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_ge VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 2, LittlerootTown_ProfessorBirchsLab_EventScript_RivalTakeBreakFromFieldwork
# 581 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	checkplayergender
# 582 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call_if_eq VAR_RESULT, MALE, LittlerootTown_ProfessorBirchsLab_EventScript_MayWhereShouldIGoNext
# 583 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_ProfessorBirchsLab_EventScript_BrendanWhereShouldIGoNext
# 584 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
# 585 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 586 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 587 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_MayWhereShouldIGoNext::
# 588 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_MayWhereShouldIGoNext, MSGBOX_DEFAULT
# 589 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 590 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 591 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_BrendanWhereShouldIGoNext::
# 592 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BrendanWhereShouldIGoNext, MSGBOX_DEFAULT
# 593 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 594 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 595 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_RivalFuturePlans::
# 596 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	checkplayergender
# 597 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call_if_eq VAR_RESULT, MALE, LittlerootTown_ProfessorBirchsLab_EventScript_MayWhatNextImStayingHere
# 598 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_ProfessorBirchsLab_EventScript_BrendanPreferCollectingSlowly
# 599 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
# 600 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 601 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 602 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_MayWhatNextImStayingHere::
# 603 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_MayWhatNextImStayingHere, MSGBOX_DEFAULT
# 604 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 605 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 606 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_BrendanPreferCollectingSlowly:
# 607 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BrendanPreferCollectingSlowly, MSGBOX_DEFAULT
# 608 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 609 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 610 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_RivalHaveYouGoneToBattleFrontier::
# 611 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	checkplayergender
# 612 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call_if_eq VAR_RESULT, MALE, LittlerootTown_ProfessorBirchsLab_EventScript_MayHaveYouGoneToBattleFrontier
# 613 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_ProfessorBirchsLab_EventScript_BrendanHaveYouGoneToBattleFrontier
# 614 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
# 615 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 616 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 617 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_MayHaveYouGoneToBattleFrontier::
# 618 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_MayHaveYouGoneToBattleFrontier, MSGBOX_DEFAULT
# 619 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 620 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 621 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_BrendanHaveYouGoneToBattleFrontier::
# 622 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BrendanHaveYouGoneToBattleFrontier, MSGBOX_DEFAULT
# 623 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 624 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 625 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_RivalTakeBreakFromFieldwork::
# 626 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	checkplayergender
# 627 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call_if_eq VAR_RESULT, MALE, LittlerootTown_ProfessorBirchsLab_EventScript_MayTakeBreakFromFieldwork
# 628 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_ProfessorBirchsLab_EventScript_BrendanTakeBreakFromFieldwork
# 629 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
# 630 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 631 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 632 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_MayTakeBreakFromFieldwork::
# 633 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_MayTakeBreakFromFieldwork, MSGBOX_DEFAULT
# 634 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 635 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 636 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_BrendanTakeBreakFromFieldwork::
# 637 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BrendanTakeBreakFromFieldwork, MSGBOX_DEFAULT
# 638 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	return
# 639 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 640 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_PC::
# 641 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_PCUsedForResearch, MSGBOX_SIGN
# 642 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 643 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 644 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_Bookshelf::
# 645 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_CrammedWithBooksOnPokemon, MSGBOX_SIGN
# 646 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 647 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 648 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_Book::
# 649 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BookTooHardToRead, MSGBOX_SIGN
# 650 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 651 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 652 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_EventScript_ScottAboardSSTidalCall::
# 653 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lockall
# 654 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	pokenavcall LittlerootTown_ProfessorBirchsLab_Text_ScottAboardSSTidalCall
# 655 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmessage
# 656 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	clearflag FLAG_SCOTT_CALL_BATTLE_FRONTIER
# 657 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
# 658 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	end
# 659 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 660 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_BirchAwayOnFieldwork:
# 661 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Hunh? PROF. BIRCH?\p"
# 662 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "The PROF's away on fieldwork.\n"
# 663 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Ergo, he isn't here.\p"
# 664 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Oh, let me explain what fieldwork is.\p"
# 665 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It is to study things in the natural\n"
# 666 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "environment, like fields and mountains,\l"
# 667 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "instead of a laboratory.\p"
# 668 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "The PROF isn't one for doing desk work.\n"
# 669 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "He's the type of person who would\l"
# 670 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "rather go outside and experience\l"
# 671 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "things than read about them here.$"
# 672 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 673 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_BirchIsntOneForDeskWork:
# 674 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "The PROF isn't one for doing desk work.\n"
# 675 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "He's the type of person who would\l"
# 676 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "rather go outside and experience\l"
# 677 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "things than read about them here.$"
# 678 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 679 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_BirchEnjoysRivalsHelpToo:
# 680 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH is studying the habitats\n"
# 681 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "and distribution of POKéMON.\p"
# 682 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "The PROF enjoys {RIVAL}'s help, too.\n"
# 683 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "There's a lot of love there.$"
# 684 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 685 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_LikeYouToHavePokemon:
# 686 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: So, {PLAYER}{KUN}.\p"
# 687 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I've heard so much about you from\n"
# 688 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "your father.\p"
# 689 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I've heard that you don't have your\n"
# 690 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "own POKéMON yet.\p"
# 691 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "But the way you battled earlier,\n"
# 692 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "you pulled it off with aplomb!\p"
# 693 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I guess you have your father's blood\n"
# 694 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "in your veins after all!\p"
# 695 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Oh, yes. As thanks for rescuing me,\n"
# 696 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I'd like you to have the POKéMON you\l"
# 697 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "used earlier.\p"
# 698 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "{PLAYER} received the {STR_VAR_1}!$"
# 699 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 700 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_WhyNotGiveNicknameToMon:
# 701 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: While you're at it, why not\n"
# 702 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "give a nickname to that {STR_VAR_1}?$"
# 703 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 704 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_MightBeGoodIdeaToGoSeeRival:
# 705 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: If you work at POKéMON\n"
# 706 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "and gain experience, I think you'll make\l"
# 707 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "an extremely good TRAINER.\p"
# 708 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "My kid, {RIVAL}, is also studying\n"
# 709 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "POKéMON while helping me out.\p"
# 710 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "{PLAYER}{KUN}, don't you think it might be\n"
# 711 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "a good idea to go see {RIVAL}?$"
# 712 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 713 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_GetRivalToTeachYou:
# 714 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: Great!\n"
# 715 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "{RIVAL} should be happy, too.\p"
# 716 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Get {RIVAL} to teach you what it\n"
# 717 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "means to be a TRAINER.$"
# 718 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 719 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_DontBeThatWay:
# 720 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: Oh, don't be that way.\n"
# 721 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You should go meet my kid.$"
# 722 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 723 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_BirchRivalGoneHome:
# 724 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: {RIVAL}?\n"
# 725 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Gone home, I think.\p"
# 726 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Or maybe that kid's scrabbling around\n"
# 727 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "in tall grass again somewhere…\p"
# 728 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "If you or your POKéMON get tired,\n"
# 729 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "you should get some rest at home.$"
# 730 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 731 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_HeardYouBeatRivalTakePokedex:
# 732 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: Oh, hi, {PLAYER}{KUN}!\p"
# 733 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I heard you beat {RIVAL} on\n"
# 734 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "your first try. That's excellent!\p"
# 735 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "{RIVAL}'s been helping with my research\n"
# 736 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "for a long time.\p"
# 737 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "{RIVAL} has an extensive history as\n"
# 738 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "a TRAINER already.\p"
# 739 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Here, {PLAYER}{KUN}, I ordered this for my\n"
# 740 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "research, but I think you should have\l"
# 741 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "this POKéDEX.$"
# 742 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 743 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_ReceivedPokedex:
# 744 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "{PLAYER} received the POKéDEX!$"
# 745 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 746 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_ExplainPokedex:
# 747 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: The POKéDEX is a high-tech\n"
# 748 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "tool that automatically makes a record\l"
# 749 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "of any POKéMON you meet or catch.\p"
# 750 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "My kid, {RIVAL}, goes everywhere\n"
# 751 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "with it.\p"
# 752 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Whenever my kid catches a rare POKéMON\n"
# 753 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "and records its data in the POKéDEX,\l"
# 754 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "why, {RIVAL} looks for me while I'm out\l"
# 755 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "doing fieldwork, and shows me.$"
# 756 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 757 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_CountlessPokemonAwait:
# 758 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: Countless POKéMON\n"
# 759 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "await you!\p"
# 760 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Argh, I'm getting the itch to get out\n"
# 761 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "and do fieldwork again!$"
# 762 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 763 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_MayGotPokedexTooTakeThese:
# 764 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "MAY: Oh, wow, {PLAYER}{KUN}!\n"
# 765 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You got a POKéDEX, too!\p"
# 766 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "That's great! Just like me!\n"
# 767 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I've got something for you, too!$"
# 768 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 769 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_CatchCutePokemonWithPokeBalls:
# 770 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "MAY: It's fun if you can get a lot of\n"
# 771 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "POKéMON!\p"
# 772 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I'm going to look all over the place\n"
# 773 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "because I want different POKéMON.\p"
# 774 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "If I find any cute POKéMON, I'll catch\n"
# 775 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "them with POKé BALLS!$"
# 776 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 777 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_OhYourBagsFull:
# 778 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Oh? Your BAG's full.$"
# 779 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 780 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_MayWhereShouldIGoNext:
# 781 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "MAY: I wonder where I should go look\n"
# 782 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "for POKéMON next?$"
# 783 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 784 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_BrendanGotPokedexTooTakeThese:
# 785 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "BRENDAN: Huh…\n"
# 786 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "So you got a POKéDEX, too.\p"
# 787 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Well then, here.\n"
# 788 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I'll give you these.$"
# 789 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 790 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_CatchCoolPokemonWithPokeBalls:
# 791 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "BRENDAN: You know it's more fun to\n"
# 792 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "have a whole bunch of POKéMON.\p"
# 793 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I'm going to explore all over the place\n"
# 794 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "to find different POKéMON.\p"
# 795 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "If I find any cool POKéMON, you bet\n"
# 796 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I'll try to get them with POKé BALLS.$"
# 797 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 798 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_HeyYourBagsFull:
# 799 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Hey, your BAG's full.$"
# 800 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 801 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_BrendanWhereShouldIGoNext:
# 802 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "BRENDAN: Where should I look for\n"
# 803 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "POKéMON next…$"
# 804 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 805 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_SeriousLookingMachine:
# 806 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It's a serious-looking machine.\n"
# 807 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "The PROF must use this for research.$"
# 808 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 809 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_PCUsedForResearch:
# 810 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It's a PC used for research.\n"
# 811 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Better not mess around with it.$"
# 812 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 813 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_CrammedWithBooksOnPokemon:
# 814 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It's crammed with books on POKéMON.$"
# 815 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 816 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_BookTooHardToRead:
# 817 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It's a book that's too hard to read.$"
# 818 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 819 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_OtherRegionsUpgradeToNational:
# 820 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: Now…\p"
# 821 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "{PLAYER}{KUN} and {RIVAL}, I've had the two\n"
# 822 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "of you help me study POKéMON.\p"
# 823 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Thanks to your help, new facts\n"
# 824 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "are coming to light.\p"
# 825 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It appears that in the HOENN region,\n"
# 826 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "there are also POKéMON from other\l"
# 827 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "regions.\p"
# 828 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It goes to show how rich and varied\n"
# 829 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "the natural environments of HOENN\l"
# 830 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "happen to be.\p"
# 831 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "That's why I think it's necessary for\n"
# 832 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "me to upgrade your POKéDEX to\l"
# 833 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "the NATIONAL Mode.\p"
# 834 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Here, let me see your POKéDEX units.$"
# 835 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 836 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_MayUpgradeSoCool:
# 837 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "MAY: Eheheh!\p"
# 838 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It's so cool that even my POKéDEX\n"
# 839 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "is getting updated!\p"
# 840 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It's because you went out and caught\n"
# 841 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "so many POKéMON, {PLAYER}{KUN}!$"
# 842 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 843 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_BrendanYouCanThankMe:
# 844 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "BRENDAN: I went out all over HOENN\n"
# 845 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "and checked out POKéMON.\p"
# 846 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You can thank me for getting\n"
# 847 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "the NATIONAL Mode POKéDEX.\p"
# 848 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Yep, you're lucky, {PLAYER}!$"
# 849 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 850 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_OkayAllDone:
# 851 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: Okay, all done!$"
# 852 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 853 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_PokedexUpgradedToNational:
# 854 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "{PLAYER}'s POKéDEX was upgraded\n"
# 855 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "to the NATIONAL Mode!$"
# 856 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 857 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_GrassyPatchWaiting2:
# 858 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: But listen.\n"
# 859 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You've become the CHAMPION,\l"
# 860 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "but your POKéMON journey isn't over.\p"
# 861 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "There is no end to the road\n"
# 862 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "that is POKéMON.\p"
# 863 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Somewhere, there is a grassy patch\n"
# 864 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "that's waiting for you!$"
# 865 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 866 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_MayTakeBreakFromFieldwork:
# 867 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "MAY: I think I'll take a short break\n"
# 868 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "from fieldwork.\p"
# 869 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I think I'll help the PROF here for\n"
# 870 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "a while.$"
# 871 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 872 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_BrendanTakeBreakFromFieldwork:
# 873 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "BRENDAN: For the time being,\n"
# 874 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I'm taking a break from fieldwork.\p"
# 875 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I'll be helping out the PROF here\n"
# 876 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "for a while.$"
# 877 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 878 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_CompletedDexChoosePokemon:
# 879 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: Oh, {PLAYER}{KUN}!\n"
# 880 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Let's have a look at your POKéDEX.\p"
# 881 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "… … … … … …\n"
# 882 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "… … … … … …\p"
# 883 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Yes, there's no doubt about it.\p"
# 884 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You really have completed the HOENN\n"
# 885 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "region's POKéDEX.\p"
# 886 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "That's more than just impressive.\p"
# 887 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I have a gift for you.\p"
# 888 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Consider it my show of appreciation\n"
# 889 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "for the fantastic work you've done.\p"
# 890 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "My gift is a rare POKéMON only found\n"
# 891 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "in another region!\p"
# 892 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You can have any one of these\n"
# 893 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "three POKéMON!$"
# 894 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 895 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_CanHaveAnyOneOfRarePokemon:
# 896 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: These are rare POKéMON\n"
# 897 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "only found in another region!\p"
# 898 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You can have any one of these\n"
# 899 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "three POKéMON!$"
# 900 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 901 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_YoullTakeCyndaquil:
# 902 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: The FIRE POKéMON\n"
# 903 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "CYNDAQUIL caught your eye!\p"
# 904 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You're as sharp as ever!\p"
# 905 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "So the CYNDAQUIL is your choice?$"
# 906 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 907 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_YoullTakeTotodile:
# 908 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: The WATER POKéMON\n"
# 909 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "TOTODILE is your choice!\p"
# 910 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You know how to pick a good one.\p"
# 911 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "So, you'll take the TOTODILE?$"
# 912 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 913 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_YoullTakeChikorita:
# 914 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: The GRASS POKéMON\n"
# 915 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "CHIKORITA is your choice!\p"
# 916 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You sure know what you're doing.\p"
# 917 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "So, you'll take the CHIKORITA?$"
# 918 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 919 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_TakeYourTimeAllInvaluable:
# 920 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: Take your time before\n"
# 921 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "you decide.\p"
# 922 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "They're all invaluable POKéMON.$"
# 923 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 924 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
@ Unused
# 925 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_PickedFinePokemon:
# 926 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: I see!\n"
# 927 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You picked a fine POKéMON!$"
# 928 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 929 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_ReceivedJohtoStarter:
# 930 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "{PLAYER} received the {STR_VAR_1}\n"
# 931 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "from PROF. BIRCH!$"
# 932 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 933 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
@ Unused
# 934 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_NicknameJohtoStarter:
# 935 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Want to give a nickname to\n"
# 936 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "the {STR_VAR_1} you received?$"
# 937 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 938 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_GrassyPatchWaiting:
# 939 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "PROF. BIRCH: Listen, {PLAYER}{KUN}.\n"
# 940 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You've completed the HOENN POKéDEX,\l"
# 941 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "but your POKéMON journey isn't over.\p"
# 942 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "There is no end to the road\n"
# 943 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "that is POKéMON.\p"
# 944 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Somewhere, there is a grassy patch\n"
# 945 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "that's waiting for you!$"
# 946 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 947 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_BetterLeaveOthersAlone:
# 948 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You received the promised POKéMON.\n"
# 949 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Better leave the others alone.$"
# 950 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 951 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
@ Unused
# 952 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_DontHaveAnyRoomForPokemon:
# 953 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Oh, you don't have any room for\n"
# 954 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "this POKéMON.$"
# 955 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 956 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_MayWhatNextImStayingHere:
# 957 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "MAY: {PLAYER}{KUN}, after this…\n"
# 958 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "What are you going to do?\p"
# 959 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Are you going to keep battling\n"
# 960 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "and sharpening your skills?\p"
# 961 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Or are you going to try filling\n"
# 962 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "the NATIONAL POKéDEX?\p"
# 963 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I'm staying here to help the PROF.$"
# 964 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 965 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_BrendanPreferCollectingSlowly:
# 966 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "BRENDAN: Rather than collecting\n"
# 967 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "POKéMON, I prefer slowly and \l"
# 968 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "steadily raising the one I chose.$"
# 969 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 970 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_MayHaveYouGoneToBattleFrontier:
# 971 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "MAY: Oh, hi, {PLAYER}{KUN}!\n"
# 972 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Have you gone to that place,\l"
# 973 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "the BATTLE FRONTIER?$"
# 974 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 975 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_BrendanHaveYouGoneToBattleFrontier:
# 976 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "BRENDAN: Hey, {PLAYER}!\n"
# 977 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Have you gone out to that place,\l"
# 978 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "the BATTLE FRONTIER?$"
# 979 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"

# 980 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_ProfessorBirchsLab_Text_ScottAboardSSTidalCall:
# 981 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "… … … … … …\n"
# 982 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "… … … … … Beep!\p"
# 983 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "SCOTT: Hi, hi, {PLAYER}!\n"
# 984 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It's me, SCOTT.\p"
# 985 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I'm aboard the S.S. TIDAL now.\n"
# 986 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It feels great to be on the sea!\p"
# 987 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "By the way…\p"
# 988 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "There's this place that I'd like to\n"
# 989 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "invite you to for a visit.\p"
# 990 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "If you're interested, board a ferry\n"
# 991 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "at either SLATEPORT or LILYCOVE.\p"
# 992 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I'll fill you in on the details when\n"
# 993 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "we meet. I'll be waiting!\p"
# 994 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "… … … … … …\n"
# 995 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "… … … … … Click!$"

LittlerootTown_ProfessorBirchsLab_MapScripts::
# 1000 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, BirchLabMapscriptBundle
# 1001 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, BirchLabMapscriptBundle
	.byte 0


BirchLabMapscriptBundle::
# 1006 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_LITTLEROOT_PHASE, 6
	goto_if_eq BirchLabMapscriptBundle_1
	return

BirchLabMapscriptBundle_1:
# 1009 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_set Aideeleaveslab, BirchLabMapscriptBundle_3
	return

BirchLabMapscriptBundle_3:
# 1011 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_LITTLEROOT_PHASE, 5
# 1012 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag AidelamentsPlayerdefeatintunnel
# 1014 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	clearflag Aideeleaveslab
# 1015 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	addobject 5
	return


Lights::
# 1025 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_LITTLEROOT_PHASE, 5
	goto_if_ge Lights_1
	return

Lights_1:
# 1026 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setweather WEATHER_NONE
	return


Littleroot_Idletalk_Aidee::
# 1032 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 1033 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 1034 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 5, Littleroot_Idletalk_Aidee_Movement_0
# 1035 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_AIDEE ]
# 1037 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_BALSAM_LORE, 1
	goto_if_eq Littleroot_Idletalk_Aidee_2
Littleroot_Idletalk_Aidee_1:
# 1079 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_MAUSOLEUM_HEXGIRL, 3
	goto_if_eq Littleroot_Idletalk_Aidee_4
# 1099 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_LITTLEROOT_PHASE, 3
	goto_if_eq Littleroot_Idletalk_Aidee_8
Littleroot_Idletalk_Aidee_7:
# 1108 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_LITTLEROOT_PHASE, 4
	goto_if_eq Littleroot_Idletalk_Aidee_11
Littleroot_Idletalk_Aidee_10:
# 1119 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_LITTLEROOT_PHASE, 5
	goto_if_eq Littleroot_Idletalk_Aidee_15
Littleroot_Idletalk_Aidee_13:
# 1150 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_LITTLEROOT_PHASE, 5
	goto_if_eq Littleroot_Idletalk_Aidee_20
Littleroot_Idletalk_Aidee_18:
# 1194 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_LITTLEROOT_PHASE, 1
	goto_if_eq Littleroot_Idletalk_Aidee_27
Littleroot_Idletalk_Aidee_26:
# 1203 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_LITTLEROOT_PHASE, 2
	goto_if_eq Littleroot_Idletalk_Aidee_33
Littleroot_Idletalk_Aidee_32:
# 1225 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
endofaide:
# 1226 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 1227 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1228 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 5, Littleroot_Idletalk_Aidee_Movement_1
# 1229 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 5
# 1230 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
aideeisfollowing:
# 1231 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 1232 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1233 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	return

Littleroot_Idletalk_Aidee_2:
# 1039 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_NORMAL
# 1040 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_BALSAM_LORE, 2
# 1041 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_0
# 1044 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_HAPPY
# 1045 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_AIDEE ]
# 1046 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_1
# 1049 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_TALK
# 1050 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_AIDEE ]
# 1051 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_2
# 1055 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_1
# 1056 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_M_SWAGGER2
# 1057 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1058 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_ANGRY
# 1059 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1060 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_3
# 1061 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_2
# 1064 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 5, Littleroot_Idletalk_Aidee_Movement_3
# 1065 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1066 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_TALK
# 1067 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_AIDEE ]
# 1068 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_4
# 1070 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 5, Littleroot_Idletalk_Aidee_Movement_0
# 1071 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1072 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_HAPPY
# 1073 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_AIDEE ]
# 1074 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_5
# 1075 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto aideeisfollowing
	goto Littleroot_Idletalk_Aidee_1

Littleroot_Idletalk_Aidee_4:
# 1080 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_NORMAL
# 1081 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_6
# 1083 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1084 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_SAMANTHA ]
# 1085 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_7
# 1086 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_NORMAL
# 1087 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_AIDEE ]
# 1088 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_8
# 1089 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_TALK
# 1090 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_AIDEE ]
# 1091 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_9
# 1092 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_HAPPY
# 1093 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_AIDEE ]
# 1094 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_10
# 1095 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto aideeisfollowing
	return

Littleroot_Idletalk_Aidee_8:
# 1100 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_TALK
# 1101 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_11
# 1103 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1104 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_HAPPY
# 1105 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_AIDEE ]
# 1106 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_12
	goto Littleroot_Idletalk_Aidee_7

Littleroot_Idletalk_Aidee_11:
# 1109 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_NORMAL
# 1110 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_13
# 1111 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_TALK
# 1112 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_11
# 1114 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1115 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_HAPPY
# 1116 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_AIDEE ]
# 1117 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_12
	goto Littleroot_Idletalk_Aidee_10

Littleroot_Idletalk_Aidee_14:
# 1120 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_NORMAL
# 1122 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_set AidelamentsPlayerdefeatintunnel, Littleroot_Idletalk_Aidee_24
Littleroot_Idletalk_Aidee_23:
# 1141 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_13
# 1142 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_TALK
# 1143 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_11
# 1145 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1146 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_HAPPY
# 1147 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_AIDEE ]
# 1148 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_12
	goto Littleroot_Idletalk_Aidee_13

Littleroot_Idletalk_Aidee_15:
	checkitem ITEM_COMET_SHARD
# 0 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Littleroot_Idletalk_Aidee_14
	goto Littleroot_Idletalk_Aidee_13

Littleroot_Idletalk_Aidee_19:
# 1151 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_TALK
# 1153 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_set AidelamentsPlayerdefeatintunnel, Littleroot_Idletalk_Aidee_30
Littleroot_Idletalk_Aidee_29:
# 1157 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_20
# 1159 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1160 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_HAPPY
# 1161 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_AIDEE ]
# 1162 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_21
# 1163 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1164 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_TALK
# 1165 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_AIDEE ]
# 1166 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 5, Littleroot_Idletalk_Aidee_Movement_4
# 1167 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_22
# 1168 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_1
# 1169 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1170 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1171 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1172 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_23
# 1174 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1175 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_HAPPY
# 1176 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_AIDEE ]
# 1177 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 5, Littleroot_Idletalk_Aidee_Movement_0
# 1178 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_24
# 1180 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_2
# 1181 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1182 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_POKEBALL
# 1183 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_AIDEE ]
# 1184 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_25
# 1186 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removeitem ITEM_COMET_SHARD
# 1187 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setfollowernpc LOCALID_BALSAM_AIDEE, FNPC_ALL, AideeFollowingChat, 0
# 1188 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag Aideeleaveslab
# 1189 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag AidelamentsPlayerdefeatintunnel
# 1190 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_LITTLEROOT_PHASE, 6
# 1191 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto aideeisfollowing
	goto Littleroot_Idletalk_Aidee_18

Littleroot_Idletalk_Aidee_20:
	checkitem ITEM_COMET_SHARD
# 0 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Littleroot_Idletalk_Aidee_19
	goto Littleroot_Idletalk_Aidee_18

Littleroot_Idletalk_Aidee_24:
# 1124 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_14
# 1125 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_HAPPY
# 1126 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_AIDEE ]
# 1127 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_15
# 1128 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_NORMAL
# 1129 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_AIDEE ]
# 1130 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_16
# 1132 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_AIDEE ]
# 1133 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_TALK
# 1134 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_17
# 1135 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_HAPPY
# 1136 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_AIDEE ]
# 1137 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_18
# 1138 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	clearflag AidelamentsPlayerdefeatintunnel
# 1139 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto endofaide
	goto Littleroot_Idletalk_Aidee_23

Littleroot_Idletalk_Aidee_27:
# 1195 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_NORMAL
# 1196 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_26
# 1198 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_TALK
# 1199 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_27
# 1200 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1201 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
	goto Littleroot_Idletalk_Aidee_26

Littleroot_Idletalk_Aidee_30:
# 1154 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_19
# 1155 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	clearflag AidelamentsPlayerdefeatintunnel
	goto Littleroot_Idletalk_Aidee_29

Littleroot_Idletalk_Aidee_33:
# 1204 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_HAPPY
# 1205 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_28
# 1206 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1207 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_TALK
# 1208 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_29
# 1210 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1211 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_HAPPY
# 1212 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_AIDEE ]
# 1213 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_30
# 1214 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1215 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_TALK
# 1216 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_AIDEE ]
# 1217 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_31
# 1218 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_AIDEE ]
# 1219 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Aidee_Text_32
# 1220 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 1221 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1222 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_LITTLEROOT_PHASE, 3
# 1223 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag AideeQuestAccepted
	goto Littleroot_Idletalk_Aidee_32


AideeFollowingChat::
# 1239 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 1240 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_HAPPY
# 1241 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_AIDEE ]
# 1242 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox AideeFollowingChat_Text_0
# 1243 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker NULL
# 1244 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1245 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox AideeFollowingChat_Text_1
# 1246 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	return


SafemonLore::
# 1250 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 1251 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
startSafemonlore:
# 1252 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox SafemonLore_Text_0
# 1254 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	dynmultichoice 0, 0, TRUE, 5, 0, DYN_MULTICHOICE_CB_NONE, SafemonLore_Text_1, SafemonLore_Text_2, SafemonLore_Text_3, SafemonLore_Text_4, SafemonLore_Text_5
# 1256 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq SafemonLore_2
SafemonLore_1:
# 1267 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq SafemonLore_5
SafemonLore_4:
# 1280 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq SafemonLore_8
SafemonLore_7:
# 1291 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, 3
	goto_if_eq SafemonLore_11
SafemonLore_10:
# 1307 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, 4
	goto_if_eq SafemonLore_14
SafemonLore_13:
# 1309 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	return

SafemonLore_2:
# 1257 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox SafemonLore_Text_6
# 1259 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	showmonpic SPECIES_GUMMIN, 10, 3
# 1260 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox SafemonLore_Text_7
# 1263 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 1264 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto startSafemonlore
	goto SafemonLore_1

SafemonLore_5:
# 1268 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox SafemonLore_Text_8
# 1270 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	showmonpic SPECIES_PIKACHU_SAFE, 10, 3
# 1271 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox SafemonLore_Text_9
# 1276 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 1277 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto startSafemonlore
	goto SafemonLore_4

SafemonLore_8:
# 1281 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox SafemonLore_Text_10
# 1283 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	showmonpic SPECIES_POOCHAIN, 10, 3
# 1284 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox SafemonLore_Text_11
# 1288 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 1289 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto startSafemonlore
	goto SafemonLore_7

SafemonLore_11:
# 1292 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox SafemonLore_Text_12
# 1294 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	showmonpic SPECIES_MANCHINE, 10, 3
# 1295 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox SafemonLore_Text_13
# 1299 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 1300 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	showmonpic SPECIES_LOADTAD, 10, 3
# 1301 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox SafemonLore_Text_14
# 1303 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 1304 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto startSafemonlore
	goto SafemonLore_10

SafemonLore_14:
# 1308 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	goto SafemonLore_13


AidePC::
# 1313 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 1314 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox AidePC_Text_0
# 1316 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
	return


WithSamanthadontgothere::
# 1320 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 1321 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 1322 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_ANGRY
# 1323 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1324 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_0
# 1325 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox WithSamanthadontgothere_Text_0
# 1327 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker NULL
# 1328 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1329 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, Littleroot_Idletalk_Aidee_Movement_1
# 1330 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox WithSamanthadontgothere_Text_1
# 1331 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1332 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1333 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox WithSamanthadontgothere_Text_2
# 1335 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker NULL
# 1336 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1337 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, WithSamanthadontgothere_Movement_0
# 1338 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_PIN
# 1339 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_SAMANTHA ]
# 1340 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox WithSamanthadontgothere_Text_3
# 1342 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_ANGRY
# 1343 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1344 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox WithSamanthadontgothere_Text_4
# 1346 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker NULL
# 1347 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1348 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_SAMANTHA ]
# 1349 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, WithSamanthadontgothere_Movement_1
# 1350 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox WithSamanthadontgothere_Text_5
# 1352 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, Littleroot_Idletalk_Aidee_Movement_0
# 1353 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox WithSamanthadontgothere_Text_6
# 1356 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, WithSamanthadontgothere_Movement_2
# 1357 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 0
# 1358 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
	return


Littleroot_Idletalk_Prof::
# 1362 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 1363 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 1364 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1365 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1366 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_0
	checkitem ITEM_STRANGE_SOUVENIR
# 0 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Littleroot_Idletalk_Prof_2
Littleroot_Idletalk_Prof_1:
# 1413 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
continuebalsamidleasnormal:
# 1415 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_MAUSOLEUM_HEXGIRL, 3
	goto_if_eq Littleroot_Idletalk_Prof_4
# 1453 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_LITTLEROOT_PHASE, 1
	goto_if_eq Littleroot_Idletalk_Prof_14
Littleroot_Idletalk_Prof_13:
# 1455 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_LITTLEROOT_PHASE, 2
	goto_if_eq Littleroot_Idletalk_Prof_19
Littleroot_Idletalk_Prof_18:
# 1457 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_LITTLEROOT_PHASE, 3
	goto_if_eq Littleroot_Idletalk_Prof_22
Littleroot_Idletalk_Prof_21:
# 1472 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_LITTLEROOT_PHASE, 4
	goto_if_gt Littleroot_Idletalk_Prof_24
	return

Littleroot_Idletalk_Prof_2:
# 1372 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_BALSAM_LORE, 0
	goto_if_eq Littleroot_Idletalk_Prof_7
# 1410 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto continuebalsamidleasnormal
	goto Littleroot_Idletalk_Prof_1

Littleroot_Idletalk_Prof_4:
# 1417 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_unset SamanthaBalsamInteraction, Littleroot_Idletalk_Prof_11
Littleroot_Idletalk_Prof_10:
# 1442 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_set SamanthaBalsamInteraction, Littleroot_Idletalk_Prof_16
	return

Littleroot_Idletalk_Prof_7:
# 1373 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_0
# 1375 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1376 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker NULL
# 1377 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_1
# 1378 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1379 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_ANGRY
# 1380 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_2
# 1382 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1383 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_CONFUSED
# 1384 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_3
# 1386 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1387 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1388 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_4
# 1391 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1392 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_TALK
# 1393 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_5
# 1395 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1396 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1397 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_6
# 1400 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1401 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_HAPPY
# 1402 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_7
# 1405 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_BALSAM_LORE, 1
# 1406 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto finishbalsamidletalk
	goto Littleroot_Idletalk_Prof_1

Littleroot_Idletalk_Prof_11:
# 1419 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_8
# 1420 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1421 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_SAMANTHA ]
# 1422 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, Littleroot_Idletalk_Aidee_Movement_0
# 1423 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_9
# 1424 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1425 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1426 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_10
# 1427 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_CONFUSED
# 1428 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1429 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_11
# 1430 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1431 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1432 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_12
# 1433 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_HAPPY
# 1434 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1435 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_13
# 1436 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_ANGRY
# 1437 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1438 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_14
# 1439 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag SamanthaBalsamInteraction
# 1440 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto finishbalsamidletalk
	goto Littleroot_Idletalk_Prof_10

Littleroot_Idletalk_Prof_14:
# 1454 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_16
	goto Littleroot_Idletalk_Prof_13

Littleroot_Idletalk_Prof_16:
# 1444 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1445 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1446 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_15
# 1447 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto finishbalsamidletalk
	return

Littleroot_Idletalk_Prof_19:
# 1456 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_17
	goto Littleroot_Idletalk_Prof_18

Littleroot_Idletalk_Prof_22:
# 1458 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_18
# 1460 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1461 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_HAPPY
# 1462 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_19
# 1463 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto finishbalsamidletalk
	goto Littleroot_Idletalk_Prof_21

Littleroot_Idletalk_Prof_24:
# 1476 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_20
# 1477 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_OLDALE_PHASE, 0
	goto_if_eq Littleroot_Idletalk_Prof_27
Littleroot_Idletalk_Prof_26:
# 1481 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_OLDALE_PHASE, 1
	goto_if_eq Littleroot_Idletalk_Prof_31
Littleroot_Idletalk_Prof_29:
# 1486 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_OLDALE_PHASE, 1
	goto_if_eq Littleroot_Idletalk_Prof_36
Littleroot_Idletalk_Prof_34:
# 1491 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_OLDALE_PHASE, 2
	goto_if_ge Littleroot_Idletalk_Prof_40
Littleroot_Idletalk_Prof_39:
# 1496 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_LITTLEROOT_PHASE, 5
	goto_if_eq Littleroot_Idletalk_Prof_43
Littleroot_Idletalk_Prof_42:
# 1501 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_LITTLEROOT_PHASE, 6
	goto_if_eq Littleroot_Idletalk_Prof_46
Littleroot_Idletalk_Prof_45:
# 1506 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_LITTLEROOT_PHASE, 7
	goto_if_eq Littleroot_Idletalk_Prof_50
Littleroot_Idletalk_Prof_48:
# 1511 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_LITTLEROOT_PHASE, 7
	goto_if_eq Littleroot_Idletalk_Prof_55
Littleroot_Idletalk_Prof_53:
# 1517 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, Littleroot_Idletalk_Prof_Text_29, Littleroot_Idletalk_Prof_Text_30, Littleroot_Idletalk_Prof_Text_31
# 1518 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq Littleroot_Idletalk_Prof_59
Littleroot_Idletalk_Prof_58:
# 1631 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq Littleroot_Idletalk_Prof_62
Littleroot_Idletalk_Prof_61:
# 1706 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
finishbalsamidletalk:
# 1707 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 1708 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1709 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_2
# 1710 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement
# 1711 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	return

Littleroot_Idletalk_Prof_27:
# 1478 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	bufferstring STR_VAR_1, Littleroot_Idletalk_Prof_Text_21
	goto Littleroot_Idletalk_Prof_26

Littleroot_Idletalk_Prof_30:
# 1482 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	bufferstring STR_VAR_1, Littleroot_Idletalk_Prof_Text_22
	goto Littleroot_Idletalk_Prof_29

Littleroot_Idletalk_Prof_31:
# 1481 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_unset BalsamtoldtogoseeNorman, Littleroot_Idletalk_Prof_30
	goto Littleroot_Idletalk_Prof_29

Littleroot_Idletalk_Prof_35:
# 1487 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	bufferstring STR_VAR_1, Littleroot_Idletalk_Prof_Text_23
	goto Littleroot_Idletalk_Prof_34

Littleroot_Idletalk_Prof_36:
# 1486 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_set BalsamtoldtogoseeNorman, Littleroot_Idletalk_Prof_35
	goto Littleroot_Idletalk_Prof_34

Littleroot_Idletalk_Prof_40:
# 1492 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	bufferstring STR_VAR_1, Littleroot_Idletalk_Prof_Text_24
	goto Littleroot_Idletalk_Prof_39

Littleroot_Idletalk_Prof_43:
# 1497 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	bufferstring STR_VAR_2, Littleroot_Idletalk_Prof_Text_25
	goto Littleroot_Idletalk_Prof_42

Littleroot_Idletalk_Prof_46:
# 1502 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	bufferstring STR_VAR_2, Littleroot_Idletalk_Prof_Text_26
	goto Littleroot_Idletalk_Prof_45

Littleroot_Idletalk_Prof_49:
# 1507 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	bufferstring STR_VAR_2, Littleroot_Idletalk_Prof_Text_27
	goto Littleroot_Idletalk_Prof_48

Littleroot_Idletalk_Prof_50:
# 1506 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_unset Unsafeningtutodone, Littleroot_Idletalk_Prof_49
	goto Littleroot_Idletalk_Prof_48

Littleroot_Idletalk_Prof_54:
# 1512 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	bufferstring STR_VAR_2, Littleroot_Idletalk_Prof_Text_28
	goto Littleroot_Idletalk_Prof_53

Littleroot_Idletalk_Prof_55:
# 1511 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_set Unsafeningtutodone, Littleroot_Idletalk_Prof_54
	goto Littleroot_Idletalk_Prof_53

Littleroot_Idletalk_Prof_59:
# 1519 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_OLDALE_PHASE, 0
	goto_if_eq Littleroot_Idletalk_Prof_65
Littleroot_Idletalk_Prof_64:
# 1549 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_OLDALE_PHASE, 1
	goto_if_eq Littleroot_Idletalk_Prof_74
Littleroot_Idletalk_Prof_72:
# 1593 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_OLDALE_PHASE, 1
	goto_if_eq Littleroot_Idletalk_Prof_87
Littleroot_Idletalk_Prof_85:
# 1618 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_OLDALE_PHASE, 2
	goto_if_ge Littleroot_Idletalk_Prof_100
	goto Littleroot_Idletalk_Prof_58

Littleroot_Idletalk_Prof_62:
# 1632 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_LITTLEROOT_PHASE, 5
	goto_if_eq Littleroot_Idletalk_Prof_69
Littleroot_Idletalk_Prof_67:
# 1641 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_LITTLEROOT_PHASE, 5
	goto_if_eq Littleroot_Idletalk_Prof_82
Littleroot_Idletalk_Prof_80:
# 1651 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_LITTLEROOT_PHASE, 6
	goto_if_eq Littleroot_Idletalk_Prof_97
Littleroot_Idletalk_Prof_95:
# 1661 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_LITTLEROOT_PHASE, 6
	goto_if_eq Littleroot_Idletalk_Prof_107
Littleroot_Idletalk_Prof_105:
# 1668 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_LITTLEROOT_PHASE, 7
	goto_if_eq Littleroot_Idletalk_Prof_112
Littleroot_Idletalk_Prof_110:
# 1687 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_LITTLEROOT_PHASE, 7
	goto_if_eq Littleroot_Idletalk_Prof_117
Littleroot_Idletalk_Prof_115:
# 1696 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq Littleroot_Idletalk_Prof_120
	goto Littleroot_Idletalk_Prof_61

Littleroot_Idletalk_Prof_65:
# 1520 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_32
# 1522 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	checkplayergender
# 1523 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq Littleroot_Idletalk_Prof_78
Littleroot_Idletalk_Prof_77:
# 1535 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq Littleroot_Idletalk_Prof_93
	goto Littleroot_Idletalk_Prof_64

Littleroot_Idletalk_Prof_68:
# 1633 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1634 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1635 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_54
# 1636 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_1
# 1637 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1638 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1639 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_55
	goto Littleroot_Idletalk_Prof_67

Littleroot_Idletalk_Prof_69:
	checkitem ITEM_COMET_SHARD
# 0 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Littleroot_Idletalk_Prof_68
	goto Littleroot_Idletalk_Prof_67

Littleroot_Idletalk_Prof_73:
# 1551 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1552 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1553 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_37
# 1554 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, Littleroot_Idletalk_Prof_Text_38, Littleroot_Idletalk_Prof_Text_39
# 1556 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq Littleroot_Idletalk_Prof_91
Littleroot_Idletalk_Prof_90:
# 1564 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq Littleroot_Idletalk_Prof_103
Littleroot_Idletalk_Prof_102:
# 1577 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1578 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1580 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_44
# 1582 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_HAPPY
# 1583 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1584 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_45
# 1585 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1586 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1588 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_46
# 1590 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag BalsamtoldtogoseeNorman
# 1591 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto finishbalsamidletalk
	goto Littleroot_Idletalk_Prof_72

Littleroot_Idletalk_Prof_74:
# 1549 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_unset BalsamtoldtogoseeNorman, Littleroot_Idletalk_Prof_73
	goto Littleroot_Idletalk_Prof_72

Littleroot_Idletalk_Prof_78:
# 1524 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1525 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1526 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_33
# 1528 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1529 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_M_LICK
# 1530 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_CONFUSED
# 1531 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1532 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_34
	goto Littleroot_Idletalk_Prof_77

Littleroot_Idletalk_Prof_81:
# 1642 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1643 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1644 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_56
# 1645 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_1
# 1646 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1647 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1648 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_57
	goto Littleroot_Idletalk_Prof_80

Littleroot_Idletalk_Prof_82:
	checkitem ITEM_COMET_SHARD
# 0 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Littleroot_Idletalk_Prof_81
	goto Littleroot_Idletalk_Prof_80

Littleroot_Idletalk_Prof_86:
# 1594 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1595 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1596 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_47
# 1600 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_ANGRY
# 1601 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1602 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_48
# 1603 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_HAPPY
# 1604 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1605 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_49
# 1607 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1608 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1609 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_50
# 1610 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_CONFUSED
# 1611 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1612 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_51
# 1613 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_ANGRY
# 1614 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1615 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_52
# 1616 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto finishbalsamidletalk
	goto Littleroot_Idletalk_Prof_85

Littleroot_Idletalk_Prof_87:
# 1593 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_set BalsamtoldtogoseeNorman, Littleroot_Idletalk_Prof_86
	goto Littleroot_Idletalk_Prof_85

Littleroot_Idletalk_Prof_91:
# 1557 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_HAPPY
# 1558 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1559 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_40
	goto Littleroot_Idletalk_Prof_90

Littleroot_Idletalk_Prof_93:
# 1536 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1537 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1538 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_35
# 1540 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1541 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_M_LICK
# 1542 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_CONFUSED
# 1543 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1544 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_36
# 1545 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto finishbalsamidletalk
	goto Littleroot_Idletalk_Prof_64

Littleroot_Idletalk_Prof_96:
# 1652 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1653 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1654 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_58
# 1656 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_ANGRY
# 1657 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1658 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_59
	goto Littleroot_Idletalk_Prof_95

Littleroot_Idletalk_Prof_97:
# 1651 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_OLDALE_PHASE, 0
	goto_if_eq Littleroot_Idletalk_Prof_96
	goto Littleroot_Idletalk_Prof_95

Littleroot_Idletalk_Prof_100:
# 1621 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_53
	goto Littleroot_Idletalk_Prof_58

Littleroot_Idletalk_Prof_103:
# 1565 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_ANGRY
# 1566 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1567 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_41
# 1568 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_CONFUSED
# 1569 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1570 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_42
# 1571 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_HAPPY
# 1572 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1573 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_43
	goto Littleroot_Idletalk_Prof_102

Littleroot_Idletalk_Prof_106:
# 1662 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1663 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1664 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_60
	goto Littleroot_Idletalk_Prof_105

Littleroot_Idletalk_Prof_107:
# 1661 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_OLDALE_PHASE, 0
	goto_if_gt Littleroot_Idletalk_Prof_106
	goto Littleroot_Idletalk_Prof_105

Littleroot_Idletalk_Prof_111:
# 1669 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1670 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1671 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_61
# 1673 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	fadeoutbgm 0
# 1674 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1675 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_62
# 1676 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_MENACING
# 1677 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1678 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidefollower
# 1679 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_M_LEER
# 1680 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_63
# 1681 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_HAPPY
# 1682 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1683 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	fadeinbgm 0
# 1684 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_64
	goto Littleroot_Idletalk_Prof_110

Littleroot_Idletalk_Prof_112:
# 1668 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_set Unsafeningtutodone, Littleroot_Idletalk_Prof_111
	goto Littleroot_Idletalk_Prof_110

Littleroot_Idletalk_Prof_116:
# 1688 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1689 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1690 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_65
# 1691 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_ANGRY
# 1692 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1693 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_66
	goto Littleroot_Idletalk_Prof_115

Littleroot_Idletalk_Prof_117:
# 1687 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_unset Unsafeningtutodone, Littleroot_Idletalk_Prof_116
	goto Littleroot_Idletalk_Prof_115

Littleroot_Idletalk_Prof_120:
# 1697 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_ANGRY
# 1698 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1699 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Prof_Text_67
# 1700 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto finishbalsamidletalk
	goto Littleroot_Idletalk_Prof_61


Littleroot_Idletalk_Pikachu1::
# 1728 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lockall
# 1729 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 1730 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 7, Littleroot_Idletalk_Aidee_Movement_0
# 1732 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_MAUSOLEUM_HEXGIRL, 3
	goto_if_eq Littleroot_Idletalk_Pikachu1_1
# 1747 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	showmonpic SPECIES_PIKACHU_SAFE, 10, 3
# 1748 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playmoncry SPECIES_PIKACHU_SAFE, CRY_MODE_NORMAL
# 1749 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Pikachu1_Text_0
# 1750 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmessage
# 1751 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 1754 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_LITTLEROOT_PHASE, 1
	goto_if_eq Littleroot_Idletalk_Pikachu1_7
Littleroot_Idletalk_Pikachu1_4:
# 1766 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_LITTLEROOT_PHASE, 1
	goto_if_eq Littleroot_Idletalk_Pikachu1_13
Littleroot_Idletalk_Pikachu1_11:
# 1779 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_LITTLEROOT_PHASE, 1
	goto_if_eq Littleroot_Idletalk_Pikachu1_20
Littleroot_Idletalk_Pikachu1_18:
# 1838 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Pikachu1_Text_13
Littleroot_Idletalk_Pikachu1_16:
# 1839 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
finishPikascript:
# 1841 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmessage
# 1842 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	return

Littleroot_Idletalk_Pikachu1_1:
# 1733 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playmoncry SPECIES_PIKACHU_SAFE, CRY_MODE_NORMAL
# 1734 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Pikachu1_Text_0
# 1735 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_M_MIST
# 1736 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitse
# 1737 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_M_MIST
# 1738 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Pikachu1_Text_1
# 1740 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_SAMANTHA ]
# 1741 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Pikachu1_Text_2
# 1742 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto finishPikascript
	return

Littleroot_Idletalk_Pikachu1_5:
# 1755 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1756 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_4
# 1757 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1758 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Pikachu1_Text_3
# 1760 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 1761 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag InsistonPika1
# 1762 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_2
# 1763 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1764 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto finishPikascript
	goto Littleroot_Idletalk_Pikachu1_4

Littleroot_Idletalk_Pikachu1_6:
# 1754 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_unset InsistonPika2, Littleroot_Idletalk_Pikachu1_5
	goto Littleroot_Idletalk_Pikachu1_4

Littleroot_Idletalk_Pikachu1_7:
# 1754 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_unset InsistonPika1, Littleroot_Idletalk_Pikachu1_6
	goto Littleroot_Idletalk_Pikachu1_4

Littleroot_Idletalk_Pikachu1_12:
# 1767 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1768 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_4
# 1769 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_ANGRY
# 1770 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_M_SWAGGER2
# 1771 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Pikachu1_Text_4
# 1772 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 1773 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	clearflag InsistonPika1
# 1774 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag InsistonPika2
# 1775 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_2
# 1776 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1777 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto finishPikascript
	goto Littleroot_Idletalk_Pikachu1_11

Littleroot_Idletalk_Pikachu1_13:
# 1766 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_set InsistonPika1, Littleroot_Idletalk_Pikachu1_12
	goto Littleroot_Idletalk_Pikachu1_11

Littleroot_Idletalk_Pikachu1_17:
# 1780 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1781 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_4
# 1782 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1783 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_CONFUSED
# 1784 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_M_LICK
# 1785 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Pikachu1_Text_5
# 1786 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1787 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1788 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Pikachu1_Text_6
# 1790 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1791 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Pikachu1_Text_7, MSGBOX_YESNO
# 1792 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmessage
# 1793 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1794 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Littleroot_Idletalk_Pikachu1_25
# 1826 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1827 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1828 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Pikachu1_Text_12
Littleroot_Idletalk_Pikachu1_24:
# 1829 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1830 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 1831 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmessage
# 1832 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_2
# 1833 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 4
# 1834 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto finishPikascript
	goto Littleroot_Idletalk_Pikachu1_16

Littleroot_Idletalk_Pikachu1_19:
# 1779 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_unset GOTSTARTER3, Littleroot_Idletalk_Pikachu1_17
	goto Littleroot_Idletalk_Pikachu1_18

Littleroot_Idletalk_Pikachu1_20:
# 1779 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_set InsistonPika2, Littleroot_Idletalk_Pikachu1_19
	goto Littleroot_Idletalk_Pikachu1_18

Littleroot_Idletalk_Pikachu1_25:
# 1795 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 1796 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Pikachu1_Text_8
# 1797 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmessage
# 1798 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_M_YAWN
# 1799 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Pikachu1_Text_9
# 1800 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag GOTSTARTER3
# 1801 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	clearflag purachudollatoldaleinn
# 1802 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removeobject 7
# 1803 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	givemon SPECIES_PIKACHU_SAFE, 5, ITEM_HONEY, ITEM_POKE_BALL, 1, 0, 0, 0, 0, 0, 0, 25, 25, 25, 25, 25, 25
# 1804 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, MON_GIVEN_TO_PARTY
	goto_if_eq Littleroot_Idletalk_Pikachu1_28
# 1819 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, MON_GIVEN_TO_PC
	goto_if_eq Littleroot_Idletalk_Pikachu1_29
	goto Littleroot_Idletalk_Pikachu1_24

Littleroot_Idletalk_Pikachu1_28:
# 1805 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call NicknamePartyMon3
# 1806 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_SYS_POKEMON_GET
# 1807 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_LITTLEROOT_PHASE, 2
# 1808 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1809 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1810 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Littleroot_Idletalk_Aidee_Movement_1
# 1811 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Pikachu1_Text_10
# 1812 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmessage
# 1813 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_1
# 1814 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Pikachu1_Text_11
# 1816 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
	goto Littleroot_Idletalk_Pikachu1_24

Littleroot_Idletalk_Pikachu1_29:
# 1820 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call NicknameBoxMon3
# 1821 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_SYS_POKEMON_GET
# 1822 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_LITTLEROOT_PHASE, 2
	goto Littleroot_Idletalk_Pikachu1_24


NicknamePartyMon3::
# 1846 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox NicknamePartyMon3_Text_0, MSGBOX_YESNO
# 1847 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 1848 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq NicknamePartyMon3_1
	return

NicknamePartyMon3_1:
# 1849 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_GetGiftMonPartySlot
# 1850 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_NameReceivedPartyMon
	return


NicknameBoxMon3::
# 1854 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox NicknameBoxMon3_Text_0, MSGBOX_YESNO
# 1855 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 1856 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq NicknameBoxMon3_2
NicknameBoxMon3_1:
# 1858 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox NicknameBoxMon3_Text_1
	return

NicknameBoxMon3_2:
# 1857 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_NameReceivedBoxMon
	goto NicknameBoxMon3_1


LittlerootTown_Eventscript_ProffessorChoosePokeDialogue::
# 1864 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 1865 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	special SpawnCameraObject
# 1866 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Movement_0
# 1867 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 0
# 1868 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	special RemoveCameraObject
# 1869 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Movement_1
# 1870 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1871 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1873 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_unset playerreturnstolabafterrefusingsfemon, LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_2
LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_1:
# 1878 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_set playerreturnstolabafterrefusingsfemon, LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_5
LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_4:
# 1886 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	dynmultichoice 0, 0, TRUE, 3, 0, DYN_MULTICHOICE_CB_NONE, LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_3, LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_4
# 1887 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_8
# 1917 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_9
LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_7:
# 1943 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 1944 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_2
# 1945 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	special SpawnCameraObject
# 1946 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Movement_2
# 1947 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 0
# 1948 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	special RemoveCameraObject
# 1949 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_LITTLEROOT_PHASE, 1
# 1950 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1951 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	special RemoveCameraObject
# 1952 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	return

LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_2:
# 1875 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_0
	goto LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_1

LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_5:
# 1879 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_1
# 1880 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_ANGRY
# 1881 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1882 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_2
# 1883 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto pickstartersafemon
	goto LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_4

LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_8:
# 1888 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_5
# 1889 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1890 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_HAPPY
# 1891 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1892 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_6
# 1894 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1895 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1896 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1897 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_7
# 1898 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1899 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_M_SWAGGER2
# 1900 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_ANGRY
# 1901 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1902 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_8
# 1904 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1905 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1906 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1907 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_9
# 1910 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
pickstartersafemon:
# 1911 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1912 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1913 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_10
# 1915 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
	goto LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_7

LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_9:
# 1918 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_11
# 1921 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1922 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_M_SWAGGER2
# 1923 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_ANGRY
# 1924 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1925 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_8
# 1927 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1928 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1929 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1930 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_12
# 1932 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1933 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_HAPPY
# 1934 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1935 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_13
# 1936 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1937 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 1938 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1939 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_14
# 1941 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
	goto LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_7


LittlerootTown_Eventscript_ProffessorDontgo1::
# 1955 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 1956 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 1957 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Movement_1
# 1958 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_M_SWAGGER2
# 1959 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_ANGRY
# 1960 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1961 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_Eventscript_ProffessorDontgo1_Text_0
# 1963 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, LittlerootTown_Eventscript_ProffessorDontgo1_Text_1, LittlerootTown_Eventscript_ProffessorDontgo1_Text_2
# 1964 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq LittlerootTown_Eventscript_ProffessorDontgo1_2
LittlerootTown_Eventscript_ProffessorDontgo1_1:
# 1974 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq LittlerootTown_Eventscript_ProffessorDontgo1_5
LittlerootTown_Eventscript_ProffessorDontgo1_4:
# 1988 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	return

LittlerootTown_Eventscript_ProffessorDontgo1_2:
# 1966 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1967 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 1968 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, LittlerootTown_Eventscript_ProffessorDontgo1_Movement_0
# 1969 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 1970 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_2
# 1971 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 4
	goto LittlerootTown_Eventscript_ProffessorDontgo1_1

LittlerootTown_Eventscript_ProffessorDontgo1_5:
# 1975 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_ANGRY
# 1976 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1977 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_Eventscript_ProffessorDontgo1_Text_3
# 1978 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 1979 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 1980 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, LittlerootTown_Eventscript_ProffessorDontgo1_Movement_1
# 1981 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 1982 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_EXIT
# 1983 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_LITTLEROOT_PHASE, 0
# 1984 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag playerreturnstolabafterrefusingsfemon
# 1985 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	warpsilent MAP_LITTLEROOT_TOWN_BRENDANS_HOUSE_2F, 1
	goto LittlerootTown_Eventscript_ProffessorDontgo1_4


LittlerootTown_Eventscript_ProffessorDontgo2::
# 1991 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 1992 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 1993 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Movement_1
# 1994 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_M_SWAGGER2
# 1995 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_ANGRY
# 1996 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 1997 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_Eventscript_ProffessorDontgo2_Text_0
# 1999 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 2000 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 2001 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, LittlerootTown_Eventscript_ProffessorDontgo1_Movement_0
# 2002 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 2003 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_2
# 2004 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 4
# 2005 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	return


LittlerootTown_Eventscript_ProffessorNoPokesUpstairs::
# 2008 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 2009 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 2010 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_PIN
# 2011 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, LittlerootTown_Eventscript_ProffessorNoPokesUpstairs_Movement_0
# 2012 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 4
# 2013 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_ANGRY
# 2014 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 2015 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_Eventscript_ProffessorNoPokesUpstairs_Text_0
# 2016 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 2017 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 2018 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmessage
# 2019 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_2
# 2020 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, WithSamanthadontgothere_Movement_2
# 2021 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 2022 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	return


LittlerootTown_Eventscript_ProffessorNoDoor::
# 2025 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 2026 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 2027 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_PIN
# 2028 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, LittlerootTown_Eventscript_ProffessorNoPokesUpstairs_Movement_0
# 2029 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 4
# 2030 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_ANGRY
# 2031 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 2032 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_Eventscript_ProffessorNoDoor_Text_0
# 2034 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 2035 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 2036 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_2
# 2037 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 4
# 2038 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, WithSamanthadontgothere_Movement_2
# 2039 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 2040 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	return


LittlerootTown_Eventscript_Aideenotthere::
# 2044 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 2045 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 2046 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_PIN
# 2047 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, LittlerootTown_Eventscript_ProffessorNoPokesUpstairs_Movement_0
# 2048 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 4
# 2049 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_ANGRY
# 2050 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 2051 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_Eventscript_Aideenotthere_Text_0
# 2052 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 2053 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 2054 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, LittlerootTown_Eventscript_Aideenotthere_Movement_0
# 2055 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 4
# 2056 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, WithSamanthadontgothere_Movement_2
# 2057 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 2058 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	return


BalsamHowdidyoufindbackentrance::
# 2063 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 2064 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 2065 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_set enteredsecretlabbeforetime, BalsamHowdidyoufindbackentrance_2
# 2088 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	release
BalsamHowdidyoufindbackentrance_1:
# 2090 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	return

BalsamHowdidyoufindbackentrance_2:
# 2067 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_PIN
# 2068 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, LittlerootTown_Eventscript_ProffessorNoPokesUpstairs_Movement_0
# 2069 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 4
# 2070 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_CONFUSED
# 2071 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 2072 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Littleroot_Idletalk_Aidee_Movement_1
# 2073 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox BalsamHowdidyoufindbackentrance_Text_0
# 2074 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_ANGRY
# 2075 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 2076 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox BalsamHowdidyoufindbackentrance_Text_1
# 2077 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 2078 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 2079 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox BalsamHowdidyoufindbackentrance_Text_2
# 2081 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 2082 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 2083 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmessage
# 2084 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_2
# 2085 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 4
# 2086 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	clearflag enteredsecretlabbeforetime
	goto BalsamHowdidyoufindbackentrance_1


LittlerootTown_Eventscript_ProffessorGotoOldale::
# 2095 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 2096 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 2097 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_PIN
# 2098 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, LittlerootTown_Eventscript_ProffessorNoPokesUpstairs_Movement_0
# 2099 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement 4
# 2100 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_ANGRY
# 2101 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 2102 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_Eventscript_ProffessorGotoOldale_Text_0
# 2103 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 2104 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 2105 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmessage
# 2106 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_2
# 2107 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, WithSamanthadontgothere_Movement_2
# 2108 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 2109 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	return


LittlerootTown_Eventscript_AideeGotoback::
# 2112 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 2113 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_POKEBALL
# 2114 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_AIDEE ]
# 2115 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Littleroot_Idletalk_Aidee_Movement_2
# 2116 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, Littleroot_Idletalk_Aidee_Movement_0
# 2117 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LittlerootTown_Eventscript_AideeGotoback_Text_0
# 2120 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, LittlerootTown_Eventscript_ProffessorDontgo1_Movement_0
# 2121 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 2122 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 2123 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, LittlerootTown_Eventscript_ProffessorDontgo1_Movement_0
# 2124 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 2125 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	return


Lab_EventScript_Starter1::
# 2132 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 2133 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 2134 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 2135 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_unset GOTSTARTER1, Lab_EventScript_Starter1_4
Lab_EventScript_Starter1_3:
# 2202 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_set GOTSTARTER1, Lab_EventScript_Starter1_12
# 2208 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_OLDALE_PHASE, 0
	goto_if_eq Lab_EventScript_Starter1_22
# 2229 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Movement_1
# 2230 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_M_SWAGGER2
# 2231 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_ANGRY
# 2232 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 2233 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter1_Text_12
# 2234 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 2235 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 2236 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter1_Text_13
# 2237 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
Lab_EventScript_Starter1_1:
# 2242 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 2243 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 2244 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_2
# 2245 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement
# 2246 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	end

Lab_EventScript_Starter1_2:
# 2137 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Movement_1
# 2138 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	showmonpic SPECIES_BULBASYNTH, 10, 3
# 2139 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter1_Text_0
# 2141 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 2142 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_HAPPY
# 2143 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter1_Text_1
# 2145 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 2146 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 2147 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 2148 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter1_Text_2
# 2149 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmessage
# 2150 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 2151 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter1_Text_3, MSGBOX_YESNO
# 2152 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Lab_EventScript_Starter1_10
Lab_EventScript_Starter1_9:
# 2191 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Lab_EventScript_Starter1_15
	goto Lab_EventScript_Starter1_1

Lab_EventScript_Starter1_4:
# 2135 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_unset GOTSTARTER2, Lab_EventScript_Starter1_6
	goto Lab_EventScript_Starter1_3

Lab_EventScript_Starter1_6:
# 2135 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_unset GOTSTARTER3, Lab_EventScript_Starter1_2
	goto Lab_EventScript_Starter1_3

Lab_EventScript_Starter1_10:
# 2153 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	givemon SPECIES_BULBASYNTH, 5, ITEM_NONE, ITEM_POKE_BALL, 1, MALE, 0, 0, 0, 0, 0, 0, 25, 25, 25, 25, 25, 25
# 2154 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, MON_GIVEN_TO_PARTY
	goto_if_eq Lab_EventScript_Starter1_17
# 2176 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, MON_GIVEN_TO_PC
	goto_if_eq Lab_EventScript_Starter1_18
# 2186 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_2
# 2187 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 2188 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter1_Text_7
	goto Lab_EventScript_Starter1_9

Lab_EventScript_Starter1_12:
# 2204 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter1_Text_8
	goto Lab_EventScript_Starter1_1

Lab_EventScript_Starter1_15:
# 2192 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 2193 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 2194 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_2
# 2195 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 2196 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	goto Lab_EventScript_Starter1_1

Lab_EventScript_Starter1_17:
# 2155 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 2156 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 2157 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter1_Text_4
# 2158 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removeobject 1
# 2159 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag GOTSTARTER1
# 2160 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	clearflag bulbasynthdollatoldaleinn
# 2161 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call NicknamePartyMon1
# 2162 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_SYS_POKEMON_GET
# 2163 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_LITTLEROOT_PHASE, 2
# 2164 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 2165 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 2166 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter1_Text_5
# 2167 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmessage
# 2168 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_1
# 2169 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Littleroot_Idletalk_Aidee_Movement_1
# 2170 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Pikachu1_Text_11
# 2172 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement
# 2173 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmessage
	goto Lab_EventScript_Starter1_9

Lab_EventScript_Starter1_18:
# 2177 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 2178 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter1_Text_6
# 2179 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removeobject 1
# 2180 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag GOTSTARTER1
# 2181 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call NicknameBoxMon1
# 2182 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_SYS_POKEMON_GET
# 2183 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_LITTLEROOT_PHASE, 2
	goto Lab_EventScript_Starter1_9

Lab_EventScript_Starter1_22:
# 2211 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Movement_1
# 2212 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_M_SWAGGER2
# 2213 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_ANGRY
# 2214 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 2215 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter1_Text_9
# 2217 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 2218 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 2219 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter1_Text_10
# 2221 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 2222 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_HAPPY
# 2223 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 2224 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter1_Text_11
# 2225 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
	goto Lab_EventScript_Starter1_1


NicknamePartyMon1::
# 2252 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox NicknamePartyMon1_Text_0, MSGBOX_YESNO
# 2253 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 2254 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq NicknamePartyMon1_1
	return

NicknamePartyMon1_1:
# 2255 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_GetGiftMonPartySlot
# 2256 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_NameReceivedPartyMon
	return


NicknameBoxMon1::
# 2264 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox NicknameBoxMon3_Text_0, MSGBOX_YESNO
# 2265 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 2266 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq NicknameBoxMon1_2
NicknameBoxMon1_1:
# 2269 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox NicknameBoxMon3_Text_1
	return

NicknameBoxMon1_2:
# 2267 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_NameReceivedBoxMon
	goto NicknameBoxMon1_1


# 2273 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
Profturning1:
# 2274 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_in_place_down
	step_end

# 2277 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
Proftoaidee1:
# 2278 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_in_place_left
	step_end

# 2281 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
Profturningback1:
# 2282 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_in_place_up
	step_end

Lab_EventScript_Starter2::
# 2287 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 2288 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 2289 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 2290 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Movement_1
# 2291 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_unset GOTSTARTER1, Lab_EventScript_Starter2_4
Lab_EventScript_Starter2_3:
# 2347 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_set GOTSTARTER2, Lab_EventScript_Starter2_12
# 2353 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_OLDALE_PHASE, 0
	goto_if_eq Lab_EventScript_Starter2_22
# 2373 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Movement_1
# 2374 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_M_SWAGGER2
# 2375 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_ANGRY
# 2376 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 2377 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter1_Text_12
# 2378 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 2379 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 2380 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter1_Text_13
# 2381 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
Lab_EventScript_Starter2_1:
# 2386 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 2387 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_2
# 2388 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement
# 2389 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 2390 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	end

Lab_EventScript_Starter2_2:
# 2292 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	showmonpic SPECIES_SMOTHQUIL, 10, 3
# 2293 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter2_Text_0
# 2296 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmessage
# 2297 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter1_Text_3, MSGBOX_YESNO
# 2298 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Lab_EventScript_Starter2_10
Lab_EventScript_Starter2_9:
# 2337 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Lab_EventScript_Starter2_15
	goto Lab_EventScript_Starter2_1

Lab_EventScript_Starter2_4:
# 2291 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_unset GOTSTARTER2, Lab_EventScript_Starter2_6
	goto Lab_EventScript_Starter2_3

Lab_EventScript_Starter2_6:
# 2291 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_unset GOTSTARTER3, Lab_EventScript_Starter2_2
	goto Lab_EventScript_Starter2_3

Lab_EventScript_Starter2_10:
# 2299 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 2300 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	givemon SPECIES_SMOTHQUIL, 5, ITEM_NONE, ITEM_POKE_BALL, 1, MALE, 0, 0, 0, 0, 0, 0, 25, 25, 25, 25, 25, 25
# 2303 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, MON_GIVEN_TO_PARTY
	goto_if_eq Lab_EventScript_Starter2_17
# 2323 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, MON_GIVEN_TO_PC
	goto_if_eq Lab_EventScript_Starter2_18
# 2333 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 2334 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter1_Text_7
	goto Lab_EventScript_Starter2_9

Lab_EventScript_Starter2_12:
# 2349 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter1_Text_8
	goto Lab_EventScript_Starter2_1

Lab_EventScript_Starter2_15:
# 2338 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 2339 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 2340 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_2
# 2341 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 2342 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	goto Lab_EventScript_Starter2_1

Lab_EventScript_Starter2_17:
# 2304 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 2305 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter2_Text_1
# 2306 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removeobject 2
# 2307 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag GOTSTARTER2
# 2308 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	clearflag smothquildollatoldaleinn
# 2309 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call NicknamePartyMon2
# 2310 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_SYS_POKEMON_GET
# 2311 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_LITTLEROOT_PHASE, 2
# 2312 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 2313 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 2314 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter2_Text_2
# 2315 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmessage
# 2316 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_1
# 2317 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Littleroot_Idletalk_Aidee_Movement_1
# 2318 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Littleroot_Idletalk_Pikachu1_Text_11
# 2320 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmessage
# 2321 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
	goto Lab_EventScript_Starter2_9

Lab_EventScript_Starter2_18:
# 2324 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 2325 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter2_Text_3
# 2326 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removeobject 2
# 2327 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag GOTSTARTER2
# 2328 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call NicknameBoxMon2
# 2329 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_SYS_POKEMON_GET
# 2330 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setvar VAR_LITTLEROOT_PHASE, 2
	goto Lab_EventScript_Starter2_9

Lab_EventScript_Starter2_22:
# 2356 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Movement_1
# 2357 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_M_SWAGGER2
# 2358 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_ANGRY
# 2359 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 2360 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter1_Text_9
# 2362 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 2363 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 2364 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter1_Text_10
# 2366 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 2367 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_HAPPY
# 2368 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 2369 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter1_Text_11
	goto Lab_EventScript_Starter2_1


NicknamePartyMon2::
# 2396 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox NicknamePartyMon2_Text_0, MSGBOX_YESNO
# 2397 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 2398 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq NicknamePartyMon2_1
	return

NicknamePartyMon2_1:
# 2399 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_GetGiftMonPartySlot
# 2400 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_NameReceivedPartyMon
	return


NicknameBoxMon2::
# 2408 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox NicknameBoxMon2_Text_0, MSGBOX_YESNO
# 2409 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 2410 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq NicknameBoxMon2_2
NicknameBoxMon2_1:
# 2413 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox NicknameBoxMon2_Text_1
	return

NicknameBoxMon2_2:
# 2411 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	call Common_EventScript_NameReceivedBoxMon
	goto NicknameBoxMon2_1


Lab_EventScript_Starter3::
# 2420 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 2421 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_unset GOTSTARTER1, Lab_EventScript_Starter3_4
Lab_EventScript_Starter3_3:
# 2448 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter3_Text_4
Lab_EventScript_Starter3_1:
# 2449 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmessage
# 2450 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	end

Lab_EventScript_Starter3_2:
# 2422 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter3_Text_0
# 2423 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmessage
# 2424 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Movement_1
# 2425 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 2426 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 2427 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter3_Text_1
# 2429 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 2430 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_HAPPY
# 2431 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter3_Text_2
# 2432 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmessage
# 2433 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 2434 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_2
# 2435 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	special SpawnCameraObject
# 2436 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, Lab_EventScript_Starter3_Movement_0
# 2437 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement
# 2438 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	special RemoveCameraObject
# 2439 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Littleroot_Idletalk_Aidee_Movement_4
# 2440 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox Lab_EventScript_Starter3_Text_3
# 2441 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 2442 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	special SpawnCameraObject
# 2443 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, Lab_EventScript_Starter3_Movement_1
# 2444 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement
# 2445 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	special RemoveCameraObject
	goto Lab_EventScript_Starter3_1

Lab_EventScript_Starter3_4:
# 2421 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_unset GOTSTARTER2, Lab_EventScript_Starter3_6
	goto Lab_EventScript_Starter3_3

Lab_EventScript_Starter3_6:
# 2421 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_unset GOTSTARTER3, Lab_EventScript_Starter3_2
	goto Lab_EventScript_Starter3_3


LabBrokenGlasses::
# 2456 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 2457 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_unset FLAG_ITEM_LAB_GLASSES, LabBrokenGlasses_2
# 2462 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LabBrokenGlasses_Text_1
LabBrokenGlasses_1:
# 2463 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	return

LabBrokenGlasses_2:
# 2458 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LabBrokenGlasses_Text_0
# 2459 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	giveitem ITEM_WISE_GLASSES
# 2460 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_ITEM_LAB_GLASSES
	goto LabBrokenGlasses_1


LabShelves::
# 2467 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 2468 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LabShelves_Text_0
# 2470 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	return


LabMonitor::
# 2474 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 2475 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LabMonitor_Text_0
# 2476 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	return


LabDocPile::
# 2480 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 2481 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LabDocPile_Text_0
# 2482 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	return


BalsamDontCheckMyPC::
# 2486 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 2487 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 2488 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 2489 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_1
# 2490 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox BalsamDontCheckMyPC_Text_0
# 2491 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 2492 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 2493 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmessage
# 2494 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_2
# 2495 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement
# 2496 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	return


BalsamSecondMonitor::
# 2499 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 2500 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox BalsamSecondMonitor_Text_0
# 2501 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	return


LabBox::
# 2505 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 2506 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LabBox_Text_0
# 2507 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	return


LabServer::
# 2511 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 2512 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LabServer_Text_0
# 2513 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	return


LabSealedBox::
# 2517 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 2518 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LabSealedBox_Text_0
# 2519 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	return


LabBirchBag::
# 2523 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 2524 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LabBirchBag_Text_0
# 2525 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	return


LabDiglettBook::
# 2529 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 2530 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	showmonpic SPECIES_BURMY_SANDY, 10, 3
# 2531 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LabDiglettBook_Text_0
# 2532 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	hidemonpic
# 2533 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	return


LabCoffee::
# 2537 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 2538 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_unset FLAG_ITEM_LAB_COFFEE, LabCoffee_2
# 2560 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LabCoffee_Text_3
LabCoffee_1:
# 2561 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	return

LabCoffee_2:
# 2539 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LabCoffee_Text_0
# 2540 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	giveitem ITEM_HEAL_POWDER
# 2541 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_ITEM_LAB_COFFEE
# 2542 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 5, LabCoffee_Movement_0
# 2543 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, LabCoffee_Movement_0
# 2544 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse SE_PIN
# 2545 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Littleroot_Idletalk_Aidee_Movement_1
# 2546 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_AIDEE ]
# 2547 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_TALK
# 2548 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LabCoffee_Text_1
# 2549 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 2550 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_AIDEE, EMOTE_HAPPY
# 2551 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox LabCoffee_Text_2
# 2553 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 2554 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 2555 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 5, Littleroot_Idletalk_Aidee_Movement_1
# 2556 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement
	goto LabCoffee_1


BalsamgivesPokenav::
# 2566 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_set AideeQuestAccepted, BalsamgivesPokenav_4
BalsamgivesPokenav_3:
# 2607 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto finishpokenavscript
BalsamgivesPokenav_1:
# 2609 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
finishpokenavscript:
# 2610 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_2
# 2611 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	releaseall
	return

BalsamgivesPokenav_2:
# 2568 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	lock
# 2569 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 2570 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 2571 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 2572 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_0
# 2573 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Littleroot_Idletalk_Aidee_Movement_2
# 2574 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox BalsamgivesPokenav_Text_0
# 2576 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playse MUS_RG_OBTAIN_KEY_ITEM
# 2578 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker NULL
# 2579 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 2580 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox BalsamgivesPokenav_Text_1
# 2581 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitse
# 2582 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_SYS_POKENAV_GET
# 2583 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 2584 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 2585 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox BalsamgivesPokenav_Text_2
# 2589 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_ENABLE_MOM_MATCH_CALL
# 2590 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setflag FLAG_ADDED_MATCH_CALL_TO_POKENAV
# 2591 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ NULL ]
# 2592 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	fadeoutbgm 0
# 2593 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	playbgm MUS_REGISTER_MATCH_CALL, TRUE
# 2594 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 2595 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox BalsamgivesPokenav_Text_3
# 2596 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	fadeinbgm 0
# 2597 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	setspeaker [ SP_NAME_BALSAM ]
# 2598 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	createfieldmugshot MUGSHOT_BALSAM, EMOTE_NORMAL
# 2599 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	msgbox BalsamgivesPokenav_Text_4
# 2601 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	closemessage
# 2602 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	removefieldmugshot
# 2603 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	applymovement 4, Littleroot_Idletalk_Aidee_Movement_2
# 2604 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	waitmovement
	goto BalsamgivesPokenav_1

BalsamgivesPokenav_4:
# 2566 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	goto_if_unset FLAG_SYS_POKENAV_GET, BalsamgivesPokenav_2
	goto BalsamgivesPokenav_3


# 1034 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
Littleroot_Idletalk_Aidee_Movement_0:
# 1034 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	face_player
	step_end

# 1055 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
Littleroot_Idletalk_Aidee_Movement_1:
# 1055 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_in_place_left
	step_end

# 1061 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
Littleroot_Idletalk_Aidee_Movement_2:
# 1061 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_in_place_up
	step_end

# 1064 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
Littleroot_Idletalk_Aidee_Movement_3:
# 1064 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	face_right
	step_end

# 1166 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
Littleroot_Idletalk_Aidee_Movement_4:
# 1166 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_in_place_right
	step_end

# 1337 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
WithSamanthadontgothere_Movement_0:
# 1337 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	emote_exclamation_mark
	step_end

# 1349 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
WithSamanthadontgothere_Movement_1:
# 1349 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_in_place_fast_left
	step_end

# 1356 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
WithSamanthadontgothere_Movement_2:
# 1356 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_down
	step_end

# 1866 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Movement_0:
# 1866 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 1866 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
# 1866 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
	step_end

# 1869 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Movement_1:
# 1869 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_in_place_down
	step_end

# 1946 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Movement_2:
# 1946 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_down
# 1946 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_down
# 1946 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_down
	step_end

# 1968 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_Eventscript_ProffessorDontgo1_Movement_0:
# 1968 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_up
	step_end

# 1980 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_Eventscript_ProffessorDontgo1_Movement_1:
# 1980 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_down
# 1980 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_down
# 1980 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_down
# 1980 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_down
	step_end

# 2011 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_Eventscript_ProffessorNoPokesUpstairs_Movement_0:
# 2011 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	face_right
# 2011 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	emote_exclamation_mark
	step_end

# 2054 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LittlerootTown_Eventscript_Aideenotthere_Movement_0:
# 2054 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	face_up
	step_end

# 2436 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
Lab_EventScript_Starter3_Movement_0:
# 2436 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_right
# 2436 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_right
# 2436 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_right
	step_end

# 2443 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
Lab_EventScript_Starter3_Movement_1:
# 2443 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_left
# 2443 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_left
# 2443 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	walk_left
	step_end

# 2542 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
LabCoffee_Movement_0:
# 2542 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	face_player
# 2542 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	emote_exclamation_mark
	step_end

Littleroot_Idletalk_Aidee_Text_0:
# 1041 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Hey, {PLAYER}... couldn't help but\n"
	.string "overhear your chat with the Professor\l"
	.string "before.\p"
	.string "$"

Littleroot_Idletalk_Aidee_Text_1:
# 1046 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Did you know she's actually the\n"
	.string "daughter of a famous Professor in\l"
	.string "Alola?$"

Littleroot_Idletalk_Aidee_Text_2:
# 1051 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "She keeps that a secret, though - she's\n"
	.string "all about being recognized for her own\l"
	.string "deeds, and...$"

Littleroot_Idletalk_Aidee_Text_3:
# 1060 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Jim, I can hear you. Stop gossiping, and\n"
	.string "get back to work.$"

Littleroot_Idletalk_Aidee_Text_4:
# 1068 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Ahaha, of course... I'm sorry Professor!$"

Littleroot_Idletalk_Aidee_Text_5:
# 1074 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Let's continue some other time, hey\n"
	.string "{PLAYER}?$"

Littleroot_Idletalk_Aidee_Text_6:
# 1081 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Oh, {PLAYER}! Did you ask your friend\n"
	.string "to help with finding a {COLOR RED}Voltorb Shard{COLOR DARK_GRAY}?$"

Littleroot_Idletalk_Aidee_Text_7:
# 1085 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "A... {COLOR RED}Voltorb Shard{COLOR DARK_GRAY}...?$"

Littleroot_Idletalk_Aidee_Text_8:
# 1088 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Aah, so you didn't... don't worry about it\n"
	.string "then.$"

Littleroot_Idletalk_Aidee_Text_9:
# 1091 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Just some boring research {PLAYER}\n"
	.string "and I are doing.$"

Littleroot_Idletalk_Aidee_Text_10:
# 1094 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Bring that shard to me later, okay\n"
	.string "{PLAYER}? But come alone!$"

Littleroot_Idletalk_Aidee_Text_11:
# 1101 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Remember - there should be {COLOR RED}Voltorb\n"
	.string "Shards{COLOR DARK_GRAY} in the big craters of {COLOR GREEN}Route 101{COLOR DARK_GRAY}.$"

Littleroot_Idletalk_Aidee_Text_12:
# 1106 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I'm counting on you, soldier!$"

Littleroot_Idletalk_Aidee_Text_13:
# 1110 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "How's the search for {COLOR RED}Voltorb Shards{COLOR DARK_GRAY}\n"
	.string "going?$"

Littleroot_Idletalk_Aidee_Text_14:
# 1124 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "{PLAYER}... it seems our incursion into\n"
	.string "the tunnel ended rather...$"

Littleroot_Idletalk_Aidee_Text_15:
# 1127 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Unexpectedly! Ahaha...$"

Littleroot_Idletalk_Aidee_Text_16:
# 1130 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I had to make a run for it, and I dropped\n"
	.string "the {COLOR RED}Voltorb Shard{COLOR DARK_GRAY} on one of those\l"
	.string "Digglet holes...$"

Littleroot_Idletalk_Aidee_Text_17:
# 1134 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Ah, just when we were so close! Can I\n"
	.string "bother you to get another one?$"

Littleroot_Idletalk_Aidee_Text_18:
# 1137 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "We'll just need to be more careful next\n"
	.string "time!$"

Littleroot_Idletalk_Aidee_Text_19:
# 1154 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "{PLAYER}... it seems our incursion into\n"
	.string "the tunnel ended rather -\l"
	.string "unexpectedly!$"

Littleroot_Idletalk_Aidee_Text_20:
# 1157 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Aah, you did it - you found a {COLOR RED}Voltorb\n"
	.string "Shard{COLOR DARK_GRAY}! And one in great condition!$"

Littleroot_Idletalk_Aidee_Text_21:
# 1162 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Hehehe... excellent. This will really\n"
	.string "helps our research...$"

Littleroot_Idletalk_Aidee_Text_22:
# 1167 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Now, as for your reward... Professor, do\n"
	.string "you think it's time?$"

Littleroot_Idletalk_Aidee_Text_23:
# 1172 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Yes... do it as we've discussed.$"

Littleroot_Idletalk_Aidee_Text_24:
# 1178 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Wonderful! Now, {PLAYER}, if you would\n"
	.string "be so kind as to follow me...\p"
	.string "To my favourite place - the lab\n"
	.string "basement!$"

Littleroot_Idletalk_Aidee_Text_25:
# 1184 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Better yet, I'll follow you... I can't get\n"
	.string "my eyes off this {COLOR RED}Voltorb Shard{COLOR DARK_GRAY} right\l"
	.string "now!$"

Littleroot_Idletalk_Aidee_Text_26:
# 1196 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Hm? Sorry, I'm a bit busy here. Can't\n"
	.string "help you choose!\p"
	.string "There's a book about Safemon in the\n"
	.string "shelf next to the Storage PC.$"

Littleroot_Idletalk_Aidee_Text_27:
# 1199 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It may help you decide!$"

Littleroot_Idletalk_Aidee_Text_28:
# 1205 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Oh, {PLAYER} - you're a lifesaver! Yes,\n"
	.string "I could use your help with a small task.$"

Littleroot_Idletalk_Aidee_Text_29:
# 1208 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "There's some samples we need to collect\n"
	.string "from {COLOR GREEN}Route 101{COLOR DARK_GRAY} - {COLOR RED}Voltorb Shards{COLOR DARK_GRAY}.\p"
	.string "They are the remains of Voltorbs that\n"
	.string "Kanto dropped on us during the war.$"

Littleroot_Idletalk_Aidee_Text_30:
# 1213 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Don't worry, they won't explode! {COLOR LIGHT_GRAY}{SHADOW WHITE}I\n"
	.string "think...{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}$"

Littleroot_Idletalk_Aidee_Text_31:
# 1217 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Look inside the big craters, that's\n"
	.string "where you're most likely to find them.$"

Littleroot_Idletalk_Aidee_Text_32:
# 1219 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Bring one back to me and I'll make it\n"
	.string "worth your time, trust me!$"

AideeFollowingChat_Text_0:
# 1242 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Ooh yes... this time it'll work! It has to!$"

AideeFollowingChat_Text_1:
# 1245 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "The Aide is talking to himself while\n"
	.string "examining the {COLOR RED}Voltorb Shard{COLOR DARK_GRAY}.$"

SafemonLore_Text_0:
# 1252 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "“Introduction to Safemon\n"
	.string "Classification, by Devon Corporation.”\p"
	.string "The textbook's chapters are...$"

SafemonLore_Text_1:
# 1254 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "1) Genetic Safemon$"

SafemonLore_Text_2:
# 1254 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "2) Surgical Safemon$"

SafemonLore_Text_3:
# 1255 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "3) Contraption Safemon$"

SafemonLore_Text_4:
# 1255 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "4) Addendum$"

SafemonLore_Text_5:
# 1255 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Don't read$"

SafemonLore_Text_6:
# 1257 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "As their name suggests, Genetic\n"
	.string "Safemon are those whose genes have\l"
	.string "been modified to suppress dangerous\l"
	.string "capabilities.$"

SafemonLore_Text_7:
# 1260 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "An example is Gummin, the Safemon\n"
	.string "version of Gulpin.\p"
	.string "Unlike Gulpin's poisonous body, Gummin's\n"
	.string "has been made inocuous - albeit also\l"
	.string "rather adhesive as an unintended\l"
	.string "side-effect.$"

SafemonLore_Text_8:
# 1268 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Surgical Safemon are Pokémon that have\n"
	.string "been subjected to surgery to remove\l"
	.string "their dangerous traits, or to replace\l"
	.string "them with safe ones.$"

SafemonLore_Text_9:
# 1271 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Purachu, the Safemon equivalent of\n"
	.string "Pikachu, fall under this category.\p"
	.string "This is due to the replacement of their\n"
	.string "electricity-generating cheeks with\l"
	.string "soft switches, which discharge the\l"
	.string "Pokémon of electricity.$"

SafemonLore_Text_10:
# 1281 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "When a Pokémon is made safer for human\n"
	.string "interaction simply by the action of an\l"
	.string "artificial restrain, they are called\l"
	.string "Contraption Safemon.$"

SafemonLore_Text_11:
# 1284 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Due to their large number in Hoenn, it\n"
	.string "was determined faster and more cost-\l"
	.string "effective to make Poochyenas safer\l"
	.string "with this method.\p"
	.string "More specifically, by adjusting special\n"
	.string "muzzles around their jaws, and\l"
	.string "restraining their limbs with chains.\p"
	.string "The resulting Safemon was aptly named\n"
	.string "“Poochain”.$"

SafemonLore_Text_12:
# 1292 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Safemon Research is a novel but rapidly\n"
	.string "advancing field, and new practices and\l"
	.string "terminology are being created all the\l"
	.string "time as a result.$"

SafemonLore_Text_13:
# 1295 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "For example, when the synthetic parts\n"
	.string "on a Contraption Safemon surpass a\l"
	.string "certain threshold, we speak of the\l"
	.string "subcategory of “Droid Safemon”.\p"
	.string "The minds of these Safemon have been\n"
	.string "replaced with chips to achieve great\l"
	.string "obedience, and their bodies with\l"
	.string "prosthetics to ensure high\l"
	.string "performance.$"

SafemonLore_Text_14:
# 1301 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Then there's the fringe case of\n"
	.string "“Behavioural Safemon”, which are those\l"
	.string "that have had its violent tendencies\l"
	.string "replaced with benign instincts - such\l"
	.string "as carrying heavy loads!$"

AidePC_Text_0:
# 1314 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "A complex research paper is displayed\n"
	.string "on the screen. Can't make sense of it.$"

WithSamanthadontgothere_Text_0:
# 1325 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "{PLAYER}... I don't think you should\n"
	.string "show your friend the basement.$"

WithSamanthadontgothere_Text_1:
# 1330 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "W-what's in the... basement...?$"

WithSamanthadontgothere_Text_2:
# 1333 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Uhm... a bunch of Ghost type Pokémon.\n"
	.string "It's very scary.$"

WithSamanthadontgothere_Text_3:
# 1340 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Oh, really? Can I come see them?$"

WithSamanthadontgothere_Text_4:
# 1344 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "No. Now stop distracting me from my\n"
	.string "work.$"

WithSamanthadontgothere_Text_5:
# 1350 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "O-oh... I'm sorry...$"

WithSamanthadontgothere_Text_6:
# 1353 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "L-let's go, {PLAYER}... we should let\n"
	.string "the Professor work!$"

Littleroot_Idletalk_Prof_Text_0:
# 1373 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "{PLAYER} - that bump you have in your\n"
	.string "backpack... let me see what you got\l"
	.string "there.$"

Littleroot_Idletalk_Prof_Text_1:
# 1377 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "{COLOR GREEN}{PLAYER} shows Balsam the {COLOR GREEN}Strange\n"
	.string "Souvenir.$"

Littleroot_Idletalk_Prof_Text_2:
# 1380 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I knew it - you've been searching\n"
	.string "through my trash.$"

Littleroot_Idletalk_Prof_Text_3:
# 1384 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I'm not sure if I should be mad or\n"
	.string "confused. You're something else.$"

Littleroot_Idletalk_Prof_Text_4:
# 1388 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Well, you can keep that trinket if you'd\n"
	.string "like. It's just something my dad sent me\l"
	.string "from back home, but I have no use for\l"
	.string "it.$"

Littleroot_Idletalk_Prof_Text_5:
# 1393 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Since you seem so curious about me, I'm\n"
	.string "from Alola.$"

Littleroot_Idletalk_Prof_Text_6:
# 1397 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I came here after finishing my studies,\n"
	.string "and got roped in the war and all the\l"
	.string "rest.\p"
	.string "Pretty bad luck, if you ask me. But good\n"
	.string "for you, right?$"

Littleroot_Idletalk_Prof_Text_7:
# 1402 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I know I'm not a charmer, but you could\n"
	.string "be dealing with a Devon shill.$"

Littleroot_Idletalk_Prof_Text_8:
# 1419 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Hmm, {PLAYER}. So you ended up making\n"
	.string "a friend in the therapy session?$"

Littleroot_Idletalk_Prof_Text_9:
# 1423 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "N-no... we met in the mausoleum...$"

Littleroot_Idletalk_Prof_Text_10:
# 1426 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "The mausoleum... is that where people\n"
	.string "socialize these days?$"

Littleroot_Idletalk_Prof_Text_11:
# 1429 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I really am out of touch.$"

Littleroot_Idletalk_Prof_Text_12:
# 1432 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Well, not sure why you'd bring your\n"
	.string "friend here of all places, but...$"

Littleroot_Idletalk_Prof_Text_13:
# 1435 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Make yourselves at home.$"

Littleroot_Idletalk_Prof_Text_14:
# 1438 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Just don't make too much noise, I'm\n"
	.string "working here.$"

Littleroot_Idletalk_Prof_Text_15:
# 1446 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "... why don't you read a book together or\n"
	.string "something? We have plenty.$"

Littleroot_Idletalk_Prof_Text_16:
# 1454 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I'm sorry - would love to help you\n"
	.string "decide, but I'm in the middle of\l"
	.string "something here.$"

Littleroot_Idletalk_Prof_Text_17:
# 1456 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "If you could give my Aide a hand, it\n"
	.string "would be a huge help.\p"
	.string "We're very busy lately.$"

Littleroot_Idletalk_Prof_Text_18:
# 1458 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You should get going now - don't be late\n"
	.string "for the therapy session.\p"
	.string "It's in {COLOR GREEN}Oldale{COLOR DARK_GRAY}, in the first building to\n"
	.string "the right - you can't miss it.$"

Littleroot_Idletalk_Prof_Text_19:
# 1462 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It's a group session, by the way - try\n"
	.string "to make some friends!$"

Littleroot_Idletalk_Prof_Text_20:
# 1476 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Ah, {PLAYER}. What is it?$"

Littleroot_Idletalk_Prof_Text_21:
# 1478 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Where is the therapy?$"

Littleroot_Idletalk_Prof_Text_22:
# 1482 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I'm back from therapy.$"

Littleroot_Idletalk_Prof_Text_23:
# 1487 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "About going to Petalburg...$"

Littleroot_Idletalk_Prof_Text_24:
# 1492 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "What should I do?$"

Littleroot_Idletalk_Prof_Text_25:
# 1497 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "About the Voltorb Shard...$"

Littleroot_Idletalk_Prof_Text_26:
# 1502 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Where is the basement?$"

Littleroot_Idletalk_Prof_Text_27:
# 1507 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "About the lab basement...$"

Littleroot_Idletalk_Prof_Text_28:
# 1512 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "About the Unsafening Project...$"

Littleroot_Idletalk_Prof_Text_29:
# 1517 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "{STR_VAR_1}$"

Littleroot_Idletalk_Prof_Text_30:
# 1517 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "{STR_VAR_2}$"

Littleroot_Idletalk_Prof_Text_31:
# 1517 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It's nothing$"

Littleroot_Idletalk_Prof_Text_32:
# 1520 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It's in {COLOR GREEN}Oldale Town{COLOR DARK_GRAY}, the first building\n"
	.string "to the right as you enter from {COLOR GREEN}Route\l"
	.string "101{COLOR DARK_GRAY}.\p"
	.string "If you're lost, check the map on that\n"
	.string "Devonav I gave you. It's handy.$"

Littleroot_Idletalk_Prof_Text_33:
# 1526 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "By the way, I saw {RIVAL} yelling and\n"
	.string "running towards {COLOR GREEN}Route 101{COLOR DARK_GRAY} like a\l"
	.string "madwoman...$"

Littleroot_Idletalk_Prof_Text_34:
# 1532 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Is she okay? Perhaps I should have\n"
	.string "signed her up for therapy too...$"

Littleroot_Idletalk_Prof_Text_35:
# 1538 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "By the way, I just saw {RIVAL}\n"
	.string "yelling and running towards {COLOR GREEN}Route 101{COLOR DARK_GRAY}\l"
	.string "like a madman...$"

Littleroot_Idletalk_Prof_Text_36:
# 1544 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Is he okay? Perhaps I should have\n"
	.string "signed him up for therapy too...$"

Littleroot_Idletalk_Prof_Text_37:
# 1553 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Good. Did it help you sort out your\n"
	.string "feelings?$"

Littleroot_Idletalk_Prof_Text_38:
# 1554 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It did$"

Littleroot_Idletalk_Prof_Text_39:
# 1554 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Not really$"

Littleroot_Idletalk_Prof_Text_40:
# 1559 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "That's great. I heard some rumours the\n"
	.string "DLC is just a propaganda machine, but I\l"
	.string "guess it's not that bad.\p"
	.string "Now, let's keep up the momentum of your\n"
	.string "recovery. Hmm...$"

Littleroot_Idletalk_Prof_Text_41:
# 1567 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Really? You were being receptive,\n"
	.string "weren't you?$"

Littleroot_Idletalk_Prof_Text_42:
# 1570 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I guess the rumours might be true,\n"
	.string "about the DLC being an outlet for Devon\l"
	.string "propaganda.$"

Littleroot_Idletalk_Prof_Text_43:
# 1573 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I'm sorry, but it was worth a try. Let's\n"
	.string "try something else...$"

Littleroot_Idletalk_Prof_Text_44:
# 1580 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Say, why don't you go visit your\n"
	.string "grandfather Norman, at {COLOR GREEN}Petalburg City{COLOR DARK_GRAY}?$"

Littleroot_Idletalk_Prof_Text_45:
# 1584 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I'm sure he misses you, and a change of\n"
	.string "scenery will do you good.$"

Littleroot_Idletalk_Prof_Text_46:
# 1588 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You may need to wait a bit, though - I\n"
	.string "hear {COLOR GREEN}Road 002{COLOR DARK_GRAY} is closed off, until the\l"
	.string "{COLOR RED}Rebel invasion{COLOR DARK_GRAY} of {COLOR GREEN}Oldale Warehouse{COLOR DARK_GRAY} is\l"
	.string "dealt with.$"

Littleroot_Idletalk_Prof_Text_47:
# 1596 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Like I told you, those Devon Guards\n"
	.string "won't open {COLOR GREEN}Road 002{COLOR DARK_GRAY} to {COLOR GREEN}Petalburg{COLOR DARK_GRAY} until\l"
	.string "the {COLOR RED}Rebel situation{COLOR DARK_GRAY} in {COLOR GREEN}Oldale{COLOR DARK_GRAY} is under\l"
	.string "control.$"

Littleroot_Idletalk_Prof_Text_48:
# 1602 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "They are told to keep trouble as far as\n"
	.string "possible from fancy {COLOR BLUE}New Rustboro{COLOR DARK_GRAY}...$"

Littleroot_Idletalk_Prof_Text_49:
# 1605 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Nothing to do about it but sit and wait.\n"
	.string "Unless you go and beat those {COLOR RED}Rebels{COLOR DARK_GRAY}\l"
	.string "yourself.$"

Littleroot_Idletalk_Prof_Text_50:
# 1609 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "...$"

Littleroot_Idletalk_Prof_Text_51:
# 1612 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "That was a joke. You can laugh at it!$"

Littleroot_Idletalk_Prof_Text_52:
# 1615 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Seriously, don't do anything stupid.$"

Littleroot_Idletalk_Prof_Text_53:
# 1621 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Like we discussed, I think you should\n"
	.string "head off to {COLOR GREEN}Petalburg City{COLOR DARK_GRAY} It's through\l"
	.string "{COLOR GREEN}Road 002{COLOR DARK_GRAY}.\p"
	.string "Norman must be eager to see you. And\n"
	.string "the change of air will do you good.$"

Littleroot_Idletalk_Prof_Text_54:
# 1635 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Oh, you found a Voltorb Shard. Well done.$"

Littleroot_Idletalk_Prof_Text_55:
# 1639 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Give it to my Aide, please. He'll make\n"
	.string "good use of it.$"

Littleroot_Idletalk_Prof_Text_56:
# 1644 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "A Voltorb Shard? Ah, you mean my Aide's\n"
	.string "errand.$"

Littleroot_Idletalk_Prof_Text_57:
# 1648 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "If you have trouble finding one, ask my\n"
	.string "Aide about it. He's in charge of the\l"
	.string "field research.$"

Littleroot_Idletalk_Prof_Text_58:
# 1654 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It's through the hole to the right side\n"
	.string "of the lab... it's hard to miss.\p"
	.string "Just watch your step on the ladder.$"

Littleroot_Idletalk_Prof_Text_59:
# 1658 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I appreciate you're helping us so soon,\n"
	.string "but don't forget to head for therapy\l"
	.string "right after, or you'll miss it.$"

Littleroot_Idletalk_Prof_Text_60:
# 1664 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It's through the hole to the right side\n"
	.string "of the lab... it's hard to miss.$"

Littleroot_Idletalk_Prof_Text_61:
# 1671 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "So you will help us with our research?\n"
	.string "We appreciate it.\p"
	.string "Just don't go telling a word of this to\n"
	.string "anyone, understood?$"

Littleroot_Idletalk_Prof_Text_62:
# 1675 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Remember...$"

Littleroot_Idletalk_Prof_Text_63:
# 1680 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "We know where you live.$"

Littleroot_Idletalk_Prof_Text_64:
# 1684 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Haha - I'm just kidding, of course! I\n"
	.string "know you're no snitch.$"

Littleroot_Idletalk_Prof_Text_65:
# 1690 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Hm? Well, that was quick.$"

Littleroot_Idletalk_Prof_Text_66:
# 1693 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Almost too quick... you did listen to my\n"
	.string "Aide's request, right?$"

Littleroot_Idletalk_Prof_Text_67:
# 1699 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "... very funny.$"

Littleroot_Idletalk_Pikachu1_Text_0:
# 1734 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Pura-pura?$"

Littleroot_Idletalk_Pikachu1_Text_1:
# 1738 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}Purachu sniffs at the newcomer.{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}$"

Littleroot_Idletalk_Pikachu1_Text_2:
# 1741 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "H-hehe... that tickles!$"

Littleroot_Idletalk_Pikachu1_Text_3:
# 1758 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Look, I know I asked you to choose a\n"
	.string "Safemon...\p"
	.string "But that one happens to be mine. Do not\n"
	.string "{COLOR GREEN}insist{COLOR DARK_GRAY}.$"

Littleroot_Idletalk_Pikachu1_Text_4:
# 1771 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "{PLAYER}... Leave that Purachu alone.\n"
	.string "You're going to spoil it.$"

Littleroot_Idletalk_Pikachu1_Text_5:
# 1785 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "... for a former soldier, you're not great\n"
	.string "at following orders, are you?$"

Littleroot_Idletalk_Pikachu1_Text_6:
# 1788 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Well, if you like Purachu so much, you\n"
	.string "can take it as your partner.\p"
	.string "I warn you though - it may be cute, but\n"
	.string "it's a piece of work.$"

Littleroot_Idletalk_Pikachu1_Text_7:
# 1791 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Will you choose it?$"

Littleroot_Idletalk_Pikachu1_Text_8:
# 1796 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "The Professor has been pressed into\n"
	.string "giving her Purachu!$"

Littleroot_Idletalk_Pikachu1_Text_9:
# 1799 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "The Purachu yawns...$"

Littleroot_Idletalk_Pikachu1_Text_10:
# 1811 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Well, it's yours now. Don't say I didn't\n"
	.string "warn you.$"

Littleroot_Idletalk_Pikachu1_Text_11:
# 1814 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Ah, before you go - mind speaking with\n"
	.string "my Aide over there?\p"
	.string "We could use your help with some field\n"
	.string "work we need done in {COLOR GREEN}Route 101{COLOR DARK_GRAY}.\p"
	.string "It will not take you long.$"

Littleroot_Idletalk_Pikachu1_Text_12:
# 1828 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Good, then pick from the ones in the\n"
	.string "Devon Balls.$"

Littleroot_Idletalk_Pikachu1_Text_13:
# 1838 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It looks like Purachu wants to go on a\n"
	.string "walk.$"

NicknamePartyMon3_Text_0:
# 1846 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Give Purachu a nickname...?$"

NicknameBoxMon3_Text_0:
# 1854 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Give it a nickname?$"

NicknameBoxMon3_Text_1:
# 1858 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Transferred to PC$"

LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_0:
# 1875 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Was about time, {PLAYER}. I have good\n"
	.string "and bad news for you...\p"
	.string "Which would you like to hear first?$"

LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_1:
# 1879 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "So you changed your mind, {PLAYER}. I\n"
	.string "thought you would.$"

LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_2:
# 1882 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You're lucky we haven't changed ours\n"
	.string "about helping you. Anyway...$"

LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_3:
# 1886 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Good news$"

LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_4:
# 1886 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Bad news$"

LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_5:
# 1888 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Well, the good news is...$"

LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_6:
# 1892 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I'm sending you on an adventure to\n"
	.string "{COLOR GREEN}Oldale Town{COLOR DARK_GRAY}, with your very own\l"
	.string "Safemon!$"

LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_7:
# 1897 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "And the “bad” news is... I have signed\n"
	.string "you up for a therapy session there.$"

LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_8:
# 1902 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Don't look at me like that. Birch told me\n"
	.string "what you went through, and that you've\l"
	.string "shut yourself home for a year.$"

LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_9:
# 1907 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "But now that you're out, you need some\n"
	.string "help to reconnect with the world. Now...$"

LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_10:
# 1913 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Go ahead and pick a Safemon to\n"
	.string "accompany you.\p"
	.string "I know they're not like your old\n"
	.string "Primeape, but they should get you\l"
	.string "across {COLOR GREEN}Route 101{COLOR DARK_GRAY} safely enough.$"

LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_11:
# 1918 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Well, the “bad” news is...\p"
	.string "I'm sending you to {COLOR GREEN}Oldale Town{COLOR DARK_GRAY} to\n"
	.string "attend a therapy session.$"

LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_12:
# 1930 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "But now that you're out, you need some\n"
	.string "help to reconnect with the world.$"

LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_13:
# 1935 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "The good news is, I'm giving you your\n"
	.string "very own Safemon!$"

LittlerootTown_Eventscript_ProffessorChoosePokeDialogue_Text_14:
# 1939 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I know they are not like your old\n"
	.string "Primeape, but they should get you\l"
	.string "safely across {COLOR GREEN}Route 101{COLOR DARK_GRAY}.$"

LittlerootTown_Eventscript_ProffessorDontgo1_Text_0:
# 1961 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "{PLAYER}, can't you at least give this\n"
	.string "a chance?$"

LittlerootTown_Eventscript_ProffessorDontgo1_Text_1:
# 1963 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Okay$"

LittlerootTown_Eventscript_ProffessorDontgo1_Text_2:
# 1963 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "No$"

LittlerootTown_Eventscript_ProffessorDontgo1_Text_3:
# 1977 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Fine. Just go back home then, and keep\n"
	.string "wasting your life.$"

LittlerootTown_Eventscript_ProffessorDontgo2_Text_0:
# 1997 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "{PLAYER}, we're helping you out here -\n"
	.string "least you could do is return the favour,\l"
	.string "don't you think?$"

LittlerootTown_Eventscript_ProffessorNoPokesUpstairs_Text_0:
# 2015 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You're not going to find any Safemon\n"
	.string "down there, {PLAYER}.$"

LittlerootTown_Eventscript_ProffessorNoDoor_Text_0:
# 2032 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Hey, just because there's no door,\n"
	.string "doesn't mean you can go in there,\l"
	.string "{PLAYER}.$"

LittlerootTown_Eventscript_Aideenotthere_Text_0:
# 2051 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "{PLAYER}, my Aide is on the left side\n"
	.string "of the room. Can't miss him.$"

BalsamHowdidyoufindbackentrance_Text_0:
# 2073 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "W-what the...? How did you come out from\n"
	.string "there?$"

BalsamHowdidyoufindbackentrance_Text_1:
# 2076 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You sure are an explorer, aren't you\n"
	.string "{PLAYER}?$"

BalsamHowdidyoufindbackentrance_Text_2:
# 2079 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "If you're so curious about that part of\n"
	.string "the lab, why don't you help us with that\l"
	.string "field work?\p"
	.string "Then you could explore it all you like.\n"
	.string "Until then, it's off limits.$"

LittlerootTown_Eventscript_ProffessorGotoOldale_Text_0:
# 2102 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Mind leaving the same way you entered?\n"
	.string "That is, through the DOOR.$"

LittlerootTown_Eventscript_AideeGotoback_Text_0:
# 2117 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "You leave now, you don't get your\n"
	.string "reward, {PLAYER}!\p"
	.string "Come on, it's only going to take a minute\n"
	.string "or two!\p"
	.string "Let's go to the basement, through the\n"
	.string "tunnel next to the Professor's desk.$"

Lab_EventScript_Starter1_Text_0:
# 2139 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Ah, Bulbasynth...? Not the worst choice.\p"
	.string "Bulbasaur have had their natural bulbs\n"
	.string "replaced with artificial ones, which\l"
	.string "synthesise only safe substances.$"

Lab_EventScript_Starter1_Text_1:
# 2143 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "No more kids accidentally breathing\n"
	.string "Poison Powder! {COLOR LIGHT_GRAY}{SHADOW WHITE}Hooraay...!{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}$"

Lab_EventScript_Starter1_Text_2:
# 2148 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "That aside, Bulbasynth is a sturdy,\n"
	.string "reliable Grass type.$"

Lab_EventScript_Starter1_Text_3:
# 2151 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "So? Do you choose it?$"

Lab_EventScript_Starter1_Text_4:
# 2157 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Received Bulbasynth!$"

Lab_EventScript_Starter1_Text_5:
# 2166 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I hope that Bulbasynth serves you well.$"

Lab_EventScript_Starter1_Text_6:
# 2178 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Received Safe Bulbasaur!$"

Lab_EventScript_Starter1_Text_7:
# 2188 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "No More Room$"

Lab_EventScript_Starter1_Text_8:
# 2204 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "The Devon Ball is empty.$"

Lab_EventScript_Starter1_Text_9:
# 2215 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "{PLAYER}, you're not going to the\n"
	.string "front lines again. One Pokémon should\l"
	.string "be enough for a trip to the next town.$"

Lab_EventScript_Starter1_Text_10:
# 2219 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "If you want more, buy some Devon Balls\n"
	.string "in {COLOR GREEN}Oldale Town's{COLOR DARK_GRAY} {COLOR BLUE}Devon Center{COLOR DARK_GRAY}.\p"
	.string "You'll be surprised by how many new\n"
	.string "species inhabit Hoenn now.$"

Lab_EventScript_Starter1_Text_11:
# 2224 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Go catch some!$"

Lab_EventScript_Starter1_Text_12:
# 2233 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "{PLAYER}, we both know you're more\n"
	.string "than capable of cathing your own\l"
	.string "Pokémon.$"

Lab_EventScript_Starter1_Text_13:
# 2236 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "We need those for our field work, and in\n"
	.string "case we need to defend the lab. Sorry.$"

NicknamePartyMon1_Text_0:
# 2252 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Should I give Bulbasynth a nickname...?$"

Lab_EventScript_Starter2_Text_0:
# 2293 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "That ball contains a Smothquil.\p"
	.string "Cyndaquil's back was a bit of a fire\n"
	.string "hazard, so Devon removed the\l"
	.string "pyroglands from this species' back.\p"
	.string "Their firepower is severely diminished\n"
	.string "now, but Smothquil are still Fire types,\l"
	.string "and trusty ones at that.$"

Lab_EventScript_Starter2_Text_1:
# 2305 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Received Smothquil!$"

Lab_EventScript_Starter2_Text_2:
# 2314 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I hope that Smothquil serves you well.$"

Lab_EventScript_Starter2_Text_3:
# 2325 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Received Smothquil$"

NicknamePartyMon2_Text_0:
# 2396 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Should I give Smothquil a nickname...?$"

NicknameBoxMon2_Text_0:
# 2408 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Give Cyndaquil a nickname?$"

NicknameBoxMon2_Text_1:
# 2413 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Transferred Cyndaquil to the PC$"

Lab_EventScript_Starter3_Text_0:
# 2422 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "The Poké Ball seems empty...$"

Lab_EventScript_Starter3_Text_1:
# 2427 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Oh, sorry about that... Devon retrieved\n"
	.string "all specimens of that Safemon.\p"
	.string "They didn't tell us why - apparently it's\n"
	.string "classified information.$"

Lab_EventScript_Starter3_Text_2:
# 2431 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "I guess two is still a choice, right?$"

Lab_EventScript_Starter3_Text_3:
# 2440 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "The lack of a third choice is\n"
	.string "disappointing... unless...$"

Lab_EventScript_Starter3_Text_4:
# 2448 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "The Poké Ball is still empty...$"

LabBrokenGlasses_Text_0:
# 2458 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "There's something under a bunch of\n"
	.string "rugged and shredded papers...$"

LabBrokenGlasses_Text_1:
# 2462 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "The trash can is empty.$"

LabShelves_Text_0:
# 2468 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "The shelf is full of complicated books.\p"
	.string "The main subjects seem to be Pokémon\n"
	.string "genetics and biology.$"

LabMonitor_Text_0:
# 2475 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It's a monitor, apparently discarded.$"

LabDocPile_Text_0:
# 2481 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Looks like even a touch may make the\n"
	.string "doc pile collapse...$"

BalsamDontCheckMyPC_Text_0:
# 2490 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "That's kind of private, if you don't\n"
	.string "mind.$"

BalsamSecondMonitor_Text_0:
# 2500 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It's impossible to see the computer's\n"
	.string "screen from here.$"

LabBox_Text_0:
# 2506 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "The box is empty.$"

LabServer_Text_0:
# 2512 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Looks like some sort of server rack.$"

LabSealedBox_Text_0:
# 2518 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It's a sealed box. Better not to open it.$"

LabBirchBag_Text_0:
# 2524 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It's an old leather bag. It seems\n"
	.string "weathered from years of use.$"

LabDiglettBook_Text_0:
# 2531 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "The book on top of the pile reads\n"
	.string "“Diglett Tunneling for Dummies.”$"

LabCoffee_Text_0:
# 2539 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "There's a can of coffee by the mug...$"

LabCoffee_Text_1:
# 2548 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Hey, that's my coffee!$"

LabCoffee_Text_2:
# 2551 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Eh... you know what... you can have it.\n"
	.string "You look like you need it more than me!$"

LabCoffee_Text_3:
# 2560 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "It's a solitary coffee mug.$"

BalsamgivesPokenav_Text_0:
# 2574 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Oh, {PLAYER}, one last thing. Here.$"

BalsamgivesPokenav_Text_1:
# 2580 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Obtained the DEVONAV!$"

BalsamgivesPokenav_Text_2:
# 2585 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "This is a Devon Navigator, or Devonav\n"
	.string "for short. It's got a Hoenn Map app\l"
	.string "installed.\p"
	.string "It will help you to get around - there's\n"
	.string "many changed and new places in Hoenn.\p"
	.string "It also comes with this fad called\n"
	.string "“Devon Net”, a site where people upload\l"
	.string "their profiles, and call each other.\p"
	.string "You just need to add their profiles\n"
	.string "first. Let me send mine real quick.$"

BalsamgivesPokenav_Text_3:
# 2595 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "Prof. Balsam's profile is registered in\n"
	.string "the Devonav!$"

BalsamgivesPokenav_Text_4:
# 2599 "data/maps/LittlerootTown_ProfessorBirchsLab/scripts.pory"
	.string "There you go. But don't call me unless\n"
	.string "it's an emergency. I'm busy.\p"
	.string "Come back right after therapy. We'll do\n"
	.string "some more things to readjust you.$"
