# 1 "data/maps/Petalburg_Dojo/scripts.pory"

# 2 "data/maps/Petalburg_Dojo/scripts.pory"
Petalburg_Dojo_MapScripts::
# 3 "data/maps/Petalburg_Dojo/scripts.pory"
	.byte 0

PetalburgDojoApproach1::
# 11 "data/maps/Petalburg_Dojo/scripts.pory"
	setvar VAR_PETALBURG_DOJO_POSITION, 1
# 12 "data/maps/Petalburg_Dojo/scripts.pory"
	goto PetalburgDojoIntro
	return


PetalburgDojoApproach2::
# 16 "data/maps/Petalburg_Dojo/scripts.pory"
	setvar VAR_PETALBURG_DOJO_POSITION, 2
# 17 "data/maps/Petalburg_Dojo/scripts.pory"
	goto PetalburgDojoIntro
	return


PetalburgDojoApproach3::
# 21 "data/maps/Petalburg_Dojo/scripts.pory"
	setvar VAR_PETALBURG_DOJO_POSITION, 3
# 22 "data/maps/Petalburg_Dojo/scripts.pory"
	goto PetalburgDojoIntro
	return


PetalburgDojoApproach4::
# 26 "data/maps/Petalburg_Dojo/scripts.pory"
	setvar VAR_PETALBURG_DOJO_POSITION, 4
# 27 "data/maps/Petalburg_Dojo/scripts.pory"
	goto PetalburgDojoIntro
	return


PetalburgDojoApproach5::
# 31 "data/maps/Petalburg_Dojo/scripts.pory"
	setvar VAR_PETALBURG_DOJO_POSITION, 5
# 32 "data/maps/Petalburg_Dojo/scripts.pory"
	goto PetalburgDojoIntro
	return


PetalburgDojoApproach6::
# 36 "data/maps/Petalburg_Dojo/scripts.pory"
	setvar VAR_PETALBURG_DOJO_POSITION, 6
# 37 "data/maps/Petalburg_Dojo/scripts.pory"
	goto PetalburgDojoIntro
	return


PetalburgDojoApproach7::
# 41 "data/maps/Petalburg_Dojo/scripts.pory"
	setvar VAR_PETALBURG_DOJO_POSITION, 7
# 42 "data/maps/Petalburg_Dojo/scripts.pory"
	goto PetalburgDojoIntro
	return


PetalburgDojoIntro::
# 47 "data/maps/Petalburg_Dojo/scripts.pory"
	lock
# 48 "data/maps/Petalburg_Dojo/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 50 "data/maps/Petalburg_Dojo/scripts.pory"
	playse SE_PIN
# 51 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement 1, PetalburgDojoIntro_Movement_0
# 52 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement 1
# 54 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 55 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_NORMAL
# 58 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_0
# 61 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement 1, PetalburgDojoIntro_Movement_1
# 62 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement 1
# 64 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement 2, PetalburgDojoIntro_Movement_2
# 65 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement 2
# 67 "data/maps/Petalburg_Dojo/scripts.pory"
	playse SE_PIN
# 68 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 69 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_NORMAL
# 71 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_SHARPYANDCAMELIAOLDALE, 0
	goto_if_eq PetalburgDojoIntro_3
PetalburgDojoIntro_1:
# 86 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_SHARPYANDCAMELIAOLDALE, 0
	goto_if_eq PetalburgDojoIntro_8
PetalburgDojoIntro_6:
# 94 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_SHARPYANDCAMELIAOLDALE, 1
	goto_if_eq PetalburgDojoIntro_12
PetalburgDojoIntro_11:
# 98 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 99 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_CONFUSED
# 100 "data/maps/Petalburg_Dojo/scripts.pory"
	playse SE_M_SKETCH
# 101 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement 1, PetalburgDojoIntro_Movement_4
# 102 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement 1
# 103 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_7
# 105 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 106 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_NORMAL
# 108 "data/maps/Petalburg_Dojo/scripts.pory"
	checkplayergender
# 109 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq PetalburgDojoIntro_15
PetalburgDojoIntro_14:
# 111 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq PetalburgDojoIntro_18
PetalburgDojoIntro_17:
# 114 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_CAMELIA ]
# 115 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_CAMELIA, EMOTE_MENACING
# 116 "data/maps/Petalburg_Dojo/scripts.pory"
	playse SE_PIN
# 117 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement 3, PetalburgDojoIntro_Movement_5
# 118 "data/maps/Petalburg_Dojo/scripts.pory"
	waitse
# 119 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_10
# 121 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 122 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_NORMAL
# 123 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_11
# 124 "data/maps/Petalburg_Dojo/scripts.pory"
	removefieldmugshot
# 125 "data/maps/Petalburg_Dojo/scripts.pory"
	closemessage
# 128 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_PETALBURG_DOJO_POSITION, 1
	goto_if_eq PetalburgDojoIntro_21
PetalburgDojoIntro_20:
# 133 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_PETALBURG_DOJO_POSITION, 2
	goto_if_eq PetalburgDojoIntro_24
PetalburgDojoIntro_23:
# 138 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_PETALBURG_DOJO_POSITION, 3
	goto_if_eq PetalburgDojoIntro_27
PetalburgDojoIntro_26:
# 143 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_PETALBURG_DOJO_POSITION, 4
	goto_if_eq PetalburgDojoIntro_30
PetalburgDojoIntro_29:
# 148 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_PETALBURG_DOJO_POSITION, 5
	goto_if_eq PetalburgDojoIntro_33
PetalburgDojoIntro_32:
# 153 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_PETALBURG_DOJO_POSITION, 6
	goto_if_eq PetalburgDojoIntro_36
PetalburgDojoIntro_35:
# 158 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_PETALBURG_DOJO_POSITION, 7
	goto_if_eq PetalburgDojoIntro_39
PetalburgDojoIntro_38:
# 163 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement 2, PetalburgDojoIntro_Movement_13
# 164 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement 3, PetalburgDojoIntro_Movement_13
# 165 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement 3
# 167 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 168 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_CONFUSED
# 169 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_12
# 171 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 172 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_NORMAL
# 173 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_13
# 175 "data/maps/Petalburg_Dojo/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, PetalburgDojoIntro_Text_14, PetalburgDojoIntro_Text_15
# 177 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq PetalburgDojoIntro_42
PetalburgDojoIntro_41:
# 418 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq PetalburgDojoIntro_45
PetalburgDojoIntro_44:
# 443 "data/maps/Petalburg_Dojo/scripts.pory"
endofdojointro:
# 444 "data/maps/Petalburg_Dojo/scripts.pory"
	removefieldmugshot
# 446 "data/maps/Petalburg_Dojo/scripts.pory"
	release
	return

PetalburgDojoIntro_2:
# 74 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_1
# 76 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 77 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_SAD
# 78 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_2
# 80 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement 3, PetalburgDojoIntro_Movement_3
# 81 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement 3
# 82 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_CAMELIA ]
# 83 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_CAMELIA, EMOTE_ANGRY
# 84 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_3
	goto PetalburgDojoIntro_1

PetalburgDojoIntro_3:
# 71 "data/maps/Petalburg_Dojo/scripts.pory"
	goto_if_unset Sharpy103Rematch, PetalburgDojoIntro_2
	goto PetalburgDojoIntro_1

PetalburgDojoIntro_7:
# 87 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_4
# 89 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 90 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_POKEBALL
# 91 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_5
	goto PetalburgDojoIntro_6

PetalburgDojoIntro_8:
# 86 "data/maps/Petalburg_Dojo/scripts.pory"
	goto_if_set Sharpy103Rematch, PetalburgDojoIntro_7
	goto PetalburgDojoIntro_6

PetalburgDojoIntro_12:
# 95 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_6
	goto PetalburgDojoIntro_11

PetalburgDojoIntro_15:
# 109 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_8
	goto PetalburgDojoIntro_14

PetalburgDojoIntro_18:
# 111 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_9
	goto PetalburgDojoIntro_17

PetalburgDojoIntro_21:
# 129 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PetalburgDojoIntro_Movement_6
# 130 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
	goto PetalburgDojoIntro_20

PetalburgDojoIntro_24:
# 134 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PetalburgDojoIntro_Movement_7
# 135 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
	goto PetalburgDojoIntro_23

PetalburgDojoIntro_27:
# 139 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PetalburgDojoIntro_Movement_8
# 140 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
	goto PetalburgDojoIntro_26

PetalburgDojoIntro_30:
# 144 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PetalburgDojoIntro_Movement_9
# 145 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
	goto PetalburgDojoIntro_29

PetalburgDojoIntro_33:
# 149 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PetalburgDojoIntro_Movement_10
# 150 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
	goto PetalburgDojoIntro_32

PetalburgDojoIntro_36:
# 154 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PetalburgDojoIntro_Movement_11
# 155 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
	goto PetalburgDojoIntro_35

PetalburgDojoIntro_39:
# 159 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PetalburgDojoIntro_Movement_12
# 160 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
	goto PetalburgDojoIntro_38

PetalburgDojoIntro_42:
# 178 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 179 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_ANGRY
# 180 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_16
# 181 "data/maps/Petalburg_Dojo/scripts.pory"
devoncatchup:
# 182 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 183 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_TALK
# 184 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_17
# 187 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement 3, PetalburgDojoIntro_Movement_14
# 188 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement 3
# 189 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_CAMELIA ]
# 190 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_CAMELIA, EMOTE_MENACING
# 191 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_18
# 193 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement 3, PetalburgDojoIntro_Movement_13
# 194 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement 3
# 195 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 196 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_TALK
# 197 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_19
# 199 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement 2, PetalburgDojoIntro_Movement_15
# 200 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement 2
# 201 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 202 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_NORMAL
# 203 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_20
# 206 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 207 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_POKEBALL
# 208 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_21
# 210 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement 2, PetalburgDojoIntro_Movement_13
# 211 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement 2
# 212 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 213 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_ANGRY
# 214 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_22
# 216 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 217 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_NORMAL
# 218 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_23
# 222 "data/maps/Petalburg_Dojo/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, PetalburgDojoIntro_Text_24, PetalburgDojoIntro_Text_25
# 224 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq PetalburgDojoIntro_48
PetalburgDojoIntro_47:
# 399 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq PetalburgDojoIntro_51
PetalburgDojoIntro_50:
# 413 "data/maps/Petalburg_Dojo/scripts.pory"
	setvar VAR_PETALBURG_PHASE, 1
# 414 "data/maps/Petalburg_Dojo/scripts.pory"
	goto endofdojointro
	goto PetalburgDojoIntro_41

PetalburgDojoIntro_45:
# 419 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 420 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_CONFUSED
# 421 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_53
# 424 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 425 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_NORMAL
# 426 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_54
# 429 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 430 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_TALK
# 431 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_55
# 435 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 436 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_ANGRY
# 437 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_56
# 440 "data/maps/Petalburg_Dojo/scripts.pory"
	goto devoncatchup
	goto PetalburgDojoIntro_44

PetalburgDojoIntro_48:
# 225 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 226 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_ANGRY
# 227 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_26
# 228 "data/maps/Petalburg_Dojo/scripts.pory"
agreedtohelpwith104indojo:
# 229 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement 2, PetalburgDojoIntro_Movement_15
# 230 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement 2
# 231 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 232 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_NORMAL
# 233 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_27
# 235 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 236 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_NORMAL
# 237 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_28
# 238 "data/maps/Petalburg_Dojo/scripts.pory"
	closemessage
# 239 "data/maps/Petalburg_Dojo/scripts.pory"
	removefieldmugshot
# 242 "data/maps/Petalburg_Dojo/scripts.pory"
repeatdojointrobattle:
# 243 "data/maps/Petalburg_Dojo/scripts.pory"
	hidefollower
# 244 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement 1, PetalburgDojoIntro_Movement_16
# 246 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PetalburgDojoIntro_Movement_17
# 248 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement 2, PetalburgDojoIntro_Movement_18
# 250 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement 3, PetalburgDojoIntro_Movement_19
# 251 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement 3
# 253 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 254 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_MENACING
# 255 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_29
# 257 "data/maps/Petalburg_Dojo/scripts.pory"
	playse SE_LEDGE
# 258 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement 2, PetalburgDojoIntro_Movement_20
# 259 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement 2
# 261 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_SHARPYANDCAMELIAOLDALE, 1
	goto_if_eq PetalburgDojoIntro_54
# 271 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 272 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_POKEBALL
# 273 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_32
# 275 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_CAMELIA ]
# 276 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_CAMELIA, EMOTE_MENACING
# 277 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_33
PetalburgDojoIntro_53:
# 279 "data/maps/Petalburg_Dojo/scripts.pory"
	removefieldmugshot
# 280 "data/maps/Petalburg_Dojo/scripts.pory"
	setfollowernpc LOCALID_DOJO_NORMAN, FNPC_ALL, OldaleRivalfollowchat, PARTNER_NORMAN
# 281 "data/maps/Petalburg_Dojo/scripts.pory"
	setvar VAR_PETALBURG_PHASE, 1
# 282 "data/maps/Petalburg_Dojo/scripts.pory"
	setflag lostdojointromultibattle
# 283 "data/maps/Petalburg_Dojo/scripts.pory"
	clearflag dojonorman
# 284 "data/maps/Petalburg_Dojo/scripts.pory"
	trainerbattle_two_trainers TRAINER_CAMELIADOJO, Camelia_MultiOutro, TRAINER_SHARPYDOJO, Sharpy_MultiOutro
# 288 "data/maps/Petalburg_Dojo/scripts.pory"
	setvar VAR_PETALBURG_PHASE, 2
# 290 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 291 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_HAPPY
# 292 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_34
# 294 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 295 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_NORMAL
# 296 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_35
# 299 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 300 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_NORMAL
# 301 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_36
# 302 "data/maps/Petalburg_Dojo/scripts.pory"
	closemessage
# 303 "data/maps/Petalburg_Dojo/scripts.pory"
	removefieldmugshot
# 305 "data/maps/Petalburg_Dojo/scripts.pory"
	setflag dojonorman
# 306 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement OBJ_EVENT_ID_NPC_FOLLOWER, PetalburgDojoIntro_Movement_21
# 307 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PetalburgDojoIntro_Movement_22
# 309 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement 2, PetalburgDojoIntro_Movement_23
# 310 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement 3, PetalburgDojoIntro_Movement_24
# 311 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement 3
# 313 "data/maps/Petalburg_Dojo/scripts.pory"
	playse SE_DOOR
# 314 "data/maps/Petalburg_Dojo/scripts.pory"
	opendoor 7, 1
# 317 "data/maps/Petalburg_Dojo/scripts.pory"
	playse SE_DOOR
# 318 "data/maps/Petalburg_Dojo/scripts.pory"
	opendoor 1, 1
# 319 "data/maps/Petalburg_Dojo/scripts.pory"
	waitse
# 321 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement 3, PetalburgDojoIntro_Movement_25
# 322 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement 3
# 323 "data/maps/Petalburg_Dojo/scripts.pory"
	removeobject 3
# 324 "data/maps/Petalburg_Dojo/scripts.pory"
	closedoor 1, 1
# 325 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement 2, PetalburgDojoIntro_Movement_25
# 326 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement 2
# 327 "data/maps/Petalburg_Dojo/scripts.pory"
	removeobject 2
# 328 "data/maps/Petalburg_Dojo/scripts.pory"
	closedoor 7, 1
# 330 "data/maps/Petalburg_Dojo/scripts.pory"
	setflag dojosharpyandcamelia
# 332 "data/maps/Petalburg_Dojo/scripts.pory"
	clearflag dojonorman
# 333 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 334 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_NORMAL
# 335 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_37
# 338 "data/maps/Petalburg_Dojo/scripts.pory"
	destroyfollowernpc
# 339 "data/maps/Petalburg_Dojo/scripts.pory"
	addobject 1
# 341 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 342 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_TALK
# 343 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_38
# 345 "data/maps/Petalburg_Dojo/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, PetalburgDojoIntro_Text_39, PetalburgDojoIntro_Text_40
# 347 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq PetalburgDojoIntro_58
PetalburgDojoIntro_57:
# 391 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq PetalburgDojoIntro_60
	goto PetalburgDojoIntro_47

PetalburgDojoIntro_51:
# 400 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 401 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_ANGRY
# 402 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_50
# 405 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 406 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_ANGRY
# 407 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_51
# 410 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 411 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_NORMAL
# 412 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_52
	goto PetalburgDojoIntro_50

PetalburgDojoIntro_54:
# 263 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 264 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_POKEBALL
# 265 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_30
# 266 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_CAMELIA ]
# 267 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_CAMELIA, EMOTE_MENACING
# 268 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_31
	goto PetalburgDojoIntro_53

PetalburgDojoIntro_58:
# 348 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 349 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_CONFUSED
# 350 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_41
# 352 "data/maps/Petalburg_Dojo/scripts.pory"
rebelcatchup:
# 353 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 354 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_TALK
# 355 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_42
# 357 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 358 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_TALK
# 359 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_43
# 362 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 363 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_ANGRY
# 364 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_44
# 367 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 368 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_NORMAL
# 369 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_45
# 371 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 372 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_MENACING
# 373 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_46
# 377 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 378 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_ANGRY
# 379 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_47
# 382 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 383 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_NORMAL
# 384 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_48
# 386 "data/maps/Petalburg_Dojo/scripts.pory"
	setvar VAR_PETALBURG_PHASE, 2
# 387 "data/maps/Petalburg_Dojo/scripts.pory"
	goto endofdojointro
	goto PetalburgDojoIntro_57

PetalburgDojoIntro_60:
# 392 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 393 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_NORMAL
# 394 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoIntro_Text_49
# 395 "data/maps/Petalburg_Dojo/scripts.pory"
	goto rebelcatchup
	goto PetalburgDojoIntro_47


Petalburg_DojoNormanIdle::
# 450 "data/maps/Petalburg_Dojo/scripts.pory"
	lock
# 451 "data/maps/Petalburg_Dojo/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 453 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement 1, Petalburg_DojoNormanIdle_Movement_0
# 454 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement 1
# 456 "data/maps/Petalburg_Dojo/scripts.pory"
	goto_if_unset normandailydiremoneyoffer, Petalburg_DojoNormanIdle_2
Petalburg_DojoNormanIdle_1:
# 487 "data/maps/Petalburg_Dojo/scripts.pory"
normanishappywithplayermoney:
# 488 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_PETALBURG_PHASE, 1
	goto_if_eq Petalburg_DojoNormanIdle_5
Petalburg_DojoNormanIdle_4:
# 527 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 528 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_NORMAL
# 529 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_PETALBURG_PHASE, 2
	goto_if_eq Petalburg_DojoNormanIdle_11
Petalburg_DojoNormanIdle_10:
# 534 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_PETALBURG_PHASE, 3
	goto_if_eq Petalburg_DojoNormanIdle_19
Petalburg_DojoNormanIdle_18:
# 540 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_PETALBURG_PHASE, 4
	goto_if_eq Petalburg_DojoNormanIdle_28
Petalburg_DojoNormanIdle_27:
# 545 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_PETALBURG_PHASE, 5
	goto_if_eq Petalburg_DojoNormanIdle_35
Petalburg_DojoNormanIdle_34:
# 559 "data/maps/Petalburg_Dojo/scripts.pory"
endofnormanidledojo:
# 560 "data/maps/Petalburg_Dojo/scripts.pory"
	removefieldmugshot
# 561 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement 1, PetalburgDojoIntro_Movement_1
# 562 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement 1
# 563 "data/maps/Petalburg_Dojo/scripts.pory"
	release
	return

Petalburg_DojoNormanIdle_2:
# 457 "data/maps/Petalburg_Dojo/scripts.pory"
	checkmoney 1000
# 458 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Petalburg_DojoNormanIdle_8
Petalburg_DojoNormanIdle_7:
# 462 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Petalburg_DojoNormanIdle_16
	goto Petalburg_DojoNormanIdle_1

Petalburg_DojoNormanIdle_5:
# 490 "data/maps/Petalburg_Dojo/scripts.pory"
	goto_if_set lostdojointromultibattle, Petalburg_DojoNormanIdle_14
Petalburg_DojoNormanIdle_13:
# 502 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 503 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_NORMAL
# 504 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox Petalburg_DojoNormanIdle_Text_9
# 506 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 507 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_TALK
# 508 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox Petalburg_DojoNormanIdle_Text_10
# 510 "data/maps/Petalburg_Dojo/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, Petalburg_DojoNormanIdle_Text_11, Petalburg_DojoNormanIdle_Text_12
# 512 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq Petalburg_DojoNormanIdle_22
Petalburg_DojoNormanIdle_21:
# 519 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq Petalburg_DojoNormanIdle_30
	goto Petalburg_DojoNormanIdle_4

Petalburg_DojoNormanIdle_8:
# 459 "data/maps/Petalburg_Dojo/scripts.pory"
	goto normanishappywithplayermoney
	goto Petalburg_DojoNormanIdle_7

Petalburg_DojoNormanIdle_11:
# 530 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox Petalburg_DojoNormanIdle_Text_15
	goto Petalburg_DojoNormanIdle_10

Petalburg_DojoNormanIdle_14:
# 492 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 493 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_ANGRY
# 494 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox Petalburg_DojoNormanIdle_Text_7
# 497 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 498 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_NORMAL
# 499 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox Petalburg_DojoNormanIdle_Text_8
# 500 "data/maps/Petalburg_Dojo/scripts.pory"
	goto repeatdojointrobattle
	goto Petalburg_DojoNormanIdle_13

Petalburg_DojoNormanIdle_16:
# 464 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox Petalburg_DojoNormanIdle_Text_0
# 465 "data/maps/Petalburg_Dojo/scripts.pory"
	showmoneybox 18, 0
# 466 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox Petalburg_DojoNormanIdle_Text_1
# 468 "data/maps/Petalburg_Dojo/scripts.pory"
	dynmultichoice 0, 0, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, Petalburg_DojoNormanIdle_Text_2, Petalburg_DojoNormanIdle_Text_3
# 470 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq Petalburg_DojoNormanIdle_25
Petalburg_DojoNormanIdle_24:
# 471 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq Petalburg_DojoNormanIdle_32
	goto Petalburg_DojoNormanIdle_1

Petalburg_DojoNormanIdle_19:
# 535 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox Petalburg_DojoNormanIdle_Text_16
	goto Petalburg_DojoNormanIdle_18

Petalburg_DojoNormanIdle_22:
# 513 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 514 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_HAPPY
# 515 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox Petalburg_DojoNormanIdle_Text_13
# 516 "data/maps/Petalburg_Dojo/scripts.pory"
	goto agreedtohelpwith104indojo
	goto Petalburg_DojoNormanIdle_21

Petalburg_DojoNormanIdle_25:
	goto Petalburg_DojoNormanIdle_24

Petalburg_DojoNormanIdle_28:
# 541 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox Petalburg_DojoNormanIdle_Text_17
	goto Petalburg_DojoNormanIdle_27

Petalburg_DojoNormanIdle_30:
# 520 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 521 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_ANGRY
# 522 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox Petalburg_DojoNormanIdle_Text_14
# 523 "data/maps/Petalburg_Dojo/scripts.pory"
	goto endofnormanidledojo
	goto Petalburg_DojoNormanIdle_4

Petalburg_DojoNormanIdle_32:
# 473 "data/maps/Petalburg_Dojo/scripts.pory"
	checkplayergender
# 474 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq Petalburg_DojoNormanIdle_38
Petalburg_DojoNormanIdle_37:
# 477 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq Petalburg_DojoNormanIdle_41
Petalburg_DojoNormanIdle_40:
# 481 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox Petalburg_DojoNormanIdle_Text_6
# 483 "data/maps/Petalburg_Dojo/scripts.pory"
	setflag normandailydiremoneyoffer
# 484 "data/maps/Petalburg_Dojo/scripts.pory"
	goto normanishappywithplayermoney
	goto Petalburg_DojoNormanIdle_1

Petalburg_DojoNormanIdle_35:
# 546 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox Petalburg_DojoNormanIdle_Text_18
	goto Petalburg_DojoNormanIdle_34

Petalburg_DojoNormanIdle_38:
# 475 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox Petalburg_DojoNormanIdle_Text_4
	goto Petalburg_DojoNormanIdle_37

Petalburg_DojoNormanIdle_41:
# 478 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox Petalburg_DojoNormanIdle_Text_5
	goto Petalburg_DojoNormanIdle_40


Petalburg_DojoSharpyIdle::
# 568 "data/maps/Petalburg_Dojo/scripts.pory"
	lock
# 569 "data/maps/Petalburg_Dojo/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 570 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement 2, Petalburg_DojoNormanIdle_Movement_0
# 571 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement 2
# 572 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_PETALBURG_PHASE, 1
	goto_if_eq Petalburg_DojoSharpyIdle_2
Petalburg_DojoSharpyIdle_1:
# 577 "data/maps/Petalburg_Dojo/scripts.pory"
	removefieldmugshot
# 578 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement 2, PetalburgDojoIntro_Movement_13
# 579 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement 2
# 581 "data/maps/Petalburg_Dojo/scripts.pory"
	release
	return

Petalburg_DojoSharpyIdle_2:
# 574 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_SHARPY ]
# 575 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_SHARPY, EMOTE_POKEBALL
# 576 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox Petalburg_DojoSharpyIdle_Text_0
	goto Petalburg_DojoSharpyIdle_1


Petalburg_DojoCameliaIdle::
# 585 "data/maps/Petalburg_Dojo/scripts.pory"
	lock
# 586 "data/maps/Petalburg_Dojo/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 587 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement 3, Petalburg_DojoNormanIdle_Movement_0
# 588 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement 3
# 589 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_PETALBURG_PHASE, 1
	goto_if_eq Petalburg_DojoCameliaIdle_2
Petalburg_DojoCameliaIdle_1:
# 603 "data/maps/Petalburg_Dojo/scripts.pory"
	removefieldmugshot
# 604 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement 3, PetalburgDojoIntro_Movement_13
# 605 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement 3
# 606 "data/maps/Petalburg_Dojo/scripts.pory"
	release
	return

Petalburg_DojoCameliaIdle_2:
# 591 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_CAMELIA ]
# 592 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_CAMELIA, EMOTE_CONFUSED
# 594 "data/maps/Petalburg_Dojo/scripts.pory"
	checkplayergender
# 595 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq Petalburg_DojoCameliaIdle_5
Petalburg_DojoCameliaIdle_4:
# 597 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq Petalburg_DojoCameliaIdle_8
Petalburg_DojoCameliaIdle_7:
# 600 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_CAMELIA ]
# 601 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_CAMELIA, EMOTE_NORMAL
# 602 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox Petalburg_DojoCameliaIdle_Text_2
	goto Petalburg_DojoCameliaIdle_1

Petalburg_DojoCameliaIdle_5:
# 596 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox Petalburg_DojoCameliaIdle_Text_0
	goto Petalburg_DojoCameliaIdle_4

Petalburg_DojoCameliaIdle_8:
# 598 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox Petalburg_DojoCameliaIdle_Text_1
	goto Petalburg_DojoCameliaIdle_7


PetalburgDojoNoRoomAccess::
# 610 "data/maps/Petalburg_Dojo/scripts.pory"
	lock
# 611 "data/maps/Petalburg_Dojo/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 612 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement 1, Petalburg_DojoNormanIdle_Movement_0
# 613 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement 1
# 615 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 616 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_NORMAL
# 617 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoNoRoomAccess_Text_0
# 618 "data/maps/Petalburg_Dojo/scripts.pory"
	closemessage
# 619 "data/maps/Petalburg_Dojo/scripts.pory"
	removefieldmugshot
# 620 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement 1, PetalburgDojoIntro_Movement_1
# 621 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PetalburgDojoNoRoomAccess_Movement_0
# 622 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 625 "data/maps/Petalburg_Dojo/scripts.pory"
	release
	return


Petalburg_DojoNormanBeforeYouGo::
# 630 "data/maps/Petalburg_Dojo/scripts.pory"
	lock
# 631 "data/maps/Petalburg_Dojo/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 635 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 636 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_NORMAL
# 637 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox Petalburg_DojoNormanBeforeYouGo_Text_0
# 639 "data/maps/Petalburg_Dojo/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Petalburg_DojoNormanBeforeYouGo_Movement_0
# 640 "data/maps/Petalburg_Dojo/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 642 "data/maps/Petalburg_Dojo/scripts.pory"
	checkplayergender
# 643 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_RESULT, MALE
	goto_if_eq Petalburg_DojoNormanBeforeYouGo_2
Petalburg_DojoNormanBeforeYouGo_1:
# 648 "data/maps/Petalburg_Dojo/scripts.pory"
	compare VAR_RESULT, FEMALE
	goto_if_eq Petalburg_DojoNormanBeforeYouGo_5
Petalburg_DojoNormanBeforeYouGo_4:
# 654 "data/maps/Petalburg_Dojo/scripts.pory"
	setvar VAR_PETALBURG_PHASE, 3
# 655 "data/maps/Petalburg_Dojo/scripts.pory"
	setflag rebelsunblockarcade
# 656 "data/maps/Petalburg_Dojo/scripts.pory"
	removefieldmugshot
# 657 "data/maps/Petalburg_Dojo/scripts.pory"
	release
	return

Petalburg_DojoNormanBeforeYouGo_2:
# 644 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 645 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_HAPPY
# 646 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox Petalburg_DojoNormanBeforeYouGo_Text_1
	goto Petalburg_DojoNormanBeforeYouGo_1

Petalburg_DojoNormanBeforeYouGo_5:
# 649 "data/maps/Petalburg_Dojo/scripts.pory"
	setspeaker [ SP_NAME_NORMAN ]
# 650 "data/maps/Petalburg_Dojo/scripts.pory"
	createfieldmugshot MUGSHOT_NORMAN, EMOTE_HAPPY
# 651 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox Petalburg_DojoNormanBeforeYouGo_Text_2
	goto Petalburg_DojoNormanBeforeYouGo_4


PetalburgDojoGymStatue::
# 668 "data/maps/Petalburg_Dojo/scripts.pory"
	lock
# 669 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgDojoGymStatue_Text_0
# 670 "data/maps/Petalburg_Dojo/scripts.pory"
	releaseall
	return


PetalburgSharpyRoomSign::
# 674 "data/maps/Petalburg_Dojo/scripts.pory"
	lock
# 675 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgSharpyRoomSign_Text_0
# 676 "data/maps/Petalburg_Dojo/scripts.pory"
	releaseall
	return


PetalburgCameliaRoomSign::
# 680 "data/maps/Petalburg_Dojo/scripts.pory"
	lock
# 681 "data/maps/Petalburg_Dojo/scripts.pory"
	msgbox PetalburgCameliaRoomSign_Text_0
# 682 "data/maps/Petalburg_Dojo/scripts.pory"
	releaseall
	return


# 51 "data/maps/Petalburg_Dojo/scripts.pory"
PetalburgDojoIntro_Movement_0:
# 51 "data/maps/Petalburg_Dojo/scripts.pory"
	emote_exclamation_mark
	step_end

# 61 "data/maps/Petalburg_Dojo/scripts.pory"
PetalburgDojoIntro_Movement_1:
# 61 "data/maps/Petalburg_Dojo/scripts.pory"
	face_down
	step_end

# 64 "data/maps/Petalburg_Dojo/scripts.pory"
PetalburgDojoIntro_Movement_2:
# 64 "data/maps/Petalburg_Dojo/scripts.pory"
	face_down
# 64 "data/maps/Petalburg_Dojo/scripts.pory"
	emote_exclamation_mark
	step_end

# 80 "data/maps/Petalburg_Dojo/scripts.pory"
PetalburgDojoIntro_Movement_3:
# 80 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_in_place_right
	step_end

# 101 "data/maps/Petalburg_Dojo/scripts.pory"
PetalburgDojoIntro_Movement_4:
# 101 "data/maps/Petalburg_Dojo/scripts.pory"
	emote_x
	step_end

# 117 "data/maps/Petalburg_Dojo/scripts.pory"
PetalburgDojoIntro_Movement_5:
# 117 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_in_place_down
# 117 "data/maps/Petalburg_Dojo/scripts.pory"
	emote_exclamation_mark
	step_end

# 129 "data/maps/Petalburg_Dojo/scripts.pory"
PetalburgDojoIntro_Movement_6:
# 129 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_right
# 129 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_right
# 129 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_right
# 129 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_up
# 129 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_up
	step_end

# 134 "data/maps/Petalburg_Dojo/scripts.pory"
PetalburgDojoIntro_Movement_7:
# 134 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_right
# 134 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_right
# 134 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_up
# 134 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_up
	step_end

# 139 "data/maps/Petalburg_Dojo/scripts.pory"
PetalburgDojoIntro_Movement_8:
# 139 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_right
# 139 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_up
# 139 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_up
	step_end

# 144 "data/maps/Petalburg_Dojo/scripts.pory"
PetalburgDojoIntro_Movement_9:
# 144 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_up
# 144 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_up
	step_end

# 149 "data/maps/Petalburg_Dojo/scripts.pory"
PetalburgDojoIntro_Movement_10:
# 149 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_left
# 149 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_up
# 149 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_up
	step_end

# 154 "data/maps/Petalburg_Dojo/scripts.pory"
PetalburgDojoIntro_Movement_11:
# 154 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_left
# 154 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_left
# 154 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_up
# 154 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_up
	step_end

# 159 "data/maps/Petalburg_Dojo/scripts.pory"
PetalburgDojoIntro_Movement_12:
# 159 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_left
# 159 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_left
# 159 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_left
# 159 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_up
# 159 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_up
	step_end

# 163 "data/maps/Petalburg_Dojo/scripts.pory"
PetalburgDojoIntro_Movement_13:
# 163 "data/maps/Petalburg_Dojo/scripts.pory"
	face_up
	step_end

# 187 "data/maps/Petalburg_Dojo/scripts.pory"
PetalburgDojoIntro_Movement_14:
# 187 "data/maps/Petalburg_Dojo/scripts.pory"
	face_right
	step_end

# 199 "data/maps/Petalburg_Dojo/scripts.pory"
PetalburgDojoIntro_Movement_15:
# 199 "data/maps/Petalburg_Dojo/scripts.pory"
	face_left
	step_end

# 244 "data/maps/Petalburg_Dojo/scripts.pory"
PetalburgDojoIntro_Movement_16:
# 244 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_left
# 244 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_left
# 244 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_in_place_right
	step_end

# 246 "data/maps/Petalburg_Dojo/scripts.pory"
PetalburgDojoIntro_Movement_17:
# 246 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_down
# 246 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_left
# 246 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_left
# 246 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_in_place_right
	step_end

# 248 "data/maps/Petalburg_Dojo/scripts.pory"
PetalburgDojoIntro_Movement_18:
# 248 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_right
# 248 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_up
# 248 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_in_place_left
	step_end

# 250 "data/maps/Petalburg_Dojo/scripts.pory"
PetalburgDojoIntro_Movement_19:
# 250 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_right
# 250 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_right
# 250 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_right
# 250 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_down
# 250 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_in_place_left
	step_end

# 258 "data/maps/Petalburg_Dojo/scripts.pory"
PetalburgDojoIntro_Movement_20:
# 258 "data/maps/Petalburg_Dojo/scripts.pory"
	jump_in_place_left
	step_end

# 306 "data/maps/Petalburg_Dojo/scripts.pory"
PetalburgDojoIntro_Movement_21:
# 306 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_right
# 306 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_right
# 306 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_in_place_down
	step_end

# 307 "data/maps/Petalburg_Dojo/scripts.pory"
PetalburgDojoIntro_Movement_22:
# 307 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_right
# 307 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_right
# 307 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_in_place_up
	step_end

# 309 "data/maps/Petalburg_Dojo/scripts.pory"
PetalburgDojoIntro_Movement_23:
# 309 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_right
# 309 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_up
	step_end

# 310 "data/maps/Petalburg_Dojo/scripts.pory"
PetalburgDojoIntro_Movement_24:
# 310 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_fast_up
# 310 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_fast_up
# 310 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_fast_up
# 310 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_fast_left
# 310 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_fast_left
# 310 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_fast_left
# 310 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_fast_left
# 310 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_fast_left
# 310 "data/maps/Petalburg_Dojo/scripts.pory"
	face_up
	step_end

# 321 "data/maps/Petalburg_Dojo/scripts.pory"
PetalburgDojoIntro_Movement_25:
# 321 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_up
	step_end

# 453 "data/maps/Petalburg_Dojo/scripts.pory"
Petalburg_DojoNormanIdle_Movement_0:
# 453 "data/maps/Petalburg_Dojo/scripts.pory"
	face_player
	step_end

# 621 "data/maps/Petalburg_Dojo/scripts.pory"
PetalburgDojoNoRoomAccess_Movement_0:
# 621 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_down
	step_end

# 639 "data/maps/Petalburg_Dojo/scripts.pory"
Petalburg_DojoNormanBeforeYouGo_Movement_0:
# 639 "data/maps/Petalburg_Dojo/scripts.pory"
	walk_in_place_up
	step_end

PetalburgDojoIntro_Text_0:
# 58 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "{PLAYER}... is that you?$"

PetalburgDojoIntro_Text_1:
# 74 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Oh, hello, {PLAYER}!$"

PetalburgDojoIntro_Text_2:
# 78 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "You really stood me up in {COLOR GREEN}Route 103{COLOR DARK_GRAY}! I\n"
	.string "waited for AGES!$"

PetalburgDojoIntro_Text_3:
# 84 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "He's exaggerating. He was only there\n"
	.string "for five minutes.$"

PetalburgDojoIntro_Text_4:
# 87 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Oh, hello, {PLAYER}! You came!$"

PetalburgDojoIntro_Text_5:
# 91 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "You should have come for a rematch on\n"
	.string "Route 103 - I knew you went easy on me!$"

PetalburgDojoIntro_Text_6:
# 95 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Oh hi {PLAYER} - you came! Took you\n"
	.string "your sweet time!$"

PetalburgDojoIntro_Text_7:
# 103 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Oh, so you know each other? I guess\n"
	.string "Hoenn is a small place.$"

PetalburgDojoIntro_Text_8:
# 109 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Sharpy, Camelia - in case you didn't\n"
	.string "know, {PLAYER} is my grandson.$"

PetalburgDojoIntro_Text_9:
# 111 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Sharpy, Camelia - in case you didn't\n"
	.string "know, {PLAYER} is my granddaugther.$"

PetalburgDojoIntro_Text_10:
# 119 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Oh? I knew you were special when I saw\n"
	.string "you! My intuition never misses!$"

PetalburgDojoIntro_Text_11:
# 123 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Now, don't stand there, {PLAYER} -\n"
	.string "join us.$"

PetalburgDojoIntro_Text_12:
# 169 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "{PLAYER}... I know you've been...\n"
	.string "“sick”, for a while.$"

PetalburgDojoIntro_Text_13:
# 173 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Are you up to date with things in\n"
	.string "Hoenn?$"

PetalburgDojoIntro_Text_14:
# 175 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "I am$"

PetalburgDojoIntro_Text_15:
# 175 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "I am not$"

PetalburgDojoIntro_Text_16:
# 180 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Then you know about {COLOR BLUE}Devon{COLOR DARK_GRAY} and its\n"
	.string "questionable policies. Like Safemon.$"

PetalburgDojoIntro_Text_17:
# 184 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "We've been protesting against {COLOR BLUE}Devon{COLOR DARK_GRAY} in\n"
	.string "front of their closest lab, in {COLOR GREEN}Route\l"
	.string "104{COLOR DARK_GRAY}, but...$"

PetalburgDojoIntro_Text_18:
# 191 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "They're not listening to us. So we're\n"
	.string "planning a “bolder” approach.$"

PetalburgDojoIntro_Text_19:
# 197 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "We want to liberate the Safemon that\n"
	.string "are held captive there.$"

PetalburgDojoIntro_Text_20:
# 203 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Yeah! But no battles, and no stealing\n"
	.string "stuff like {COLOR RED}Rebels{COLOR DARK_GRAY} do.$"

PetalburgDojoIntro_Text_21:
# 208 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Just freeing those poor Safemon. Get in\n"
	.string "and get out, all stealthy like!$"

PetalburgDojoIntro_Text_22:
# 214 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "I know it's sudden, {PLAYER} - but if\n"
	.string "you believe this is right...$"

PetalburgDojoIntro_Text_23:
# 218 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Will you help us liberate the Safemon\n"
	.string "that {COLOR BLUE}Devon{COLOR DARK_GRAY} keeps in {COLOR GREEN}Route 104{COLOR DARK_GRAY}?$"

PetalburgDojoIntro_Text_24:
# 222 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "I will$"

PetalburgDojoIntro_Text_25:
# 222 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "I will not$"

PetalburgDojoIntro_Text_26:
# 227 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Excellent. Now, while it is true our\n"
	.string "methods will be pacific...$"

PetalburgDojoIntro_Text_27:
# 233 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "We need to be prepared for everything!\n"
	.string "So we were going to do a battle!$"

PetalburgDojoIntro_Text_28:
# 237 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Come with me, {PLAYER}. We will face\n"
	.string "Sharpy and Camelia in a double battle.$"

PetalburgDojoIntro_Text_29:
# 255 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Now focus, you two. And no bickering\n"
	.string "between each other this time.$"

PetalburgDojoIntro_Text_30:
# 265 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Of course - it's rematch time,\n"
	.string "{PLAYER}$"

PetalburgDojoIntro_Text_31:
# 268 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Now it's my turn to get to battle you!\n"
	.string "I'm kind of excited.$"

PetalburgDojoIntro_Text_32:
# 273 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "You got it - let's do this, Camelia!$"

PetalburgDojoIntro_Text_33:
# 277 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "You better not drag me down, Sharpy!$"

PetalburgDojoIntro_Text_34:
# 292 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Now, no need to get upset. You two did\n"
	.string "remarkably well.$"

PetalburgDojoIntro_Text_35:
# 296 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Now go back to your rooms, and get\n"
	.string "everything ready. I need to go over one\l"
	.string "last thing with {PLAYER}.$"

PetalburgDojoIntro_Text_36:
# 301 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Gotcha! See you later, {PLAYER}.$"

PetalburgDojoIntro_Text_37:
# 335 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "{PLAYER}... before we set out for\n"
	.string "{COLOR GREEN}Route 104{COLOR DARK_GRAY}, there's something I need\l"
	.string "your help with.$"

PetalburgDojoIntro_Text_38:
# 343 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "We went over {COLOR BLUE}Devon Co.{COLOR DARK_GRAY} - but do you\n"
	.string "know about {COLOR RED}Rebels{COLOR DARK_GRAY} too?$"

PetalburgDojoIntro_Text_39:
# 345 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "I do$"

PetalburgDojoIntro_Text_40:
# 345 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "I don't$"

PetalburgDojoIntro_Text_41:
# 350 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Hmm... your face tells me you have met\n"
	.string "them, even.$"

PetalburgDojoIntro_Text_42:
# 355 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "{COLOR RED}Rebels{COLOR DARK_GRAY} are a troublesome bunch, but\n"
	.string "they do not worry me as much as {COLOR BLUE}Devon{COLOR DARK_GRAY}.$"

PetalburgDojoIntro_Text_43:
# 359 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "They are a reactionary force to {COLOR BLUE}Devon{COLOR DARK_GRAY}.\n"
	.string "If we deal with {COLOR BLUE}Devon{COLOR DARK_GRAY}, the {COLOR RED}Rebels{COLOR DARK_GRAY}\l"
	.string "situation should sort itself out.$"

PetalburgDojoIntro_Text_44:
# 364 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "That said... after they lost {COLOR GREEN}Oldale\n"
	.string "Warehouse{COLOR DARK_GRAY}, I hear they want to occupy\l"
	.string "the {COLOR GREEN}Devon Lab{COLOR DARK_GRAY} in {COLOR GREEN}Route 104{COLOR DARK_GRAY} next.$"

PetalburgDojoIntro_Text_45:
# 369 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "If they do that, our reivindication will\n"
	.string "be tarnished with their vandalism.$"

PetalburgDojoIntro_Text_46:
# 373 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "To avoid that, I want you to go see the\n"
	.string "{COLOR RED}Rebel Leader{COLOR DARK_GRAY} in Petalburg, and ask him\l"
	.string "and his {COLOR RED}Rebels{COLOR DARK_GRAY} leave {COLOR GREEN}Route 104{COLOR DARK_GRAY} alone.$"

PetalburgDojoIntro_Text_47:
# 379 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "He is a... problematic man. But he owes\n"
	.string "me one, and I know he will agree.$"

PetalburgDojoIntro_Text_48:
# 384 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "He should be in {COLOR GREEN}Petalburg Arcade{COLOR DARK_GRAY}, the\n"
	.string "building in front of the dojo.\p"
	.string "Don't delay. We will wait here for you.$"

PetalburgDojoIntro_Text_49:
# 394 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Really? I heard they were causing\n"
	.string "trouble in Oldale recently.$"

PetalburgDojoIntro_Text_50:
# 402 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "I understand... after the war, you must\n"
	.string "be tired of fighting..$"

PetalburgDojoIntro_Text_51:
# 407 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Perhaps seeing more of Petalburg, and\n"
	.string "its surroundings, will change your mind.$"

PetalburgDojoIntro_Text_52:
# 412 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "If it does, our offer will stand. Take\n"
	.string "care, {PLAYER}.$"

PetalburgDojoIntro_Text_53:
# 421 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Really? I thought Balsam or Birch would\n"
	.string "have caught you up.$"

PetalburgDojoIntro_Text_54:
# 426 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Well, to make a long story short...$"

PetalburgDojoIntro_Text_55:
# 431 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Little by little, {COLOR BLUE}Devon{COLOR DARK_GRAY} has been seizing\n"
	.string "control of Hoenn.\p"
	.string "They did some good things at first, like\n"
	.string "rebuilding infraestructure, and getting\l"
	.string "Pokémon Centers back in order.$"

PetalburgDojoIntro_Text_56:
# 437 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "But then they began to privatize said\n"
	.string "centers, absorb Pokémarts, build roads\l"
	.string "without regard to nature, put tolls on\l"
	.string "travel... The list goes on and on.\p"
	.string "And to top it all off... they began to\n"
	.string "turn Pokémon into Safemon.$"

Petalburg_DojoNormanIdle_Text_0:
# 464 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "{PLAYER}... I couldn't help but notice.\n"
	.string "Your wallet looks very thin.$"

Petalburg_DojoNormanIdle_Text_1:
# 466 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Do you need some money?$"

Petalburg_DojoNormanIdle_Text_2:
# 468 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Yes$"

Petalburg_DojoNormanIdle_Text_3:
# 468 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "No$"

Petalburg_DojoNormanIdle_Text_4:
# 475 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "I see... I understand your wish for\n"
	.string "independence. Your father was the\l"
	.string "same.$"

Petalburg_DojoNormanIdle_Text_5:
# 478 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "I see... I understand your wish for\n"
	.string "independence. Your mother was the\l"
	.string "same.$"

Petalburg_DojoNormanIdle_Text_6:
# 481 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "But I want you to have some more\n"
	.string "pokeyen on you, or I might nag you\l"
	.string "about this some other day.\p"
	.string "Now, onto other matters...$"

Petalburg_DojoNormanIdle_Text_7:
# 494 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Now, don't feel ashamed, {PLAYER}.\n"
	.string "After a year at home, it's natural your\l"
	.string "training skills have rusted a little.$"

Petalburg_DojoNormanIdle_Text_8:
# 499 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Let's practice some more. We need to be\n"
	.string "prepared for the unexpected.$"

Petalburg_DojoNormanIdle_Text_9:
# 504 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "You're back, {PLAYER}, and we're glad\n"
	.string "you are.$"

Petalburg_DojoNormanIdle_Text_10:
# 508 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Have you changed your mind about\n"
	.string "helping us free those Safemon?$"

Petalburg_DojoNormanIdle_Text_11:
# 510 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "I will help$"

Petalburg_DojoNormanIdle_Text_12:
# 510 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "I won't help$"

Petalburg_DojoNormanIdle_Text_13:
# 515 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "I knew I could count on you. Now, while\n"
	.string "our intentions are pacific...$"

Petalburg_DojoNormanIdle_Text_14:
# 522 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "I am sorry to hear that... but you are in\n"
	.string "your right to refuse.$"

Petalburg_DojoNormanIdle_Text_15:
# 530 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Thank you, {PLAYER}. I would go to\n"
	.string "speak with my acquaintance myself...\p"
	.string "But me being seen in the arcade would\n"
	.string "only link our actions to the {COLOR RED}Rebels{COLOR DARK_GRAY}.\p"
	.string "I am too well known. You, on the other\n"
	.string "hand, should pass unnoticed.$"

Petalburg_DojoNormanIdle_Text_16:
# 535 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "{PLAYER} - Did you speak with my\n"
	.string "acquaintance yet?\p"
	.string "As the leader of the {COLOR RED}Rebels{COLOR DARK_GRAY}, you will\n"
	.string "most likely find him in their base.\p"
	.string "And that's {COLOR GREEN}Petalburg Arcade{COLOR DARK_GRAY}. Of course,\n"
	.string "that's just their legal front.\p"
	.string "Just be careful. They are a rowdy bunch.$"

Petalburg_DojoNormanIdle_Text_17:
# 541 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "{PLAYER} - Did you speak with my\n"
	.string "acquaintance yet?\p"
	.string "Hmm... so one of his henchmen is blocking\n"
	.string "the way to his office.\p"
	.string "Tell him I sent you. He may let you\n"
	.string "through then.$"

Petalburg_DojoNormanIdle_Text_18:
# 546 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "{PLAYER} - Did you speak with my\n"
	.string "acquaintance yet?\p"
	.string "Hmm... so only Rebels can meet with him?\n"
	.string "Who does he think he is...?\p"
	.string "Of course, you should not join the\n"
	.string "Rebels. They are nothing but\l"
	.string "troublemakers.\p"
	.string "But if you could pretend to join, just\n"
	.string "long enough to meet him...\p"
	.string "I'm sorry. I did not realize this would\n"
	.string "be so difficult.\p"
	.string "Perhaps we'll need to call off the\n"
	.string "operation, after all...$"

Petalburg_DojoSharpyIdle_Text_0:
# 576 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Don't worry, freeing those Safemon\n"
	.string "should be cinch-Trapinch for us three!$"

Petalburg_DojoCameliaIdle_Text_0:
# 596 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "If you are Norman's grandson, then that\n"
	.string "means your parents are...$"

Petalburg_DojoCameliaIdle_Text_1:
# 598 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "If you are Norman's granddaugther,\n"
	.string "then that means your parents are...$"

Petalburg_DojoCameliaIdle_Text_2:
# 602 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Well, I understand if you prefer to stay\n"
	.string "away from conflict.$"

PetalburgDojoNoRoomAccess_Text_0:
# 617 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "You know this dojo, {PLAYER}. There's\n"
	.string "no exit that way.$"

Petalburg_DojoNormanBeforeYouGo_Text_0:
# 637 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Oh, and... {PLAYER}?$"

Petalburg_DojoNormanBeforeYouGo_Text_1:
# 646 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Good job on that battle. You're a good\n"
	.string "trainer. Just like your father.$"

Petalburg_DojoNormanBeforeYouGo_Text_2:
# 651 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Good job on that battle. You're a good\n"
	.string "trainer. Just like your mother.$"

PetalburgDojoGymStatue_Text_0:
# 669 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "“Petalburg Dojo.” The word “dojo”\n"
	.string "seems carved on top of another.$"

PetalburgSharpyRoomSign_Text_0:
# 675 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "“Sharpy's Room.”$"

PetalburgCameliaRoomSign_Text_0:
# 681 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "“Camelia's Room.”\n"
	.string "Knock before entering!$"

Camelia_MultiOutro::
# 660 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "I want {PLAYER} as partner next\ntime...$"

Sharpy_MultiOutro::
# 663 "data/maps/Petalburg_Dojo/scripts.pory"
	.string "Oh yeah!? Right back at you! Bleeeh!$"
