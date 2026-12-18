#include "constants/abilities.h"
#include "species_info/shared_dex_text.h"
#include "species_info/shared_front_pic_anims.h"

// Macros for ease of use.

#define EVOLUTION(...) (const struct Evolution[]) { __VA_ARGS__, { EVOLUTIONS_END }, }
#define CONDITIONS(...) ((const struct EvolutionParam[]) { __VA_ARGS__, {CONDITIONS_END} })

#define ANIM_FRAMES(...) (const union AnimCmd *const[]) { sAnim_GeneralFrame0, (const union AnimCmd[]) { __VA_ARGS__ ANIMCMD_END, }, }

#if P_FOOTPRINTS
#define FOOTPRINT(sprite) .footprint = gMonFootprint_## sprite,
#else
#define FOOTPRINT(sprite)
#endif

#if B_ENEMY_MON_SHADOW_STYLE >= GEN_4 && P_GBA_STYLE_SPECIES_GFX == FALSE
#define SHADOW(x, y, size)  .enemyShadowXOffset = x, .enemyShadowYOffset = y, .enemyShadowSize = size,
#define NO_SHADOW           .suppressEnemyShadow = TRUE,
#else
#define SHADOW(x, y, size)  .enemyShadowXOffset = 0, .enemyShadowYOffset = 0, .enemyShadowSize = 0,
#define NO_SHADOW           .suppressEnemyShadow = FALSE,
#endif

#define SIZE_32x32 1
#define SIZE_64x64 0

// Set .compressed = OW_GFX_COMPRESS
#define COMP OW_GFX_COMPRESS

#if OW_POKEMON_OBJECT_EVENTS
#if OW_PKMN_OBJECTS_SHARE_PALETTES == FALSE
#define OVERWORLD_PAL(...)                                  \
    .overworldPalette = DEFAULT(NULL, __VA_ARGS__),         \
    .overworldShinyPalette = DEFAULT_2(NULL, __VA_ARGS__),
#if P_GENDER_DIFFERENCES
#define OVERWORLD_PAL_FEMALE(...)                                 \
    .overworldPaletteFemale = DEFAULT(NULL, __VA_ARGS__),         \
    .overworldShinyPaletteFemale = DEFAULT_2(NULL, __VA_ARGS__),
#else
#define OVERWORLD_PAL_FEMALE(...)
#endif //P_GENDER_DIFFERENCES
#else
#define OVERWORLD_PAL(...)
#define OVERWORLD_PAL_FEMALE(...)
#endif //OW_PKMN_OBJECTS_SHARE_PALETTES == FALSE

#define OVERWORLD_DATA(picTable, _size, shadow, _tracks, _anims)                                                                     \
{                                                                                                                                       \
    .tileTag = TAG_NONE,                                                                                                                \
    .paletteTag = OBJ_EVENT_PAL_TAG_DYNAMIC,                                                                                            \
    .reflectionPaletteTag = OBJ_EVENT_PAL_TAG_NONE,                                                                                     \
    .size = (_size == SIZE_32x32 ? 512 : 2048),                                                                                         \
    .width = (_size == SIZE_32x32 ? 32 : 64),                                                                                           \
    .height = (_size == SIZE_32x32 ? 32 : 64),                                                                                          \
    .paletteSlot = PALSLOT_NPC_1,                                                                                                       \
    .shadowSize = shadow,                                                                                                               \
    .inanimate = FALSE,                                                                                                                 \
    .compressed = COMP,                                                                                                                 \
    .tracks = _tracks,                                                                                                                  \
    .oam = (_size == SIZE_32x32 ? &gObjectEventBaseOam_32x32 : &gObjectEventBaseOam_64x64),                                             \
    .subspriteTables = (_size == SIZE_32x32 ? sOamTables_32x32 : sOamTables_64x64),                                                     \
    .anims = _anims,                                                                                                                    \
    .images = picTable,                                                                                                                 \
    .affineAnims = gDummySpriteAffineAnimTable,                                                                                         \
}

#define OVERWORLD(objEventPic, _size, shadow, _tracks, _anims, ...)                                 \
    .overworldData = OVERWORLD_DATA(objEventPic, _size, shadow, _tracks, _anims),                   \
    OVERWORLD_PAL(__VA_ARGS__)

#if P_GENDER_DIFFERENCES
#define OVERWORLD_FEMALE(objEventPic, _size, shadow, _tracks, _anims, ...)                          \
    .overworldDataFemale = OVERWORLD_DATA(objEventPic, _size, shadow, _tracks, _anims),             \
    OVERWORLD_PAL_FEMALE(__VA_ARGS__)
#else
#define OVERWORLD_FEMALE(...)
#endif //P_GENDER_DIFFERENCES

#else
#define OVERWORLD(...)
#define OVERWORLD_FEMALE(...)
#define OVERWORLD_PAL(...)
#define OVERWORLD_PAL_FEMALE(...)
#endif //OW_POKEMON_OBJECT_EVENTS

// Maximum value for a female Pokémon is 254 (MON_FEMALE) which is 100% female.
// 255 (MON_GENDERLESS) is reserved for genderless Pokémon.
#define PERCENT_FEMALE(percent) min(254, ((percent * 255) / 100))

#define MON_TYPES(type1, ...) { type1, DEFAULT(type1, __VA_ARGS__) }
#define MON_EGG_GROUPS(group1, ...) { group1, DEFAULT(group1, __VA_ARGS__) }

#define FLIP    0
#define NO_FLIP 1

const struct SpeciesInfo gSpeciesInfo[] =
{
    [SPECIES_NONE] =
    {
        .speciesName = _("??????????"),
        .cryId = CRY_NONE,
        .natDexNum = NATIONAL_DEX_NONE,
        .categoryName = _("Unknown"),
        .height = 0,
        .weight = 0,
        .description = gFallbackPokedexText,
        .pokemonScale = 256,
        .pokemonOffset = 0,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_CircledQuestionMark,
        .frontPicSize = MON_COORDS_SIZE(40, 40),
        .frontPicYOffset = 12,
        .frontAnimFrames = sAnims_TwoFramePlaceHolder,
        .frontAnimId = ANIM_V_SQUISH_AND_BOUNCE,
        .backPic = gMonBackPic_CircledQuestionMark,
        .backPicSize = MON_COORDS_SIZE(40, 40),
        .backPicYOffset = 12,
        .backAnimId = BACK_ANIM_NONE,
        .palette = gMonPalette_CircledQuestionMark,
        .shinyPalette = gMonShinyPalette_CircledQuestionMark,
        .iconSprite = gMonIcon_QuestionMark,
        .iconPalIndex = 0,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        FOOTPRINT(QuestionMark)
        SHADOW(-1, 0, SHADOW_SIZE_M)
    #if OW_POKEMON_OBJECT_EVENTS
        .overworldData = {
            .tileTag = TAG_NONE,
            .paletteTag = OBJ_EVENT_PAL_TAG_SUBSTITUTE,
            .reflectionPaletteTag = OBJ_EVENT_PAL_TAG_NONE,
            .size = 512,
            .width = 32,
            .height = 32,
            .paletteSlot = PALSLOT_NPC_1,
            .shadowSize = SHADOW_SIZE_M,
            .inanimate = FALSE,
            .compressed = COMP,
            .tracks = TRACKS_FOOT,
            .oam = &gObjectEventBaseOam_32x32,
            .subspriteTables = sOamTables_32x32,
            .anims = sAnimTable_Following,
            .images = sPicTable_Substitute,
            .affineAnims = gDummySpriteAffineAnimTable,
        },
    #endif
        .levelUpLearnset = sNoneLevelUpLearnset,
        .teachableLearnset = sNoneTeachableLearnset,
        .eggMoveLearnset = sNoneEggMoveLearnset,
    },

    #include "species_info/gen_1_families.h"
    #include "species_info/gen_2_families.h"
    #include "species_info/gen_3_families.h"
    #include "species_info/gen_4_families.h"
    #include "species_info/gen_5_families.h"
    #include "species_info/gen_6_families.h"
    #include "species_info/gen_7_families.h"
    #include "species_info/gen_8_families.h"
    #include "species_info/gen_9_families.h"

    [SPECIES_EGG] =
    {
        .frontPic = gMonFrontPic_Egg,
        .frontPicSize = MON_COORDS_SIZE(24, 24),
        .frontPicYOffset = 20,
        .backPic = gMonFrontPic_Egg,
        .backPicSize = MON_COORDS_SIZE(24, 24),
        .backPicYOffset = 20,
        .palette = gMonPalette_Egg,
        .shinyPalette = gMonPalette_Egg,
        .iconSprite = gMonIcon_Egg,
        .iconPalIndex = 1,
    },

    [SPECIES_PIKACHU_SAFE] =
    {
        .baseHP        = 90, //35
        .baseAttack    = 70, //55
        .baseDefense   = 60, //40
        .baseSpeed     = 20, //90
        .baseSpAttack  = 30, //50
        .baseSpDefense = 50, //50
        .types = MON_TYPES(TYPE_NORMAL, TYPE_ELECTRIC),
        .catchRate = 190,
        .expYield = PIKACHU_EXP_YIELD,
        .evYield_HP = 2,
        .itemCommon = ITEM_REVIVAL_HERB,
        .itemRare = ITEM_MAGNET,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 10,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_FIELD, EGG_GROUP_FAIRY),
        .abilities = { ABILITY_THICK_FAT, ABILITY_GLUTTONY, ABILITY_MOTOR_DRIVE },
        .bodyColor = BODY_COLOR_YELLOW,
        .speciesName = _("Purachu"),
        .cryId = CRY_PIKACHU,
        .natDexNum = NATIONAL_DEX_PIKACHU_SAFE,
        .categoryName = _("Unplugged"),
        .height = 4,
        .weight = 60,
        .description = COMPOUND_STRING(
            "It can't generate electricity on its own,\n"
            "so it charges up by connecting its tail to\n"
            "a power source. It'll discharge it if its\n"
            "cheeks are pressed."),
        .pokemonScale = 479,
        .pokemonOffset = 19,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Pikachu_Safe,
        .frontPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(64, 64) : MON_COORDS_SIZE(64, 64),
        .frontPicYOffset = 9,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 15),
            ANIMCMD_FRAME(1, 60),
            ANIMCMD_FRAME(1, 15),
            ANIMCMD_FRAME(0, 1),
        ),
        .frontAnimId = ANIM_V_STRETCH,
        .frontAnimDelay = P_GBA_STYLE_SPECIES_GFX ? 0 : 25,
        .backPic = gMonBackPic_Pikachu_Safe,
        .backPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(64, 64) : MON_COORDS_SIZE(64, 64),
        .backPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 7 : 4,
        .backAnimId = BACK_ANIM_V_STRETCH,
        .palette = gMonPalette_Pikachu_Safe,    
        .shinyPalette = gMonShinyPalette_Pikachu_Safe,
        .iconSprite = gMonIcon_Pikachu_Safe,
        .iconPalIndex = 1,
#if P_GENDER_DIFFERENCES
        .frontPicFemale = gMonFrontPic_Pikachu_Safe,
        .frontPicSizeFemale = MON_COORDS_SIZE(48, 48),
        .backPicFemale = gMonBackPic_Pikachu_Safe,
        .backPicSizeFemale = MON_COORDS_SIZE(64, 56),
    #if P_CUSTOM_GENDER_DIFF_ICONS == TRUE
        .iconSpriteFemale = gMonIcon_Pikachu_Safe,
        .iconPalIndexFemale = 1,
    #endif //P_CUSTOM_GENDER_DIFF_ICONS
#endif //P_GENDER_DIFFERENCES
        SHADOW(-3, 5, SHADOW_SIZE_M)
        OVERWORLD(
            sPicTable_Pikachu_Safe,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Pikachu_Safe,
            gShinyOverworldPalette_Pikachu_Safe
        )
        OVERWORLD_FEMALE(
            sPicTable_Pikachu_Safe,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following
        )
        FOOTPRINT(Pikachu)
        .levelUpLearnset = sPikachuSafeLevelUpLearnset,
        .teachableLearnset = sPikachuSafeTeachableLearnset,
        .eggMoveLearnset = sPikachuSafeEggMoveLearnset,
        .amiePetZone = PET_ZONES_PIKACHU_SAFE,
        .amieFeedZone = FEED_ZONE_PIKACHU_SAFE,
    },

    [SPECIES_BULBASYNTH] =
    {
        .baseHP        = 55, //45
        .baseAttack    = 49, //49
        .baseDefense   = 59, //49
        .baseSpeed     = 25, //45
        .baseSpAttack  = 65, //65
        .baseSpDefense = 65, //65
        .types = MON_TYPES(TYPE_GRASS, TYPE_STEEL),
        .catchRate = 45,
        .expYield = 64,
        .evYield_SpDefense= 1,
        .itemCommon = ITEM_REVIVE,
        .itemRare = ITEM_HEAT_ROCK,
        .genderRatio = PERCENT_FEMALE(12.5),
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_SLOW,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_MONSTER, EGG_GROUP_GRASS),
        .abilities = { ABILITY_NATURAL_CURE, ABILITY_CURIOUS_MEDICINE, ABILITY_TRIAGE },
        .bodyColor = BODY_COLOR_WHITE,
        .speciesName = _("Bulbasynth"),
        .cryId = CRY_BULBASAUR,
        .natDexNum = NATIONAL_DEX_BULBASYNTH,
        .categoryName = _("Synthesis"),
        .height = 7,
        .weight = 69,
        .description = COMPOUND_STRING(
            "Its artificial bulb only synthesises\n"
            "medicinal substances, which it injects\n"
            "with its needle-tipped vines. Its bulb\n"
            "is photovoltaic and gives it energy."),
        .pokemonScale = 356,
        .pokemonOffset = 17,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Bulbasynth,
        .frontPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(32, 40) : MON_COORDS_SIZE(40, 40),
        .frontPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 14 : 13,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 30),
            ANIMCMD_FRAME(1, 30),
            ANIMCMD_FRAME(0, 1),
        ),
        .frontAnimId = ANIM_V_SQUISH_AND_BOUNCE_SLOW,
        .backPic = gMonBackPic_Bulbasynth,
        .backPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(48, 32) : MON_COORDS_SIZE(56, 40),
        .backPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 16 : 13,
        .backAnimId = BACK_ANIM_SHRINK_GROW_VIBRATE,    
        .palette = gMonPalette_Bulbasynth,
        .shinyPalette = gMonShinyPalette_Bulbasynth,
        .iconSprite = gMonIcon_Bulbasynth,
        .iconPalIndex = P_GBA_STYLE_SPECIES_ICONS ? 1 : 4,
        .pokemonJumpType = PKMN_JUMP_TYPE_SLOW,
        SHADOW(1, -1, SHADOW_SIZE_S)
        FOOTPRINT(Bulbasaur)
        OVERWORLD(
            sPicTable_Bulbasynth,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Bulbasynth,
            gShinyOverworldPalette_Bulbasynth
        )
        .levelUpLearnset = sBulbasynthLevelUpLearnset,
        .teachableLearnset = sBulbasynthTeachableLearnset,
        .eggMoveLearnset = sBulbasynthEggMoveLearnset,
        //.evolutions = EVOLUTION({EVO_LEVEL, 16, SPECIES_IVYSAUR}),
    },

    [SPECIES_SMOTHQUIL] =
    {
        .baseHP        = 39, //39
        .baseAttack    = 62, //52
        .baseDefense   = 33, //43
        .baseSpeed     = 65, //65
        .baseSpAttack  = 70, //60
        .baseSpDefense = 40, //50
        .types = MON_TYPES(TYPE_FIRE, TYPE_POISON),
        .catchRate = 45,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 62 : 65,
        .evYield_SpAttack = 1,
        .itemRare = ITEM_FLAME_ORB,
        .genderRatio = PERCENT_FEMALE(12.5),
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_SLOW,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_FIELD),
        .abilities = { ABILITY_FLASH_FIRE, ABILITY_CORROSION, ABILITY_MERCILESS },
        .bodyColor = BODY_COLOR_BLACK,
        .speciesName = _("Smothquil"),
        .cryId = CRY_CYNDAQUIL,
        .natDexNum = NATIONAL_DEX_SMOTHQUIL,
        .categoryName = _("Smothered"),
        .height = 5,
        .weight = 79,
        .description = COMPOUND_STRING(
            "It lacks Cyndaquil's pyroglands, so\n"
            "it's unable to produce fire. However,\n"
            "its back still releases flammable gas,\n"
            "which can scorch as well as poison."),
        .pokemonScale = 539,
        .pokemonOffset = 21,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Smothquil,
        .frontPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(40, 40) : MON_COORDS_SIZE(48, 40),
        .frontPicYOffset = 14,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(1, 10),
            ANIMCMD_FRAME(0, 10),
            ANIMCMD_FRAME(1, 10),
            ANIMCMD_FRAME(0, 10),
        ),
        .frontAnimId = P_GBA_STYLE_SPECIES_GFX ? ANIM_V_JUMPS_SMALL : ANIM_V_STRETCH,
        .backPic = gMonBackPic_Smothquil,
        .backPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(56, 48) : MON_COORDS_SIZE(64, 64),
        .backPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 9 : 3,
        .backAnimId = BACK_ANIM_CONCAVE_ARC_SMALL,
        .palette = gMonPalette_Smothquil,
        .shinyPalette = gMonShinyPalette_Smothquil,
        .iconSprite = gMonIcon_Smothquil,
        .iconPalIndex = 2,
        .pokemonJumpType = PKMN_JUMP_TYPE_FAST,
        SHADOW(0, -1, SHADOW_SIZE_S)
        FOOTPRINT(Cyndaquil)
        OVERWORLD(
            sPicTable_Smothquil,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Smothquil,
            gShinyOverworldPalette_Smothquil
        )
        .levelUpLearnset = sSmothquilLevelUpLearnset,
        .teachableLearnset = sSmothquilTeachableLearnset,
        .eggMoveLearnset = sSmothquilEggMoveLearnset,
        //.evolutions = EVOLUTION({EVO_LEVEL, 14, SPECIES_QUILAVA}),
    },

    [SPECIES_WARABBIT] =
    {
        .baseHP        = 40, //50
        .baseAttack    = 70, //70
        .baseDefense   = 40, //50
        .baseSpeed     = 70, //40
        .baseSpAttack  = 50, //50
        .baseSpDefense = 40, //50
        .types = MON_TYPES(TYPE_WATER),
        .catchRate = 45,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 62 : 65,
        .evYield_Speed = 1,
        .itemRare = ITEM_BINDING_BAND,
        .genderRatio = PERCENT_FEMALE(12.5),
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_SLOW,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_MONSTER, EGG_GROUP_WATER_1),
        .abilities = { ABILITY_AFTERMATH, ABILITY_TORRENT, ABILITY_GALE_WINGS },
        .bodyColor = BODY_COLOR_WHITE,
        .speciesName = _("Warabbit"),
        .cryId = CRY_SCORBUNNY,
        .natDexNum = NATIONAL_DEX_WARABBIT,
        .categoryName = _("Lifeline"),
        .height = 4,
        .weight = 76,
        .description = COMPOUND_STRING(
            "It lives close to water bodies, where\n"
            "it saves Pokémon from drowning. It sleeps\n"
            "while floating on water, to be carried\n"
            "by slow currents over great distances."),
        .pokemonScale = 535,
        .pokemonOffset = 20,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Warabbit,
        .frontPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(40, 48) : MON_COORDS_SIZE(40, 40),
        .frontPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 12 : 13,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 5),
            ANIMCMD_FRAME(1, 13),
            ANIMCMD_FRAME(0, 10),
            ANIMCMD_FRAME(1, 13),
            ANIMCMD_FRAME(0, 7),
        ),
        .frontAnimId = ANIM_H_JUMPS_V_STRETCH,
        .backPic = gMonBackPic_Warabbit,
        .backPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(56, 56) : MON_COORDS_SIZE(48, 48),
        .backPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 5 : 10,
        .backAnimId = BACK_ANIM_CONCAVE_ARC_LARGE,
        .palette = gMonPalette_Warabbit,
        .shinyPalette = gMonShinyPalette_Warabbit,
        .iconSprite = gMonIcon_Warabbit,
        .iconPalIndex = 3,
        .pokemonJumpType = PKMN_JUMP_TYPE_NORMAL,
        SHADOW(1, 1, SHADOW_SIZE_S)
        FOOTPRINT(Scorbunny)
        OVERWORLD(
            sPicTable_Warabbit,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Warabbit,
            gShinyOverworldPalette_Warabbit
        )
        .levelUpLearnset = sWarabbitLevelUpLearnset,
        .teachableLearnset = sWarabbitTeachableLearnset,
        .eggMoveLearnset = sWarabbitEggMoveLearnset,
        //.evolutions = EVOLUTION({EVO_LEVEL, 16, SPECIES_MARSHTOMP}),
    },

    [SPECIES_NINKABURI] =
    {
        .baseHP        = 31, //31
        .baseAttack    = 55, //45
        .baseDefense   = 40, //90
        .baseSpeed     = 50, //40
        .baseSpAttack  = 20, //30
        .baseSpDefense = 70, //30
        .types = MON_TYPES(TYPE_BUG, TYPE_DARK),
        .catchRate = 255,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 53 : 65,
        .evYield_SpDefense = 1,
        .itemRare = ITEM_SITRUS_BERRY,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 15,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_ERRATIC,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_BUG),
        .abilities = { ABILITY_STURDY, ABILITY_STAKEOUT, ABILITY_GOOD_AS_GOLD },
        .bodyColor = BODY_COLOR_GRAY,
        .speciesName = _("Ninkaburi"),
        .cryId = CRY_NINCADA,
        .natDexNum = NATIONAL_DEX_NINKABURI,
        .categoryName = _("Plague"),
        .height = 5,
        .weight = 55,
        .description = COMPOUND_STRING(
            "Ninkaburi can eat almost anything, like\n"
            "sewage and decomposing matter. It was\n"
            "created to keep areas clean, but its\n"
            "quick reproduction causes other issues."),
        .pokemonScale = 405,
        .pokemonOffset = 21,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Ninkaburi,
        .frontPicSize = MON_COORDS_SIZE(56, 32),
        .frontPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 18 : 16,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 15),
            ANIMCMD_FRAME(1, 22),
            ANIMCMD_FRAME(0, 11),
            ANIMCMD_FRAME(1, 33),
            ANIMCMD_FRAME(0, 11),
        ),
        .frontAnimId = ANIM_RAPID_H_HOPS,
        .backPic = gMonBackPic_Ninkaburi,
        .backPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(64, 24) : MON_COORDS_SIZE(64, 32),
        .backPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 20 : 18,
        .backAnimId = BACK_ANIM_V_SHAKE_H_SLIDE,
        .palette = gMonPalette_Ninkaburi,
        .shinyPalette = gMonShinyPalette_Ninkaburi,
        .iconSprite = gMonIcon_Ninkaburi,
        .iconPalIndex = 5,
        .pokemonJumpType = PKMN_JUMP_TYPE_FAST,
        SHADOW(2, -3, SHADOW_SIZE_M)
        FOOTPRINT(Nincada)
        OVERWORLD(
            sPicTable_Ninkaburi,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_BUG,
            sAnimTable_Following,
            gOverworldPalette_Ninkaburi,
            gShinyOverworldPalette_Ninkaburi
        )
        .levelUpLearnset = sNinkaburiLevelUpLearnset,
        .teachableLearnset = sNinkaburiTeachableLearnset,
        .eggMoveLearnset = sNinkaburiEggMoveLearnset,
        //.evolutions = EVOLUTION({EVO_LEVEL, 20, SPECIES_NINJASK},
                            //#if P_SHEDINJA_BALL >= GEN_4
                                //{EVO_SPLIT_FROM_EVO, SPECIES_NINJASK, SPECIES_SHEDINJA, CONDITIONS({IF_BAG_ITEM_COUNT, ITEM_POKE_BALL, 1})}),
                            //#else
                                //{//EVO_SPLIT_FROM_EVO, SPECIES_NINJASK, SPECIES_SHEDINJA}),
                            //#endif
    },

     [SPECIES_CHEERORB] =
    {
        .baseHP        = 50, //40
        .baseAttack    = 30, //30
        .baseDefense   = 60, //50
        .baseSpeed     = 95, //100
        .baseSpAttack  = 30, //55
        .baseSpDefense = 54, //44
        .types = MON_TYPES(TYPE_ELECTRIC, TYPE_FAIRY),
        .catchRate = 190,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 66 : 103,
        .evYield_Speed = 1,
        .itemCommon = ITEM_RED_SHARD,
        .itemRare = ITEM_SHELL_BELL,
        .genderRatio = MON_GENDERLESS,
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_MINERAL),
        .abilities = { ABILITY_HOSPITALITY, ABILITY_FRIEND_GUARD, ABILITY_POWER_SPOT },
        .bodyColor = BODY_COLOR_GREEN,
        .speciesName = _("Cheerorb"),
        .cryId = CRY_VOLTORB,
        .natDexNum = NATIONAL_DEX_CHEERORB,
        .categoryName = _("Companion"),
        .height = 5,
        .weight = 104,
        .description = COMPOUND_STRING(
            "Its eyelids were welded to decrease its\n"
            "aggressiveness, making it look like its\n"
            "smiling. It emits various frequencies to\n"
            "either soothe or cheer those nearby."),
        .pokemonScale = 364,
        .pokemonOffset = -8,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Cheerorb,
        .frontPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(32, 32) : MON_COORDS_SIZE(32, 40),
        .frontPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 19 : 15,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 4),
            ANIMCMD_FRAME(1, 25),
            ANIMCMD_FRAME(0, 4),
            ANIMCMD_FRAME(1, 25),
            ANIMCMD_FRAME(0, 4),
        ),
        .frontAnimId = P_GBA_STYLE_SPECIES_GFX ? ANIM_V_SQUISH_AND_BOUNCE : ANIM_TUMBLING_FRONT_FLIP,
        .enemyMonElevation = P_GBA_STYLE_SPECIES_GFX ? 10 : 0,
        .backPic = gMonBackPic_Cheerorb,
        .backPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(40, 40) : MON_COORDS_SIZE(48, 40),
        .backPicYOffset = 14,
        .backAnimId = BACK_ANIM_SHAKE_GLOW_GREEN,
        .palette = gMonPalette_Cheerorb,
        .shinyPalette = gMonShinyPalette_Cheerorb,
        .iconSprite = gMonIcon_Cheerorb,
        .iconPalIndex = 1,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(0, -2, SHADOW_SIZE_S)
        FOOTPRINT(Voltorb)
        OVERWORLD(
            sPicTable_Cheerorb,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_SPOT,
            sAnimTable_Following,
            gOverworldPalette_Cheerorb,
            gShinyOverworldPalette_Cheerorb
        )
        .levelUpLearnset = sCheerorbLevelUpLearnset,
        .teachableLearnset = sCheerorbTeachableLearnset,
        .formSpeciesIdTable = sCheerorbFormSpeciesIdTable,
        //.evolutions = EVOLUTION({EVO_LEVEL, 30, SPECIES_ELECTRODE}),
    },

     [SPECIES_POOCHAIN] =
    {
        .baseHP        = 35, //35      210
        .baseAttack    = 70, //55
        .baseDefense   = 40, //35
        .baseSpeed     = 25, //35
        .baseSpAttack  = 20, //30
        .baseSpDefense = 30, //30
        .types = MON_TYPES(TYPE_DARK),
        .catchRate = 255,
    #if P_UPDATED_EXP_YIELDS >= GEN_7
        .expYield = 56,
    #elif P_UPDATED_EXP_YIELDS >= GEN_5
        .expYield = 44,
    #else
        .expYield = 55,
    #endif
        .evYield_Attack = 1,
        .itemRare = ITEM_GRIP_CLAW,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 15,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_FIELD),
    #if P_UPDATED_ABILITIES >= GEN_4
        .abilities = { ABILITY_INTIMIDATE, ABILITY_GUARD_DOG, ABILITY_DEFIANT },
    #else
        .abilities = { ABILITY_RUN_AWAY, ABILITY_NONE, ABILITY_RATTLED },
    #endif
        .bodyColor = BODY_COLOR_GRAY,
        .speciesName = _("Poochain"),
        .cryId = CRY_POOCHYENA,
        .natDexNum = NATIONAL_DEX_POOCHAIN,
        .categoryName = _("Chained"),
        .height = 5,
        .weight = 136,
        .description = COMPOUND_STRING(
            "It'restrained to be less dangerous,\n"
            "but this makes it more violent. The\n"
            "Pokémon can still eat through a tiny\n"
            "compartment in its muzzle."),
        .pokemonScale = 481,
        .pokemonOffset = 19,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Poochain,
        .frontPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(40, 40) : MON_COORDS_SIZE(48, 48),
        .frontPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 12 : 11,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 10),
            ANIMCMD_FRAME(1, 44),
            ANIMCMD_FRAME(0, 10),
        ),
        .frontAnimId = ANIM_V_SHAKE_BACK,
        .backPic = gMonBackPic_Poochain,
        .backPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(56, 48) : MON_COORDS_SIZE(64, 48),
        .backPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 9 : 11,
        .backAnimId = BACK_ANIM_JOLT_RIGHT,
        .palette = gMonPalette_Poochain,
        .shinyPalette = gMonShinyPalette_Poochain,
        .iconSprite = gMonIcon_Poochain,
        .iconPalIndex = 0,
        .pokemonJumpType = PKMN_JUMP_TYPE_FAST,
        SHADOW(0, 2, SHADOW_SIZE_M)
        FOOTPRINT(Poochyena)
        OVERWORLD(
            sPicTable_Poochain,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Poochain,
            gShinyOverworldPalette_Poochain
        )
        .levelUpLearnset = sPoochainLevelUpLearnset,
        .teachableLearnset = sPoochainTeachableLearnset,
        .eggMoveLearnset = sPoochainEggMoveLearnset,
        //.evolutions = EVOLUTION({EVO_LEVEL, 18, SPECIES_MIGHTYENA}),
    },

     [SPECIES_SHIITAKO] =
    {
        .baseHP        = 70, //60
        .baseAttack    = 30, //40
        .baseDefense   = 40, //60
        .baseSpeed     = 55, //35
        .baseSpAttack  = 40, //40
        .baseSpDefense = 60, //60
        .types = MON_TYPES(TYPE_WATER, TYPE_GRASS),
        .catchRate = 255,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 59 : 65,
        .evYield_HP = 1,
        .itemCommon = ITEM_BALM_MUSHROOM,
        //.itemRare = ITEM_BIG_MUSHROOM,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 15,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_FLUCTUATING,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_FAIRY, EGG_GROUP_GRASS),
    #if P_UPDATED_ABILITIES >= GEN_4
        .abilities = { ABILITY_WATER_ABSORB, ABILITY_FLUFFY, ABILITY_CUTE_CHARM },
    #else
        .abilities = { ABILITY_EFFECT_SPORE, ABILITY_NONE, ABILITY_QUICK_FEET },
    #endif
        .bodyColor = BODY_COLOR_BROWN,
        .speciesName = _("Shiitako"),
        .cryId = CRY_SHROOMISH,
        .natDexNum = NATIONAL_DEX_SHIITAKO,
        .categoryName = _("Delicacy"),
        .height = 4,
        .weight = 45,
        .description = COMPOUND_STRING(
            "It has been altered to be completely\n"
            "edible. Its meat is so coveted in\n"
            "restaurants across the world that\n"
            "it's close to extinction."),
        .pokemonScale = 513,
        .pokemonOffset = 22,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Shiitako,
        .frontPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(40, 32) : MON_COORDS_SIZE(40, 40),
        .frontPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 16 : 14,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 6),
            ANIMCMD_FRAME(1, 6),
            ANIMCMD_FRAME(0, 6),
            ANIMCMD_FRAME(1, 6),
            ANIMCMD_FRAME(0, 6),
            ANIMCMD_FRAME(1, 6),
            ANIMCMD_FRAME(0, 6),
            ANIMCMD_FRAME(1, 6),
            ANIMCMD_FRAME(0, 6),
            ANIMCMD_FRAME(1, 6),
            ANIMCMD_FRAME(0, 6),
        ),
        .frontAnimId = ANIM_H_SHAKE_FAST,
        .backPic = gMonBackPic_Shiitako,
        .backPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(64, 40) : MON_COORDS_SIZE(56, 48),
        .backPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 13 : 9,
        .backAnimId = BACK_ANIM_V_SHAKE,
        .palette = gMonPalette_Shiitako,
        .shinyPalette = gMonShinyPalette_Shiitako,
        .iconSprite = gMonIcon_Shiitako,
        .iconPalIndex = 1,
        .pokemonJumpType = PKMN_JUMP_TYPE_SLOW,
        SHADOW(0, 0, SHADOW_SIZE_S)
        FOOTPRINT(Shroomish)
        OVERWORLD(
            sPicTable_Shiitako,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Shiitako,
            gShinyOverworldPalette_Shiitako
        )
        .levelUpLearnset = sShiitakoLevelUpLearnset,
        .teachableLearnset = sShiitakoTeachableLearnset,
        .eggMoveLearnset = sShiitakoEggMoveLearnset,
        //.evolutions = EVOLUTION({EVO_LEVEL, 23, SPECIES_BRELOOM}),
    },

     [SPECIES_LOADTAD] =
    {
        .baseHP        = 40, //40
        .baseAttack    = 50, //30
        .baseDefense   = 50, //30
        .baseSpeed     = 10, //30
        .baseSpAttack  = 20, //40
        .baseSpDefense = 50, //50
        .types = MON_TYPES(TYPE_NORMAL),
        .catchRate = 255,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 44 : 74,
        .evYield_Defense = 1,
        .itemCommon = ITEM_PARCEL,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 15,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_SLOW,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_FIELD),
        .abilities = { ABILITY_PICKUP, ABILITY_INNER_FOCUS, ABILITY_AFTERMATH },
        .bodyColor = BODY_COLOR_BLUE,
        .speciesName = _("Loadtad"),
        .cryId = CRY_LOTAD,
        .natDexNum = NATIONAL_DEX_LOADTAD,
        .categoryName = _("Carrier"),
        .height = 5,
        .weight = 26,
        .description = COMPOUND_STRING(
            "Loadtad is capable of carrying many times\n"
            "its own weight without effort. It is used\n"
            "in harbors, warehouses and similar places\n"
            "to carry all sorts of goods."),
        .pokemonScale = 406,
        .pokemonOffset = 19,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Loadtad,
        .frontPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(48, 40) : MON_COORDS_SIZE(40, 40),
        .frontPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 14 : 13,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 22),
            ANIMCMD_FRAME(1, 55),
            ANIMCMD_FRAME(0, 22),
        ),
        .frontAnimId = ANIM_V_STRETCH_BOTH_ENDS_SLOW,
        .backPic = gMonBackPic_Loadtad,
        .backPicSize = MON_COORDS_SIZE(56, 40),
        .backPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 15 : 12,
        .backAnimId = BACK_ANIM_DIP_RIGHT_SIDE,
        .palette = gMonPalette_Loadtad,
        .shinyPalette = gMonShinyPalette_Loadtad,
        .iconSprite = gMonIcon_Loadtad,
        .iconPalIndex = 3,
        .pokemonJumpType = PKMN_JUMP_TYPE_SLOW,
        SHADOW(2, -3, SHADOW_SIZE_S)
        FOOTPRINT(Lotad)
        OVERWORLD(
            sPicTable_Loadtad,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Loadtad,
            gShinyOverworldPalette_Loadtad
        )
        .levelUpLearnset = sLoadtadLevelUpLearnset,
        .teachableLearnset = sLoadtadTeachableLearnset,
        .eggMoveLearnset = sLoadtadEggMoveLearnset,
        //.evolutions = EVOLUTION({EVO_LEVEL, 14, SPECIES_LOMBRE}),
    },


  [SPECIES_MANCHINE] =
    {
        .baseHP        = 50, //70
        .baseAttack    = 80, //80
        .baseDefense   = 50, //50
        .baseSpeed     = 65, //35
        .baseSpAttack  = 25, //35
        .baseSpDefense = 35, //35
        .types = MON_TYPES(TYPE_FIGHTING, TYPE_STEEL),
        .catchRate = 180,
    #if P_UPDATED_EXP_YIELDS >= GEN_5
        .expYield = 61,
    #elif P_UPDATED_EXP_YIELDS >= GEN_4
        .expYield = 75,
    #else
        .expYield = 88,
    #endif
        .evYield_Attack = 1,
        .itemCommon = ITEM_BLUE_SHARD,
        .itemRare = ITEM_METAL_COAT,
        .genderRatio = MON_GENDERLESS,
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_SLOW,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_MINERAL),
    #if P_UPDATED_ABILITIES >= GEN_4
        .abilities = { ABILITY_FULL_METAL_BODY, ABILITY_NEUROFORCE, ABILITY_GORILLA_TACTICS },
    #else
        .abilities = { ABILITY_GUTS, ABILITY_NONE, ABILITY_STEADFAST },
    #endif
        .bodyColor = BODY_COLOR_GRAY,
        .speciesName = _("Manchine"),
        .cryId = CRY_MACHOP,
        .natDexNum = NATIONAL_DEX_MANCHINE,
        .categoryName = _("Android"),
        .height = 8,
        .weight = 195,
        .description = COMPOUND_STRING(
            "Its body and brain have been enhanced with\n"
            "the latest advancements in robotics. It is\n"
            "programmed to never hurt people, unless\n"
            "three specific conditions are fulfilled."),
        .pokemonScale = 342,
        .pokemonOffset = 14,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Manchine,
        .frontPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(40, 48) : MON_COORDS_SIZE(48, 48),
        .frontPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 11 : 8,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 6),
            ANIMCMD_FRAME(1, 50),
            ANIMCMD_FRAME(0, 15),
        ),
        .frontAnimId = P_GBA_STYLE_SPECIES_GFX ? ANIM_V_SQUISH_AND_BOUNCE : ANIM_CONCAVE_ARC_SMALL_TWICE,
        .backPic = gMonBackPic_Manchine,
        .backPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(48, 40) : MON_COORDS_SIZE(48, 56),
        .backPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 12 : 6,
        .backAnimId = BACK_ANIM_CONCAVE_ARC_LARGE,
        .palette = gMonPalette_Manchine,
        .shinyPalette = gMonShinyPalette_Manchine,
        .iconSprite = gMonIcon_Manchine,
        .iconPalIndex = 2,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(0, 3, SHADOW_SIZE_S)
        FOOTPRINT(Machop)
        OVERWORLD(
            sPicTable_Manchine,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Manchine,
            gShinyOverworldPalette_Manchine
        )
        .levelUpLearnset = sManchineLevelUpLearnset,
        .teachableLearnset = sManchineTeachableLearnset,
        .eggMoveLearnset = sManchineEggMoveLearnset,
        //.evolutions = EVOLUTION({EVO_LEVEL, 28, SPECIES_MACHOKE}),
    },

    [SPECIES_HELIPIP] =
    {
        .baseHP        = 25, //35
        .baseAttack    = 80, //35
        .baseDefense   = 30, //40
        .baseSpeed     = 70, //50
        .baseSpAttack  = 15, //35
        .baseSpDefense = 30, //55
        .types = MON_TYPES(TYPE_STEEL, TYPE_FLYING),
        .catchRate = 255,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 50 : 74,
        .evYield_Speed = 1,
        .itemCommon = ITEM_BEAD_MAIL,
        .itemRare = ITEM_SHARP_BEAK,
        .genderRatio = MON_GENDERLESS,
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_SLOW,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_MINERAL),
    #if P_UPDATED_ABILITIES >= GEN_4
        .abilities = { ABILITY_SKILL_LINK, ABILITY_AERILATE, ABILITY_SHARPNESS },
    #else
        .abilities = { ABILITY_CHLOROPHYLL, ABILITY_NONE, ABILITY_INFILTRATOR },
    #endif
        .bodyColor = BODY_COLOR_BLUE,
        .speciesName = _("Helipip"),
        .cryId = CRY_HOPPIP,
        .natDexNum = NATIONAL_DEX_HELIPIP,
        .categoryName = _("Drone"),
        .height = 4,
        .weight = 5,
        .description = COMPOUND_STRING(
            "Its helixes spin rapidly to keep it\n"
            "airborne at all times. It is often sent\n"
            "to deliver mail and parcels across great\n"
            "distances."),
        .pokemonScale = 562,
        .pokemonOffset = -7,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Helipip,
        .frontPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(48, 48) : MON_COORDS_SIZE(64, 56),
        .frontPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 10 : 14,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(1, 25),
            ANIMCMD_FRAME(0, 25),
            ANIMCMD_FRAME(1, 25),
            ANIMCMD_FRAME(0, 25),
        ),
        .frontAnimId = ANIM_CIRCLE_INTO_BG,
        .enemyMonElevation = P_GBA_STYLE_SPECIES_GFX ? 11 : 15,
        .backPic = gMonBackPic_Helipip,
        .backPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(48, 48) : MON_COORDS_SIZE(64, 48),
        .backPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 11 : 8,
        .backAnimId = BACK_ANIM_CIRCLE_COUNTERCLOCKWISE,
        .palette = gMonPalette_Helipip,
        .shinyPalette = gMonShinyPalette_Helipip,
        .iconSprite = gMonIcon_Helipip,
        .iconPalIndex = 3,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(-5, 12, SHADOW_SIZE_S)
        FOOTPRINT(Hoppip)
        OVERWORLD(
            sPicTable_Helipip,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_NONE,
            sAnimTable_Following,
            gOverworldPalette_Helipip,
            gShinyOverworldPalette_Helipip
        )
        .levelUpLearnset = sHelipipLevelUpLearnset,
        .teachableLearnset = sHelipipTeachableLearnset,
        .eggMoveLearnset = sHelipipEggMoveLearnset,
        //.evolutions = EVOLUTION({EVO_LEVEL, 18, SPECIES_SKIPLOOM}),
    },

     [SPECIES_MUDDER] =
    {
        .baseHP        = 80, //80
        .baseAttack    = 50, //80
        .baseDefense   = 40, //50
        .baseSpeed     = 25, //25
        .baseSpAttack  = 70, //40
        .baseSpDefense = 60, //40
        .types = MON_TYPES(TYPE_GROUND, TYPE_WATER),
        .catchRate = 190,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 65 : 90,
        .evYield_HP = 1,
        .itemCommon = ITEM_BLACK_SLUDGE,
        .itemRare = ITEM_FRESH_WATER,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_AMORPHOUS),
        .abilities = { ABILITY_WATER_ABSORB, ABILITY_EARTH_EATER, ABILITY_RAIN_DISH },
        .bodyColor = BODY_COLOR_BROWN,
        .speciesName = _("Mudder"),
        .cryId = CRY_GRIMER,
        .natDexNum = NATIONAL_DEX_MUDDER,
        .categoryName = _("Mud"),
        .height = 9,
        .weight = 300,
        .description = COMPOUND_STRING(
            "Scientists cleaned its body until there\n"
            "was only soil and water left. If exposed\n"
            "to residues, it may absorb them and turn\n"
            "into Grimer again."),
        .pokemonScale = 258,
        .pokemonOffset = 10,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Mudder,
        .frontPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(48, 40) : MON_COORDS_SIZE(48, 48),
        .frontPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 12 : 9,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 10),
            ANIMCMD_FRAME(1, 10),
            ANIMCMD_FRAME(0, 10),
        ),
        .frontAnimId = ANIM_DEEP_V_SQUISH_AND_BOUNCE,
        .backPic = gMonBackPic_Mudder,
        .backPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(56, 40) : MON_COORDS_SIZE(64, 40),
        .backPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 12 : 13,
        .backAnimId = BACK_ANIM_V_STRETCH,
        .palette = gMonPalette_Mudder,
        .shinyPalette = gMonShinyPalette_Mudder,
        .iconSprite = gMonIcon_Mudder,
        .iconPalIndex = 0,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(2, 3, SHADOW_SIZE_M)
        FOOTPRINT(Grimer)
        OVERWORLD(
            sPicTable_Mudder,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_SLITHER,
            sAnimTable_Following,
            gOverworldPalette_Mudder,
            gShinyOverworldPalette_Mudder
        )
        .levelUpLearnset = sMudderLevelUpLearnset,
        .teachableLearnset = sMudderTeachableLearnset,
        .eggMoveLearnset = sMudderEggMoveLearnset,
        .formSpeciesIdTable = sMudderFormSpeciesIdTable,
        //.evolutions = EVOLUTION({EVO_LEVEL, 38, SPECIES_MUK}),
    },

     [SPECIES_FOOMING] =
    {
        .baseHP        = 35, //40
        .baseAttack    = 55, //65
        .baseDefense   = 60, //95
        .baseSpeed     = 90, //35
        .baseSpAttack  = 70, //60
        .baseSpDefense = 60, //60
        .types = MON_TYPES(TYPE_WATER, TYPE_FLYING),
        .catchRate = 190,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 68 : 114,
        .evYield_Speed = 1,
        .itemRare = ITEM_FRESH_WATER,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_AMORPHOUS),
    #if P_UPDATED_ABILITIES >= GEN_8
        .abilities = { ABILITY_WHITE_SMOKE, ABILITY_STEAM_ENGINE, ABILITY_SPEED_BOOST },
    #else
        .abilities = { ABILITY_LEVITATE, ABILITY_NONE, ABILITY_NONE },
    #endif
        .bodyColor = BODY_COLOR_GRAY,
        .speciesName = _("Fooming"),
        .cryId = CRY_KOFFING,
        .natDexNum = NATIONAL_DEX_FOOMING,
        .categoryName = _("Steam Stream"),
        .height = 6,
        .weight = 10,
        .description = COMPOUND_STRING(
            "Its body boils water and other liquids into\n"
            "clean steam. By releasing it in short bursts,\n"
            "it can propel itself and reach great speeds.\n"
            "Bumping into things seems to amuse it."),
        .pokemonScale = 369,
        .pokemonOffset = -1,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Fooming,
        .frontPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(48, 48) : MON_COORDS_SIZE(56, 48),
        .frontPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 8 : 10,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 10),
            ANIMCMD_FRAME(1, 10),
            ANIMCMD_FRAME(0, 10),
            ANIMCMD_FRAME(1, 10),
            ANIMCMD_FRAME(0, 10),
        ),
        .frontAnimId = P_GBA_STYLE_SPECIES_GFX ? ANIM_SHRINK_GROW : ANIM_TIP_HOP_FORWARD,
        .enemyMonElevation = P_GBA_STYLE_SPECIES_GFX ? 8 : 14,
        .backPic = gMonBackPic_Fooming,
        .backPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(48, 48) : MON_COORDS_SIZE(64, 64),
        .backPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 9 : 3,
        .backAnimId = BACK_ANIM_TRIANGLE_DOWN,
        .palette = gMonPalette_Fooming,
        .shinyPalette = gMonShinyPalette_Fooming,
        .iconSprite = gMonIcon_Fooming,
        .iconPalIndex = 5,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(0, 15, SHADOW_SIZE_S)
        FOOTPRINT(Koffing)
        OVERWORLD(
            sPicTable_Fooming,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_NONE,
            sAnimTable_Following,
            gOverworldPalette_Fooming,
            gShinyOverworldPalette_Fooming
        )
        .levelUpLearnset = sFoomingLevelUpLearnset,
        .teachableLearnset = sFoomingTeachableLearnset,
        .eggMoveLearnset = sFoomingEggMoveLearnset,
        //.evolutions = EVOLUTION({EVO_LEVEL, 35, SPECIES_WEEZING},
                                //{EVO_NONE, 0, SPECIES_WEEZING_GALAR}),
    },

     [SPECIES_GEOSLUG] =
    {
        .baseHP        = 40, //40
        .baseAttack    = 70, //40
        .baseDefense   = 70, //40
        .baseSpeed     = 10, //20
        .baseSpAttack  = 20, //70
        .baseSpDefense = 40, //40
        .types = MON_TYPES(TYPE_GROUND, TYPE_ROCK),
        .catchRate = 190,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 50 : 78,
        .itemRare = ITEM_HARD_STONE,
        .evYield_Defense = 1,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_AMORPHOUS),
        .abilities = { ABILITY_HEATPROOF, ABILITY_THERMAL_EXCHANGE, ABILITY_SOLID_ROCK },
        .bodyColor = BODY_COLOR_BLACK,
        .speciesName = _("Geoslug"),
        .cryId = CRY_SLUGMA,
        .natDexNum = NATIONAL_DEX_GEOSLUG,
        .categoryName = _("Igneous"),
        .height = 7,
        .weight = 350,
        .description = COMPOUND_STRING(
            "Its body has been genetically cooled so\n"
            "that it does not burn to the touch. This has\n"
            "made it slower, but also more durable. If\n"
            "it gets very hot, it may become Slugma again."),
        .pokemonScale = 329,
        .pokemonOffset = 15,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Geoslug,
        .frontPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(32, 40) : MON_COORDS_SIZE(32, 48),
        .frontPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 13 : 12,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 10),
            ANIMCMD_FRAME(1, 10),
            ANIMCMD_FRAME(0, 10),
            ANIMCMD_FRAME(1, 10),
            ANIMCMD_FRAME(0, 10),
        ),
        .frontAnimId = ANIM_H_SLIDE_SLOW,
        .backPic = gMonBackPic_Geoslug,
        .backPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(48, 48) : MON_COORDS_SIZE(64, 56),
        .backPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 8 : 6,
        .backAnimId = BACK_ANIM_H_SPRING,
        .palette = gMonPalette_Geoslug,
        .shinyPalette = gMonShinyPalette_Geoslug,
        .iconSprite = gMonIcon_Geoslug,
        .iconPalIndex = 2,
        .pokemonJumpType = PKMN_JUMP_TYPE_SLOW,
        SHADOW(0, 0, SHADOW_SIZE_S)
        FOOTPRINT(Slugma)
        OVERWORLD(
            sPicTable_Geoslug,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_SLITHER,
            sAnimTable_Following,
            gOverworldPalette_Geoslug,
            gShinyOverworldPalette_Geoslug
        )
        .levelUpLearnset = sGeoslugLevelUpLearnset,
        .teachableLearnset = sGeoslugTeachableLearnset,
        .eggMoveLearnset = sGeoslugEggMoveLearnset,
        //.evolutions = EVOLUTION({EVO_LEVEL, 38, SPECIES_MAGCARGO}),
    },


    [SPECIES_TUMBELA] =
    {
        .baseHP        = 85, //65
        .baseAttack    = 85, //55
        .baseDefense   = 80, //115
        .baseSpeed     = 75, //60
        .baseSpAttack  = 60, //100
        .baseSpDefense = 50, //100
        .types = MON_TYPES(TYPE_GRASS, TYPE_FLYING),
        .catchRate = 45,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 87 : 166,
        .evYield_Speed = 1,
        .itemRare = ITEM_ROCKY_HELMET,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_GRASS),
    #if P_UPDATED_ABILITIES >= GEN_4
        .abilities = { ABILITY_ROUGH_SKIN, ABILITY_WIND_RIDER, ABILITY_SAND_RUSH },
    #else
        .abilities = { ABILITY_CHLOROPHYLL, ABILITY_NONE, ABILITY_REGENERATOR },
    #endif
        .bodyColor = BODY_COLOR_BROWN,
        .speciesName = _("Tumbela"),
        .cryId = CRY_TANGELA,
        .natDexNum = NATIONAL_DEX_TUMBELA,
        .categoryName = _("Thistle"),
        .height = 10,
        .weight = 350,
        .description = COMPOUND_STRING(
            "Swept by the wind in arid areas, Tumbela\n"
            "carry seeds in their bodies and spread\n"
            "them across vast regions. When there's no\n"
            "wind, they use their legs to move around."),
        .pokemonScale = 304,
        .pokemonOffset = 1,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Tumbela,
        .frontPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(48, 56) : MON_COORDS_SIZE(48, 40),
        .frontPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 7 : 12,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 40),
            ANIMCMD_FRAME(1, 24),
            ANIMCMD_FRAME(0, 1),
        ),
        .frontAnimId = P_GBA_STYLE_SPECIES_GFX ? ANIM_BOUNCE_ROTATE_TO_SIDES_SMALL : ANIM_CIRCLE_C_CLOCKWISE_SLOW,
        .backPic = gMonBackPic_Tumbela,
        .backPicSize = MON_COORDS_SIZE(64, 40),
        .backPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 14 : 12,
        .backAnimId = BACK_ANIM_CIRCLE_COUNTERCLOCKWISE,
        .palette = gMonPalette_Tumbela,
        .shinyPalette = gMonShinyPalette_Tumbela,
        .iconSprite = gMonIcon_Tumbela,
        .iconPalIndex = 2,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(-1, 1, SHADOW_SIZE_M)
        FOOTPRINT(Tangela)
        OVERWORLD(
            sPicTable_Tumbela,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Tumbela,
            gShinyOverworldPalette_Tumbela
        )
        .levelUpLearnset = sTumbelaLevelUpLearnset,
        .teachableLearnset = sTumbelaTeachableLearnset,
        .eggMoveLearnset = sTumbelaEggMoveLearnset,
    //#if P_GEN_4_CROSS_EVOS
        //.evolutions = EVOLUTION({EVO_LEVEL, 0, SPECIES_TANGROWTH, CONDITIONS({IF_KNOWS_MOVE, MOVE_ANCIENT_POWER})}),
    //#endif
    },

 [SPECIES_DOUNO] =
    {
        .baseHP        = 35, //35
        .baseAttack    = 95, //85
        .baseDefense   = 35, //45
        .baseSpeed     = 85, //75
        .baseSpAttack  = 25, //35
        .baseSpDefense = 35, //35
        .types = MON_TYPES(TYPE_NORMAL, TYPE_FLYING),
        .catchRate = 190,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 62 : 96,
        .evYield_Attack = 1,
        .itemRare = ITEM_SHED_SHELL,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_FLYING),
        .abilities = { ABILITY_STEELY_SPIRIT, ABILITY_SUPREME_OVERLORD, ABILITY_PARENTAL_BOND },
        .bodyColor = BODY_COLOR_BROWN,
        .speciesName = _("Douno"),
        .cryId = CRY_DODUO,
        .natDexNum = NATIONAL_DEX_DOUNO,
        .categoryName = _("Lone Bird"),
        .height = 14,
        .weight = 392,
        .description = COMPOUND_STRING(
            "Altered to be born with a single head,\n"
            "scientists claim this makes Douno tamer\n"
            "than Doduo. Side-effects like depression\n"
            "and reduced lifespan have been observed."),
        .pokemonScale = 256,
        .pokemonOffset = 3,
        .trainerScale = 257,
        .trainerOffset = -1,
        .frontPic = gMonFrontPic_Douno,
        .frontPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(40, 56) : MON_COORDS_SIZE(64, 56),
        .frontPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 5 : 7,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 10),
            ANIMCMD_FRAME(1, 18),
            ANIMCMD_FRAME(0, 18),
        ),
        .frontAnimId = ANIM_H_VIBRATE_FASTEST,
        .backPic = gMonBackPic_Douno,
        .backPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(48, 48) : MON_COORDS_SIZE(64, 56),
        .backPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 8 : 6,
        .backAnimId = BACK_ANIM_H_VIBRATE,  
        .palette = gMonPalette_Douno,
        .shinyPalette = gMonShinyPalette_Douno,
        .iconSprite = gMonIcon_Douno,
        .iconPalIndex = 2,

    #if P_GENDER_DIFFERENCES
        .frontPicFemale = gMonFrontPic_Douno,
        .frontPicSizeFemale = MON_COORDS_SIZE(64, 56),
        .backPicFemale = gMonBackPic_Douno,
        .backPicSizeFemale = MON_COORDS_SIZE(64, 56),
#endif //P_GENDER_DIFFERENCES

        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(6, 5, SHADOW_SIZE_M)
        FOOTPRINT(Doduo)
        OVERWORLD(
            sPicTable_Douno,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Douno,
            gShinyOverworldPalette_Douno
        )

            OVERWORLD_FEMALE(
            sPicTable_Douno,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following
        )
        .levelUpLearnset = sDounoLevelUpLearnset,
        .teachableLearnset = sDounoTeachableLearnset,
        .eggMoveLearnset = sDounoEggMoveLearnset,
        //.evolutions = EVOLUTION({EVO_LEVEL, 31, SPECIES_DODRIO}),
    },

    [SPECIES_PANSELIA] =
    {
        .baseHP        = 50,
        .baseAttack    = 60,
        .baseDefense   = 45,
        .baseSpeed     = 65,
        .baseSpAttack  = 100,
        .baseSpDefense = 80,
        .types = MON_TYPES(TYPE_GRASS, TYPE_POISON),
        .catchRate = 150,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 140 : 152,
        .evYield_SpAttack = (P_UPDATED_EVS >= GEN_4) ? 2 : 1,
        .itemRare = ITEM_POISON_BARB,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_SLOW,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_FAIRY, EGG_GROUP_GRASS),
        .abilities = { ABILITY_NATURAL_CURE, ABILITY_POISON_POINT, ABILITY_LEAF_GUARD },
        .bodyColor = BODY_COLOR_GREEN,
        .noFlip = TRUE,
        .speciesName = _("Panselia"),
        .cryId = CRY_ROSELIA,
        .natDexNum = NATIONAL_DEX_PANSELIA,
        .categoryName = _("Thorn"),
        .height = 3,
        .weight = 20,
        .description = COMPOUND_STRING(
            "A Roselia that drinks nutritionally rich\n"
            "springwater blooms with lovely flowers.\n"
            "The fragrance of its flowers has the\n"
            "effect of making its foes careless."),
        .pokemonScale = 677,
        .pokemonOffset = 20,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Panselia,
        .frontPicSize = MON_COORDS_SIZE(56, 48),
        .frontPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 8 : 11,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 18),
            ANIMCMD_FRAME(1, 44),
            ANIMCMD_FRAME(0, 22),
        ),
        .frontAnimId = ANIM_V_SHAKE_TWICE_SLOW,
        .backPic = gMonBackPic_Panselia,
        .backPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(64, 48) : MON_COORDS_SIZE(64, 56),
        .backPicYOffset = 8,
        .backAnimId = BACK_ANIM_V_SHAKE,
        .palette = gMonPalette_Panselia,
        .shinyPalette = gMonShinyPalette_Panselia,
        .iconSprite = gMonIcon_Panselia,
        .iconPalIndex = P_GBA_STYLE_SPECIES_ICONS ? 0 : 1,
#if P_GENDER_DIFFERENCES
        .frontPicFemale = gMonFrontPic_Panselia,
        .frontPicSizeFemale = MON_COORDS_SIZE(56, 48),
        .backPicFemale = gMonBackPic_Panselia,
        .backPicSizeFemale = MON_COORDS_SIZE(64, 56),
#endif //P_GENDER_DIFFERENCES
        .pokemonJumpType = PKMN_JUMP_TYPE_SLOW,
        SHADOW(-2, 3, SHADOW_SIZE_S)
        FOOTPRINT(Roselia)
        OVERWORLD(
            sPicTable_Panselia,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Panselia,
            gShinyOverworldPalette_Panselia
        )
        OVERWORLD_FEMALE(
            sPicTable_Panselia,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following
        )
        .levelUpLearnset = sRoseliaLevelUpLearnset,
        .teachableLearnset = sRoseliaTeachableLearnset,
        .eggMoveLearnset = sRoseliaEggMoveLearnset,
    //#if P_GEN_4_CROSS_EVOS
        //.evolutions = EVOLUTION({EVO_ITEM, ITEM_SHINY_STONE, SPECIES_ROSERADE}),
    //#endif
    },

    [SPECIES_VERIWOODO] =
    {
        .baseHP        = 70, //70
        .baseAttack    = 100, //100
        .baseDefense   = 65, //115
        .baseSpeed     = 30, //30
        .baseSpAttack  = 80, //30
        .baseSpDefense = 65, //65
        .types = MON_TYPES(TYPE_GRASS),
        .catchRate = 65,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 144 : 135,
        .evYield_SpDefense = 2,
        .itemRare = ITEM_MIRACLE_SEED,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_GRASS),
        .abilities = { ABILITY_SEED_SOWER, ABILITY_FLOWER_VEIL, ABILITY_FLOWER_GIFT },
        .bodyColor = BODY_COLOR_BROWN,
        .speciesName = _("Veriwoodo"),
        .cryId = CRY_SUDOWOODO,
        .natDexNum = NATIONAL_DEX_VERIWOODO,
        .categoryName = _("Tree"),
        .height = 12,
        .weight = 380,
        .description = COMPOUND_STRING(
            "Only a discerning eye will be able to\n"
            "tell it apart in a forest. It gathers\n"
            "leaves on its branches to look lusher,\n"
            "then stands next to uglier trees."),
        .pokemonScale = 305,
        .pokemonOffset = 8,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Veriwoodo,
        .frontPicSize = MON_COORDS_SIZE(48, 56),
        .frontPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 6 : 7,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(1, 15),
            ANIMCMD_FRAME(0, 15),
            ANIMCMD_FRAME(1, 15),
            ANIMCMD_FRAME(0, 15),
            ANIMCMD_FRAME(1, 15),
            ANIMCMD_FRAME(0, 15),
        ),
        .frontAnimId = ANIM_BOUNCE_ROTATE_TO_SIDES_SMALL,
        .backPic = gMonBackPic_Veriwoodo,
        .backPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(48, 48) : MON_COORDS_SIZE(48, 56),
        .backPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 8 : 5,
        .backAnimId = BACK_ANIM_CONCAVE_ARC_LARGE,
        .palette = gMonPalette_Veriwoodo,
        .shinyPalette = gMonShinyPalette_Veriwoodo,
        .iconSprite = gMonIcon_Veriwoodo,
        .iconPalIndex = 1,
#if P_GENDER_DIFFERENCES
        .frontPicFemale = gMonFrontPic_Veriwoodo,
        .frontPicSizeFemale = MON_COORDS_SIZE(48, 56),
        .backPicFemale = gMonBackPic_Veriwoodo,
        .backPicSizeFemale = MON_COORDS_SIZE(48, 56),
#endif //P_GENDER_DIFFERENCES
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(-2, 7, SHADOW_SIZE_S)
        FOOTPRINT(Sudowoodo)
        OVERWORLD(
            sPicTable_Veriwoodo,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Veriwoodo,
            gShinyOverworldPalette_Veriwoodo
        )
        OVERWORLD_FEMALE(
            sPicTable_Veriwoodo,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following
        )
        .levelUpLearnset = sVeriwoodoLevelUpLearnset,
        .teachableLearnset = sVeriwoodoTeachableLearnset,
        .eggMoveLearnset = sVeriwoodoEggMoveLearnset,
    },

     [SPECIES_NIDORAN_I] =
    {
        .baseHP        = 55, //55
        .baseAttack    = 40, //47
        .baseDefense   = 39, //52
        .baseSpeed     = 61, //41
        .baseSpAttack  = 40, //40
        .baseSpDefense = 40, //40
        .types = MON_TYPES(TYPE_POISON, TYPE_FAIRY),
        .catchRate = 235,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 55 : 59,
        .evYield_HP = 1,
        .genderRatio = MON_GENDERLESS,
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_SLOW,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_MONSTER, EGG_GROUP_FIELD),
    #if P_UPDATED_ABILITIES >= GEN_4
        .abilities = { ABILITY_TRACE, ABILITY_OBLIVIOUS, ABILITY_OPPORTUNIST },
    #else
        .abilities = { ABILITY_POISON_POINT, ABILITY_NONE, ABILITY_HUSTLE },
    #endif
        .bodyColor = BODY_COLOR_PURPLE,
        .speciesName = _("Nidoran♀♂"),
        .cryId = CRY_NIDORAN_F,
        .natDexNum = NATIONAL_DEX_NIDORAN_I,
        .categoryName = _("Intersex"),
        .height = 4,
        .weight = 70,
        .description = COMPOUND_STRING(
            "After observing that mating seasons made\n"
            "Nidoran more violent, this hermaphroditic\n"
            "mutation was created. Its docile nature\n"
            "makes it a popular pet Pokémon."),
        .pokemonScale = 488,
        .pokemonOffset = 21,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Nidoran_I,
        .frontPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(32, 40) : MON_COORDS_SIZE(40, 40),
        .frontPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 15 : 13,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 5),
            ANIMCMD_FRAME(1, 5),
            ANIMCMD_FRAME(0, 5),
            ANIMCMD_FRAME(1, 5),
            ANIMCMD_FRAME(0, 50),
            ANIMCMD_FRAME(1, 5),
            ANIMCMD_FRAME(0, 5),
            ANIMCMD_FRAME(1, 5),
            ANIMCMD_FRAME(0, 1),
        ),
        .frontAnimId = ANIM_H_STRETCH,
        .frontAnimDelay = 28,
        .backPic = gMonBackPic_Nidoran_I,
        .backPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(40, 40) : MON_COORDS_SIZE(48, 40),
        .backPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 12 : 13,
        .backAnimId = BACK_ANIM_V_STRETCH,
        .palette = gMonPalette_Nidoran_I,
        .shinyPalette = gMonShinyPalette_Nidoran_I,
        .iconSprite = gMonIcon_Nidoran_I,
        .iconPalIndex = P_GBA_STYLE_SPECIES_ICONS ? 2 : 2,
        .pokemonJumpType = PKMN_JUMP_TYPE_NORMAL,
        SHADOW(1, 0, SHADOW_SIZE_S)
        FOOTPRINT(NidoranF)
        OVERWORLD(
            sPicTable_Nidoran_I,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Nidoran_I,
            gShinyOverworldPalette_Nidoran_I
        )
        .levelUpLearnset = sNidoranILevelUpLearnset,
        .teachableLearnset = sNidoranITeachableLearnset,
        .eggMoveLearnset = sNidoranIEggMoveLearnset,
        //.evolutions = EVOLUTION({EVO_LEVEL, 16, SPECIES_NIDORINA}),
    },

     [SPECIES_GUMMIN] =
    {
        .baseHP        = 70, //70
        .baseAttack    = 43, //43
        .baseDefense   = 53, //53
        .baseSpeed     = 20, //40
        .baseSpAttack  = 43, //43
        .baseSpDefense = 73, //53
        .types = MON_TYPES(TYPE_FAIRY),
        .catchRate = 225,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 60 : 75,
        .evYield_HP = 1,
        .itemCommon = ITEM_BERRY_JUICE,
        .itemRare = ITEM_BERRY_JUICE,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_FLUCTUATING,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_AMORPHOUS),
        .abilities = { ABILITY_COTTON_DOWN, ABILITY_LINGERING_AROMA, ABILITY_STICKY_HOLD },
        .bodyColor = BODY_COLOR_PINK,
        .speciesName = _("Gummin"),
        .cryId = CRY_GULPIN,
        .natDexNum = NATIONAL_DEX_GUMMIN,
        .categoryName = _("Gum"),
        .height = 4,
        .weight = 103,
        .description = COMPOUND_STRING(
            "Its sticky body makes it difficult for\n"
            "Gummin to move around, so it waits for\n"
            "prety to step on it and get glued. Its\n"
            "skin can be made into chewing gum."),
        .pokemonScale = 593,
        .pokemonOffset = 23,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Gummin,
        .frontPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(40, 40) : MON_COORDS_SIZE(40, 48),
        .frontPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 18 : 15,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 14),
            ANIMCMD_FRAME(1, 14),
            ANIMCMD_FRAME(0, 14),
            ANIMCMD_FRAME(1, 14),
            ANIMCMD_FRAME(0, 4),
        ),
        .frontAnimId = ANIM_CIRCULAR_STRETCH_TWICE,
        .backPic = gMonBackPic_Gummin,
        .backPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(48, 48) : MON_COORDS_SIZE(56, 48),
        .backPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 11 : 9,
        .backAnimId = BACK_ANIM_H_SPRING,
        .palette = gMonPalette_Gummin,
        .shinyPalette = gMonShinyPalette_Gummin,
        .iconSprite = gMonIcon_Gummin,
        .iconPalIndex = 1,
#if P_GENDER_DIFFERENCES
        .frontPicFemale = gMonFrontPic_Gummin,
        .frontPicSizeFemale = MON_COORDS_SIZE(40, 48),
        .backPicFemale = gMonBackPic_Gummin,
        .backPicSizeFemale = MON_COORDS_SIZE(56, 48),
#endif //P_GENDER_DIFFERENCES
        .pokemonJumpType = PKMN_JUMP_TYPE_SLOW,
        SHADOW(1, -2, SHADOW_SIZE_S)
        FOOTPRINT(Gulpin)
        OVERWORLD(
            sPicTable_Gummin,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_SPOT,
            sAnimTable_Following,
            gOverworldPalette_Gummin,
            gShinyOverworldPalette_Gummin
        )
        OVERWORLD_FEMALE(
            sPicTable_Gummin,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_SPOT,
            sAnimTable_Following
        )
        .levelUpLearnset = sGumminLevelUpLearnset,
        .teachableLearnset = sGumminTeachableLearnset,
        .eggMoveLearnset = sGumminEggMoveLearnset,
        //.evolutions = EVOLUTION({EVO_LEVEL, 26, SPECIES_SWALOT}),
    },

 [SPECIES_TRASHEAL] =
    {
        .baseHP        = 50, //50
        .baseAttack    = 60, //50
        .baseDefense   = 72, //62
        .baseSpeed     = 75, //65
        .baseSpAttack  = 30, //40
        .baseSpDefense = 42, //62
        .types = MON_TYPES(TYPE_NORMAL),
        .catchRate = 190,
        .expYield = 66,
        .evYield_HP = 1,
        .itemCommon = ITEM_RED_SHARD,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_MINERAL),
        .abilities = { ABILITY_MULTISCALE, ABILITY_AFTERMATH, ABILITY_UNAWARE },
        .bodyColor = BODY_COLOR_BLUE,
        .speciesName = _("Trasheal"),
        .cryId = CRY_TRUBBISH,
        .natDexNum = NATIONAL_DEX_TRASHEAL,
        .categoryName = _("Sealed Bag"),
        .height = 6,
        .weight = 310,
        .description = COMPOUND_STRING(
            "Its body is hermetic except for its\n"
            "mouth, and people use them to carry\n"
            "their items around. Its skin can be\n"
            "made into a durable fabric."),
        .pokemonScale = 422,
        .pokemonOffset = 14,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Trasheal,
        .frontPicSize = MON_COORDS_SIZE(48, 40),
        .frontPicYOffset = 15,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 15),
            ANIMCMD_FRAME(1, 15),
            ANIMCMD_FRAME(0, 10),
        ),
        .frontAnimId = ANIM_GROW_VIBRATE,
        .backPic = gMonBackPic_Trasheal,
        .backPicSize = MON_COORDS_SIZE(48, 48),
        .backPicYOffset = 13,
        .backAnimId = BACK_ANIM_SHRINK_GROW,
        .palette = gMonPalette_Trasheal,
        .shinyPalette = gMonShinyPalette_Trasheal,
        .iconSprite = gMonIcon_Trasheal,
        .iconPalIndex = 4,
        .pokemonJumpType = PKMN_JUMP_TYPE_NORMAL,
        SHADOW(-2, -1, SHADOW_SIZE_S)
        FOOTPRINT(Trubbish)
        OVERWORLD(
            sPicTable_Trasheal,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Trasheal,
            gShinyOverworldPalette_Trasheal
        )
        .levelUpLearnset = sTrashealLevelUpLearnset,
        .teachableLearnset = sTrashealTeachableLearnset,
        .eggMoveLearnset = sTrashealEggMoveLearnset,
        //.evolutions = EVOLUTION({EVO_LEVEL, 36, SPECIES_GARBODOR}),
    },

     [SPECIES_GRIMANE] =
    {
        .baseHP        = 50,
        .baseAttack    = 85,
        .baseDefense   = 85,
        .baseSpeed     = 50,
        .baseSpAttack  = 55,
        .baseSpDefense = 55,
    #if P_UPDATED_TYPES >= GEN_6
        .types = MON_TYPES(TYPE_STEEL, TYPE_FAIRY),
    #else
        .types = MON_TYPES(TYPE_STEEL),
    #endif
        .catchRate = 45,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 133 : 98,
        .evYield_Attack = 1,
        .evYield_Defense = 1,
        .itemRare = ITEM_IRON_BALL,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_FIELD, EGG_GROUP_FAIRY),
        .abilities = { ABILITY_HYPER_CUTTER, ABILITY_INTIMIDATE, ABILITY_SHEER_FORCE },
        .bodyColor = BODY_COLOR_BLACK,
        .speciesName = _("Grimane"),
        .cryId = CRY_MAWILE,
        .natDexNum = NATIONAL_DEX_GRIMANE,
        .categoryName = _("Deceiver"),
        .height = 6,
        .weight = 115,
        .description = COMPOUND_STRING(
            "Its giant jaws are actually steel horns\n"
            "that transformed. It fools foes into\n"
            "complacency with its adorable gestures,\n"
            "then chomps them with its huge jaws."),
        .pokemonScale = 466,
        .pokemonOffset = 17,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Grimane,
        .frontPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(56, 48) : MON_COORDS_SIZE(64, 48),
        .frontPicYOffset = 8,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 10),
            ANIMCMD_FRAME(1, 50),
            ANIMCMD_FRAME(0, 10),
        ),
        .frontAnimId = ANIM_V_SHAKE_BACK,
        .backPic = gMonBackPic_Grimane,
        .backPicSize = MON_COORDS_SIZE(64, 56),
        .backPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 4 : 7,
        .backAnimId = BACK_ANIM_SHRINK_GROW_VIBRATE,
        .palette = gMonPalette_Grimane,
        .shinyPalette = gMonShinyPalette_Grimane,
        .iconSprite = gMonIcon_Grimane,
        .iconPalIndex = 2,
        .pokemonJumpType = PKMN_JUMP_TYPE_NORMAL,
        SHADOW(1, 4, SHADOW_SIZE_L)
        FOOTPRINT(Mawile)
        OVERWORLD(
            sPicTable_Grimane,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Grimane,
            gShinyOverworldPalette_Grimane
        )
        .levelUpLearnset = sMawileLevelUpLearnset,
        .teachableLearnset = sMawileTeachableLearnset,
        .eggMoveLearnset = sMawileEggMoveLearnset,
        .formSpeciesIdTable = sGrimaneFormSpeciesIdTable,
        .formChangeTable = sMawileFormChangeTable,
    },

     [SPECIES_KANGASKID] =
    {
        .baseHP        = 95, //105
        .baseAttack    = 115, //95
        .baseDefense   = 50, //80
        .baseSpeed     = 110, //90
        .baseSpAttack  = 70, //40
        .baseSpDefense = 50, //40
        .types = MON_TYPES(TYPE_NORMAL),
        .catchRate = 45,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 172 : 175,
        .evYield_HP = 2,
        .itemRare = ITEM_POKE_DOLL,
        .genderRatio = MON_FEMALE,
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_MONSTER),
        .abilities = { ABILITY_RECKLESS, ABILITY_HUSTLE, ABILITY_BERSERK },
        .bodyColor = BODY_COLOR_BROWN,
        .speciesName = _("Kangaskid"),
        .cryId = CRY_KANGASKHAN,
        .natDexNum = NATIONAL_DEX_KANGASKID,
        .categoryName = _("Kid"),
        .height = 22,
        .weight = 800,
        .description = COMPOUND_STRING(
            "Kangashkid never grow to maturity, but\n"
            "they still possess a Kangashkan's strength.\n"
            "However, they have very poor control over\n"
            "said strength, and are prone to self-injury."),
        .pokemonScale = 256,
        .pokemonOffset = 0,
        .trainerScale = 387,
        .trainerOffset = 8,
        .frontPic = gMonFrontPic_Kangaskid,
        .frontPicSize = MON_COORDS_SIZE(64, 64),
        .frontPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 0 : 1,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(1, 10),
            ANIMCMD_FRAME(0, 10),
            ANIMCMD_FRAME(1, 20),
            ANIMCMD_FRAME(0, 10),
        ),
        .frontAnimId = ANIM_V_SHAKE,
        .backPic = gMonBackPic_Kangaskid,
        .backPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(56, 56) : MON_COORDS_SIZE(64, 56),
        .backPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 5 : 6,
        .backAnimId = BACK_ANIM_CONCAVE_ARC_SMALL,
        .palette = gMonPalette_Kangaskid,
        .shinyPalette = gMonShinyPalette_Kangaskid,
        .iconSprite = gMonIcon_Kangaskid,
        .iconPalIndex = P_GBA_STYLE_SPECIES_ICONS ? 1 : 5,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(0, 11, SHADOW_SIZE_XL_BATTLE_ONLY)
        FOOTPRINT(Kangaskhan)
        OVERWORLD(
            sPicTable_Kangaskid,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Kangaskid,
            gShinyOverworldPalette_Kangaskid
        )
        .levelUpLearnset = sKangaskidLevelUpLearnset,
        .teachableLearnset = sKangaskidTeachableLearnset,
        .eggMoveLearnset = sKangaskidEggMoveLearnset,
    },

     [SPECIES_TAMARAKKU] =
    {
        .baseHP        = 35, //35
        .baseAttack    = 80, //20
        .baseDefense   = 45, //65
        .baseSpeed     = 20, //20
        .baseSpAttack  = 20, //40
        .baseSpDefense = 45, //65
        .types = MON_TYPES(TYPE_DARK),
        .catchRate = 190,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 49 : 74,
        .evYield_SpDefense = 1,
        .itemRare = ITEM_LIFE_ORB,
        .genderRatio = PERCENT_FEMALE(12.5),
        .eggCycles = 10,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_NO_EGGS_DISCOVERED),
        .abilities = { ABILITY_ANGER_SHELL, ABILITY_PRESSURE, ABILITY_CURSED_BODY },
        .bodyColor = BODY_COLOR_WHITE,
        .speciesName = _("Tamarakku"),
        .cryId = CRY_TOGEPI,
        .natDexNum = NATIONAL_DEX_TAMARAKKU,
        .categoryName = _("Trapped"),
        .height = 3,
        .weight = 15,
        .description = COMPOUND_STRING(
            "Erroneous alterations to its DNA has\n"
            "rendered it too weak to break its shell\n"
            "and hatch fully. It gazes outside with a\n"
            "sinister, resentful look."),
        .pokemonScale = 507,
        .pokemonOffset = 23,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Tamarakku,
        .frontPicSize = MON_COORDS_SIZE(24, 32),
        .frontPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 20 : 16,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(1, 50),
            ANIMCMD_FRAME(1, 10),
            ANIMCMD_FRAME(0, 10),
        ),
        .frontAnimId = P_GBA_STYLE_SPECIES_GFX ? ANIM_SWING_CONCAVE : ANIM_BACK_AND_LUNGE,
        .backPic = gMonBackPic_Tamarakku,
        .backPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(40, 32) : MON_COORDS_SIZE(48, 40),
        .backPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 16 : 12,
        .backAnimId = BACK_ANIM_H_SHAKE,
        .palette = gMonPalette_Tamarakku,
        .shinyPalette = gMonShinyPalette_Tamarakku,
        .iconSprite = gMonIcon_Tamarakku,
        .iconPalIndex = P_GBA_STYLE_SPECIES_ICONS ? 2 : 0,
        .pokemonJumpType = PKMN_JUMP_TYPE_SLOW,
        SHADOW(-1, -3, SHADOW_SIZE_S)
        FOOTPRINT(Togepi)
        OVERWORLD(
            sPicTable_Tamarakku,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Tamarakku,
            gShinyOverworldPalette_Tamarakku
        )
        .levelUpLearnset = sTamarakkuLevelUpLearnset,
        .teachableLearnset = sTamarakkuTeachableLearnset,
        .eggMoveLearnset = sTamarakkuEggMoveLearnset,
        //.evolutions = EVOLUTION({EVO_LEVEL, 0, SPECIES_TOGETIC, CONDITIONS({IF_MIN_FRIENDSHIP, FRIENDSHIP_EVO_THRESHOLD})}),
    },

     [SPECIES_GACHAPOD] =
    {
        .baseHP        = 38, //48
        .baseAttack    = 58, //48
        .baseDefense   = 68, //48
        .baseSpeed     = 68, //48
        .baseSpAttack  = 28, //48
        .baseSpDefense = 28, //40
        .types = MON_TYPES(TYPE_NORMAL),
        .catchRate = 35,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 101 : 61,
        .evYield_Defense = 1,
        .itemCommon = ITEM_QUICK_POWDER,
        .itemRare = ITEM_METAL_POWDER,
        .genderRatio = MON_GENDERLESS,
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_NO_EGGS_DISCOVERED),
        .abilities = { ABILITY_ICE_SCALES, ABILITY_KLUTZ, ABILITY_WONDER_GUARD },
        .bodyColor = BODY_COLOR_PURPLE,
        .speciesName = _("Gachapod"),
        .cryId = CRY_DITTO,
        .natDexNum = NATIONAL_DEX_GACHAPOD,
        .categoryName = _("Capsule"),
        .height = 3,
        .weight = 40,
        .description = COMPOUND_STRING(
            "The capsule its in prevents it from\n"
            "undergoing dangerous transformations.\n"
            "Shaking its capsule and watch it struggle\n"
            "is a common passtime amongs cruel kids."),
        .pokemonScale = 633,
        .pokemonOffset = 23,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Gachapod,
        .frontPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(40, 32) : MON_COORDS_SIZE(40, 40),
        .frontPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 17 : 15,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(1, 10),
            ANIMCMD_FRAME(0, 10),
            ANIMCMD_FRAME(1, 10),
            ANIMCMD_FRAME(0, 20),
        ),
        .frontAnimId = ANIM_V_SHAKE_SLOW,
        .backPic = gMonBackPic_Gachapod,
        .backPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(40, 32) : MON_COORDS_SIZE(48, 32),
        .backPicYOffset = 17,
        .backAnimId = BACK_ANIM_H_SHAKE,
        .palette = gMonPalette_Gachapod,
        .shinyPalette = gMonShinyPalette_Gachapod,
        .iconSprite = gMonIcon_Gachapod,
        .iconPalIndex = 2,
        .pokemonJumpType = PKMN_JUMP_TYPE_SLOW,
        SHADOW(0, -4, SHADOW_SIZE_M)
        FOOTPRINT(Ditto)
        OVERWORLD(
            sPicTable_Gachapod,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_SLITHER,
            sAnimTable_Following,
            gOverworldPalette_Gachapod,
            gShinyOverworldPalette_Gachapod
        )
        .tmIlliterate = TRUE,
        .levelUpLearnset = sGachapodLevelUpLearnset,
        .teachableLearnset = sGachapodTeachableLearnset,
    },

      [SPECIES_KAMOKEN] =
    {
        .baseHP        = 52, //52
        .baseAttack    = 107, //90
        .baseDefense   = 60, //55
        .baseSpeed     = 70, //60
        .baseSpAttack  = 38, //58
        .baseSpDefense = 50, //62
        .types = MON_TYPES(TYPE_FIGHTING, TYPE_FLYING),
        .catchRate = 45,
        .expYield = 132,
        .evYield_Attack = 1,
        .itemRare = ITEM_LEEK,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_FLYING, EGG_GROUP_FIELD),
        .abilities = { ABILITY_GUTS, ABILITY_MOXIE, ABILITY_MINDS_EYE },
        .bodyColor = BODY_COLOR_BROWN,
        .speciesName = _("Kamoken"),
        .cryId = CRY_FARFETCHD,
        .natDexNum = NATIONAL_DEX_KAMOKEN,
        .categoryName = _("Ronin Bird"),
        .height = 8,
        .weight = 150,
        .description = COMPOUND_STRING(
            "Many experts argue against considering\n"
            "Kamoken a distinct species, and claim they\n"
            "are only behaviourally different from\n"
            "Far'fetches in their choice of “sticks”."),
        .pokemonScale = 330,
        .pokemonOffset = 2,
        .trainerScale = 293,
        .trainerOffset = 2,
        .frontPic = gMonFrontPic_Kamoken,
        .frontPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(48, 48) : MON_COORDS_SIZE(48, 56),
        .frontPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 9 : 7,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(1, 5),
            ANIMCMD_FRAME(0, 5),
            ANIMCMD_FRAME(1, 5),
            ANIMCMD_FRAME(0, 15),
            ANIMCMD_FRAME(1, 5),
            ANIMCMD_FRAME(0, 5),
            ANIMCMD_FRAME(1, 5),
            ANIMCMD_FRAME(0, 15),
            ANIMCMD_FRAME(0, 5),
        ),
        .frontAnimId = ANIM_H_JUMPS_V_STRETCH,
        .backPic = gMonBackPic_Kamoken, 
        .backPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(48, 48) : MON_COORDS_SIZE(64, 48),
        .backPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 10 : 9,
        .backAnimId = BACK_ANIM_CONVEX_DOUBLE_ARC,
        .palette = gMonPalette_Kamoken,
        .shinyPalette = gMonShinyPalette_Kamoken,
        .iconSprite = gMonIcon_Kamoken,
        .iconPalIndex = 1,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(-3, 5, SHADOW_SIZE_M)
        FOOTPRINT(Farfetchd)
        OVERWORLD(
            sPicTable_Kamoken,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_NONE,
            sAnimTable_Following_Asym,
            gOverworldPalette_Kamoken,
            gShinyOverworldPalette_Kamoken
        )
        .levelUpLearnset = sKamokenLevelUpLearnset,
        .teachableLearnset = sKamokenTeachableLearnset,
        .eggMoveLearnset = sKamokenEggMoveLearnset,
        .formSpeciesIdTable = sKamokenFormSpeciesIdTable,
    },

     [SPECIES_WARTZ] =
    {
        .baseHP        = 25, //28
        .baseAttack    = 15, //25
        .baseDefense   = 25, //25
        .baseSpeed     = 53, //40
        .baseSpAttack  = 65, //45
        .baseSpDefense = 25, //35
        .types = MON_TYPES(TYPE_PSYCHIC, TYPE_FIGHTING),
        .catchRate = 235,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 40 : 70,
        .evYield_SpAttack = 1,
        .itemRare = ITEM_EXP_SHARE,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 20,
        .friendship = 35,
        .growthRate = GROWTH_SLOW,
        .eggGroups = RALTS_FAMILY_EGG_GROUPS,
        .abilities = { ABILITY_SCREEN_CLEANER, ABILITY_RUN_AWAY, ABILITY_FOREWARN },
        .bodyColor = BODY_COLOR_WHITE,
        .speciesName = _("Wartz"),
        .cryId = CRY_RALTS,
        .natDexNum = NATIONAL_DEX_WARTZ,
        .categoryName = _("Pacifist"),
        .height = 4,
        .weight = 66,
        .description = COMPOUND_STRING(
            "Although it despises conflict, Wartz can\n"
            "often be found in hectic battlefields,\n"
            "warning combatants of incoming attacks\n"
            "or teleporting them to safety."),
        .pokemonScale = 457,
        .pokemonOffset = -3,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Wartz,
        .frontPicSize = MON_COORDS_SIZE(24, 40),
        .frontPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 15 : 12,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 8),
            ANIMCMD_FRAME(1, 25),
            ANIMCMD_FRAME(0, 8),
        ),
        .frontAnimId = ANIM_FLICKER_INCREASING,
        .backPic = gMonBackPic_Wartz,
        .backPicSize = MON_COORDS_SIZE(32, 40),
        .backPicYOffset = 13,
        .backAnimId = BACK_ANIM_H_VIBRATE,
        .palette = gMonPalette_Wartz,
        .shinyPalette = gMonShinyPalette_Wartz,
        .iconSprite = gMonIcon_Wartz,
        .iconPalIndex = 4,
        .pokemonJumpType = PKMN_JUMP_TYPE_NORMAL,
        SHADOW(0, 1, SHADOW_SIZE_S)
        FOOTPRINT(Ralts)
        OVERWORLD(
            sPicTable_Wartz,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Wartz,
            gShinyOverworldPalette_Wartz
        )
        .levelUpLearnset = sWartzLevelUpLearnset,
        .teachableLearnset = sWartzTeachableLearnset,
        .eggMoveLearnset = sWartzEggMoveLearnset,
        //.evolutions = EVOLUTION({EVO_LEVEL, 20, SPECIES_KIRLIA}),
    },

 [SPECIES_DELIBIN] =
    {
        .baseHP        = 45, //45
        .baseAttack    = 65, //55
        .baseDefense   = 45, //45
        .baseSpeed     = 65, //75
        .baseSpAttack  = 65, //65
        .baseSpDefense = 45, //45
        .types = MON_TYPES(TYPE_POISON, TYPE_FLYING),
        .catchRate = 45,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 116 : 183,
        .evYield_Speed = 1,
        .itemRare = ITEM_PARCEL,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_WATER_1, EGG_GROUP_FIELD),
        .abilities = { ABILITY_PICKUP, ABILITY_UNBURDEN, ABILITY_SYMBIOSIS },
        .bodyColor = BODY_COLOR_GREEN,
        .speciesName = _("Delibin"),
        .cryId = CRY_DELIBIRD,
        .natDexNum = NATIONAL_DEX_DELIBIN,
        .categoryName = _("Recycle"),
        .height = 9,
        .weight = 160,
        .description = COMPOUND_STRING(
            "When a Delibird lives near a dumpsite,\n"
            "it can transform into Delibin. It will\n"
            "then begin to pick up trash, recycle it,\n"
            "and give it away as bizarre gifts."),
        .pokemonScale = 293,
        .pokemonOffset = 11,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Delibin,
        .frontPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(40, 48) : MON_COORDS_SIZE(48, 56),
        .frontPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 8 : 7,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(1, 25),
            ANIMCMD_FRAME(0, 15),
        ),
        .frontAnimId = P_GBA_STYLE_SPECIES_GFX ? ANIM_V_JUMPS_SMALL : ANIM_V_STRETCH,
        .backPic = gMonBackPic_Delibin,
        .backPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(48, 56) : MON_COORDS_SIZE(56, 56),
        .backPicYOffset = 6,
        .backAnimId = BACK_ANIM_V_STRETCH,
        .palette = gMonPalette_Delibin,
        .shinyPalette = gMonShinyPalette_Delibin,
        .iconSprite = gMonIcon_Delibin,
        .iconPalIndex = P_GBA_STYLE_SPECIES_ICONS ? 0 : 1,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(0, 7, SHADOW_SIZE_M)
        FOOTPRINT(Delibird)
        OVERWORLD(
            sPicTable_Delibin,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Delibin,
            gShinyOverworldPalette_Delibin
        )
        .levelUpLearnset = sDelibinLevelUpLearnset,
        .teachableLearnset = sDelibinTeachableLearnset,
        .eggMoveLearnset = sDelibinEggMoveLearnset,
    },

 [SPECIES_ROLLOON] =
    {
        .baseHP        = 90, //90
        .baseAttack    = 60, //50
        .baseDefense   = 34, //34
        .baseSpeed     = 80, //70
        .baseSpAttack  = 50, //60
        .baseSpDefense = 34, //44
        .types = MON_TYPES(TYPE_GHOST),
        .catchRate = 125,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 70 : 127,
        .evYield_HP = 1,
        .itemRare = ITEM_AIR_BALLOON,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 30,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_FLUCTUATING,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_AMORPHOUS),
        .abilities = { ABILITY_AFTERMATH, ABILITY_MIRROR_ARMOR, ABILITY_MAGIC_BOUNCE },
        .bodyColor = BODY_COLOR_PURPLE,
        .speciesName = _("Rolloon"),
        .cryId = CRY_DRIFLOON,
        .natDexNum = NATIONAL_DEX_ROLLOON,
        .categoryName = _("Play Ball"),
        .height = 4,
        .weight = 12,
        .description = COMPOUND_STRING(
            "Its internal gas is heavier than air, so\n"
            "it cannot fly like Drifloons. As if moved\n"
            "by an inner impulse, it likes to bounce as\n"
            "high as possible."),
        .pokemonScale = 491,
        .pokemonOffset = 12,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Rolloon,
        .frontPicSize = MON_COORDS_SIZE(32, 56),
        .frontPicYOffset = 7,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(1, 25),
            ANIMCMD_FRAME(0, 25),
            ANIMCMD_FRAME(1, 25),
            ANIMCMD_FRAME(0, 25),
        ),
        .frontAnimId = ANIM_BOUNCE_ROTATE_TO_SIDES_SMALL,
        .enemyMonElevation = 5,
        .backPic = gMonBackPic_Rolloon,
        .backPicSize = MON_COORDS_SIZE(40, 64),
        .backPicYOffset = 0,
        .backAnimId = BACK_ANIM_SHRINK_GROW,
        .palette = gMonPalette_Rolloon,
        .shinyPalette = gMonShinyPalette_Rolloon,
        .iconSprite = gMonIcon_Rolloon,
        .iconPalIndex = 0,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(1, 9, SHADOW_SIZE_S)
        FOOTPRINT(Voltorb)
        OVERWORLD(
            sPicTable_Rolloon,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Rolloon,
            gShinyOverworldPalette_Rolloon
        )
        .levelUpLearnset = sRolloonLevelUpLearnset,
        .teachableLearnset = sRolloonTeachableLearnset,
        .eggMoveLearnset = sRolloonEggMoveLearnset,
        //.evolutions = EVOLUTION({EVO_LEVEL, 28, SPECIES_DRIFBLIM}),
    },


     [SPECIES_ROTOM_MONITOR] =
    {
        .baseHP        = 90, //50
        .baseAttack    = 85, //65
        .baseDefense   = 127, //107
        .baseSpeed     = 26, //86
        .baseSpAttack  = 105, //105
        .baseSpDefense = 87, //107
        .types = MON_TYPES(TYPE_ELECTRIC, TYPE_PSYCHIC),
        .catchRate = 45,
        .expYield = ROTOM_APPLIANCE_EXP_YIELD,
        .evYield_HP = 1,
        .evYield_SpAttack = 1,
        .itemRare = ITEM_YELLOW_SHARD,
        .genderRatio = MON_GENDERLESS,
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_AMORPHOUS),
        .abilities = { ABILITY_STATIC, ABILITY_LIBERO, ABILITY_SWEET_VEIL },
        .bodyColor = BODY_COLOR_RED,
        .noFlip = TRUE,
        .speciesName = _("Romonitor"),
        .cryId = CRY_ROTOM,
        .natDexNum = NATIONAL_DEX_ROTOM_MONITOR,
        .categoryName = _("Monitor"),
        .height = 3,
        .weight = 3,
        .description = COMPOUND_STRING(
            "It was forced to possess the appliance\n"
            "thought to be more harmless - a monitor.\n"
            "It can display its thoughts in its screen,\n"
            "which enthrall both people and Pokémon."),
        .pokemonScale = 530,
        .pokemonOffset = 13,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Rotom_M,
        .frontPicSize = MON_COORDS_SIZE(64, 56),
        .frontPicYOffset = 7,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 30),
            ANIMCMD_FRAME(1, 1),
            ANIMCMD_FRAME(0, 1),
            ANIMCMD_FRAME(1, 1),
            ANIMCMD_FRAME(0, 1),
        ),
        .frontAnimId = ANIM_V_SHAKE_BACK,
        .enemyMonElevation = 6,
        .backPic = gMonBackPic_Rotom_M,
        .backPicSize = MON_COORDS_SIZE(64, 48),
        .backPicYOffset = 11,
        .backAnimId = BACK_ANIM_SHAKE_FLASH_YELLOW,
        .palette = gMonPalette_Rotom_M,
        .shinyPalette = gMonShinyPalette_Rotom_M,
        .iconSprite = gMonIcon_Rotom_M,
        .iconPalIndex = 0,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(0, 10, SHADOW_SIZE_M)
        FOOTPRINT(Rotom)
        OVERWORLD(
            sPicTable_Rotom_M,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Rotom_M,
            gShinyOverworldPalette_Rotom_M
        )
        .levelUpLearnset = sRotom_MonitorLevelUpLearnset,
        .teachableLearnset = sRotom_MonitorTeachableLearnset,
    },

 [SPECIES_MIMIYURUI] =
    {
        .baseHP        = 34, //44
        .baseAttack    = 85, //75
        .baseDefense   = 45, //35
        .baseSpeed     = 45, //45
        .baseSpAttack  = 43, //63
        .baseSpDefense = 43, //33
        .types = MON_TYPES(TYPE_GHOST, TYPE_FAIRY),
        .catchRate = 225,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 59 : 97,
        .evYield_Attack = 1,
        .itemRare = ITEM_POKE_DOLL,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 25,
        .friendship = 35,
        .growthRate = GROWTH_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_AMORPHOUS),
    #if P_UPDATED_ABILITIES >= GEN_4
        .abilities = { ABILITY_SHADOW_TAG, ABILITY_CUTE_CHARM, ABILITY_PRANKSTER },
    #else
        .abilities = { ABILITY_INSOMNIA, ABILITY_NONE, ABILITY_CURSED_BODY },
    #endif
        .bodyColor = BODY_COLOR_BLACK,
        .speciesName = _("Mimiyurui"),
        .cryId = CRY_MIMIKYU,
        .natDexNum = NATIONAL_DEX_MIMIYURUI,
        .categoryName = _("Mascot Doll"),
        .height = 6,
        .weight = 23,
        .description = COMPOUND_STRING(
            "It used to impersonate a different Pokémon.\n"
            "Due to the popularity of Super Substitute,\n"
            "it prefers to use dolls of it as its rag.\n"
            "Its said its body is hideously scarred."),
        .pokemonScale = 440,
        .pokemonOffset = 20,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Mimiyurui,
        .frontPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(40, 48) : MON_COORDS_SIZE(40, 40),
        .frontPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 14 : 13,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 15),
            ANIMCMD_FRAME(1, 15),
            ANIMCMD_FRAME(0, 15),
            ANIMCMD_FRAME(1, 15),
            ANIMCMD_FRAME(0, 15),
            ANIMCMD_FRAME(1, 15),
            ANIMCMD_FRAME(0, 15),
        ),
        .frontAnimId = ANIM_H_SLIDE_SLOW,
        .enemyMonElevation = P_GBA_STYLE_SPECIES_GFX ? 12 : 14,
        .backPic = gMonBackPic_Mimiyurui,
        .backPicSize = MON_COORDS_SIZE(56, 56),
        .backPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 6 : 5,
        .backAnimId = BACK_ANIM_H_SLIDE,
        .palette = gMonPalette_Mimiyurui,
        .shinyPalette = gMonShinyPalette_Mimiyurui,
        .iconSprite = gMonIcon_Mimiyurui,
        .iconPalIndex = 3,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(2, 12, SHADOW_SIZE_S)
        FOOTPRINT(Shuppet)
        OVERWORLD(
            sPicTable_Mimiyurui,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_NONE,
            sAnimTable_Following,
            gOverworldPalette_Mimiyurui,
            gShinyOverworldPalette_Mimiyurui
        )
        .levelUpLearnset = sMimiyuruiLevelUpLearnset,
        .teachableLearnset = sMimiyuruiTeachableLearnset,
        .eggMoveLearnset = sMimiyuruiEggMoveLearnset,
        //.evolutions = EVOLUTION({EVO_LEVEL, 37, SPECIES_BANETTE}),
    },


    [SPECIES_ARYSTAL] =
    {
        .baseHP        = 50, //50
        .baseAttack    = 90, //70
        .baseDefense   = 40, //100
        .baseSpeed     = 70, //30
        .baseSpAttack  = 40, //40
        .baseSpDefense = 40, //40
        .types = MON_TYPES(TYPE_ROCK, TYPE_ICE),
        .catchRate = 180,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 66 : 96,
        .evYield_Defense = 1,
        .itemRare = ITEM_STAR_PIECE,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 35,
        .friendship = 35,
        .growthRate = GROWTH_SLOW,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_MONSTER),
        .abilities = { ABILITY_SHARPNESS, ABILITY_ANGER_SHELL, ABILITY_ICE_FACE },
        .bodyColor = BODY_COLOR_BLUE,
        .speciesName = _("Arystal"),
        .cryId = CRY_ARON,
        .natDexNum = NATIONAL_DEX_ARYSTAL,
        .categoryName = _("Frozen Rock"),
        .height = 4,
        .weight = 600,
        .description = COMPOUND_STRING(
            "Its body has been made incredibly fragile\n"
            "and easy to crack. However, those selfsame\n"
            "cracks from sharp edges in its body, with\n"
            "which it can perform brutal retaliations."),
        .pokemonScale = 419,
        .pokemonOffset = 23,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Arystal,
        .frontPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(32, 24) : MON_COORDS_SIZE(32, 40),
        .frontPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 20 : 14,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 33),
            ANIMCMD_FRAME(1, 44),
            ANIMCMD_FRAME(0, 33),
            ANIMCMD_FRAME(1, 33),
            ANIMCMD_FRAME(0, 11),
        ),
        .frontAnimId = ANIM_H_SLIDE_FAST,
        .backPic = gMonBackPic_Arystal,
        .backPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(40, 32) : MON_COORDS_SIZE(48, 40),
        .backPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 17 : 12,
        .backAnimId = BACK_ANIM_H_SLIDE,
        .palette = gMonPalette_Arystal,
        .shinyPalette = gMonShinyPalette_Arystal,
        .iconSprite = gMonIcon_Arystal,
        .iconPalIndex = 3,
        .pokemonJumpType = PKMN_JUMP_TYPE_FAST,
        SHADOW(2, -3, SHADOW_SIZE_S)
        FOOTPRINT(Aron)
        OVERWORLD(
            sPicTable_Arystal,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Arystal,
            gShinyOverworldPalette_Arystal
        )
        .levelUpLearnset = sArystalLevelUpLearnset,
        .teachableLearnset = sArystalTeachableLearnset,
        .eggMoveLearnset = sArystalEggMoveLearnset,
        //.evolutions = EVOLUTION({EVO_LEVEL, 32, SPECIES_LAIRON}),
    },

    [SPECIES_VERDOOM] =
    {
        .baseHP        = 30, //40
        .baseAttack    = 45, //55
        .baseDefense   = 50, //80
        .baseSpeed     = 40, //30
        .baseSpAttack  = 85, //35
        .baseSpDefense = 50, //60
        .types = MON_TYPES(TYPE_STEEL, TYPE_ELECTRIC),
        .catchRate = 3,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 60 : 103,
        .evYield_Defense = 1,
        .itemRare = ITEM_METAL_COAT,
        .genderRatio = MON_GENDERLESS,
        .eggCycles = 40,
        .friendship = 35,
        .growthRate = GROWTH_SLOW,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_MINERAL),
        .abilities = { ABILITY_MAGNET_PULL, ABILITY_COMPOUND_EYES, ABILITY_VICTORY_STAR },
        .bodyColor = BODY_COLOR_GRAY,
        .noFlip = TRUE,
        .speciesName = _("Verdoom"),
        .cryId = CRY_BELDUM,
        .natDexNum = NATIONAL_DEX_VERDOOM,
        .categoryName = _("Spy Eye"),
        .height = 6,
        .weight = 952,
        .description = COMPOUND_STRING(
            "It uses its great sight and photographic\n"
            "memory to scan opponents for weak points.\n"
            "When something catches its interest, it\n"
            "will chase it relentlessly."),
        .pokemonScale = 414,
        .pokemonOffset = -1,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Verdoom,
        .frontPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(40, 40) : MON_COORDS_SIZE(48, 40),
        .frontPicYOffset = 15,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 10),
            ANIMCMD_FRAME(1, 10),
            ANIMCMD_FRAME(0, 10),
            ANIMCMD_FRAME(1, 10),
            ANIMCMD_FRAME(0, 10),
        ),
        .frontAnimId = ANIM_CIRCLE_C_CLOCKWISE,
        .enemyMonElevation = 8,
        .backPic = gMonBackPic_Verdoom,
        .backPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(48, 48) : MON_COORDS_SIZE(64, 48),
        .backPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 10 : 9,
        .backAnimId = BACK_ANIM_SHAKE_FLASH_YELLOW,
        .palette = gMonPalette_Verdoom,
        .shinyPalette = gMonShinyPalette_Verdoom,
        .iconSprite = gMonIcon_Verdoom,
        .iconPalIndex = 3,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(0, 4, SHADOW_SIZE_S)
        FOOTPRINT(Verdoom)
        OVERWORLD(
            sPicTable_Verdoom,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_NONE,
            sAnimTable_Following,
            gOverworldPalette_Verdoom,
            gShinyOverworldPalette_Verdoom
        )
        .tmIlliterate = TRUE,
        .levelUpLearnset = sVerdoomLevelUpLearnset,
        .teachableLearnset = sVerdoomTeachableLearnset,
        //.evolutions = EVOLUTION({EVO_LEVEL, 20, SPECIES_METANG}),
    },

    [SPECIES_HOMBROX] =
    {
        .baseHP        = 60, //60
        .baseAttack    = 80, //50
        .baseDefense   = 80, //50
        .baseSpeed     = 30, //50
        .baseSpAttack  = 40, //60
        .baseSpDefense = 50, //70
        .types = MON_TYPES(TYPE_WATER, TYPE_GRASS),
        .catchRate = 120,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 119 : 141,
        .evYield_SpDefense = 2,
        .itemRare = ITEM_MENTAL_HERB,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 15,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_SLOW,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_FIELD),
        .abilities = { ABILITY_SWIFT_SWIM, ABILITY_RAIN_DISH, ABILITY_OWN_TEMPO },
        .bodyColor = BODY_COLOR_GREEN,
        .noFlip = TRUE,
        .speciesName = _("Hombrox"),
        .cryId = CRY_LOMBRE,
        .natDexNum = NATIONAL_DEX_HOMBROX,
        .categoryName = _("Carrier"),
        .height = 12,
        .weight = 325,
        .description = COMPOUND_STRING(
            "In the evening, it takes great delight in\n"
            "popping out of rivers and startling people.\n"
            "It feeds on aquatic moss that grows on\n"
            "rocks in the riverbed."),
        .pokemonScale = 277,
        .pokemonOffset = 9,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Hombrox,
        .frontPicSize = MON_COORDS_SIZE(48, 48),
        .frontPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 9 : 10,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 6),
            ANIMCMD_FRAME(1, 30),
            ANIMCMD_FRAME(0, 6),
            ANIMCMD_FRAME(1, 30),
            ANIMCMD_FRAME(0, 7),
        ),
        .frontAnimId = ANIM_V_SQUISH_AND_BOUNCE,
        .backPic = gMonBackPic_Hombrox,
        .backPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(64, 48) : MON_COORDS_SIZE(48, 56),
        .backPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 8 : 6,
        .backAnimId = BACK_ANIM_CONCAVE_ARC_LARGE,
        .palette = gMonPalette_Hombrox,
        .shinyPalette = gMonShinyPalette_Hombrox,
        .iconSprite = gMonIcon_Hombrox,
        .iconPalIndex = 1,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(4, 2, SHADOW_SIZE_S)
        FOOTPRINT(Lombre)
        OVERWORLD(
            sPicTable_Hombrox,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Hombrox,
            gShinyOverworldPalette_Hombrox
        )
        .levelUpLearnset = sHombroxLevelUpLearnset,
        .teachableLearnset = sHombroxTeachableLearnset,
        //.evolutions = EVOLUTION({EVO_ITEM, ITEM_WATER_STONE, SPECIES_LUDICOLO}),
    },

    [SPECIES_GYVEYENA] =
    {
        .baseHP        = 70,
        .baseAttack    = 90,
        .baseDefense   = 70,
        .baseSpeed     = 70,
        .baseSpAttack  = 60,
        .baseSpDefense = 60,
        .types = MON_TYPES(TYPE_DARK),
        .catchRate = 127,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 147 : 128,
        .evYield_Attack = 2,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 15,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_FIELD),
    #if P_UPDATED_ABILITIES >= GEN_4
        .abilities = { ABILITY_INTIMIDATE, ABILITY_QUICK_FEET, ABILITY_MOXIE },
    #else
        .abilities = { ABILITY_INTIMIDATE, ABILITY_NONE, ABILITY_MOXIE },
    #endif
        .bodyColor = BODY_COLOR_GRAY,
        .speciesName = _("Gyveyena"),
        .cryId = CRY_MIGHTYENA,
        .natDexNum = NATIONAL_DEX_MIGHTYENA,
        .categoryName = _("Bite"),
        .height = 10,
        .weight = 370,
        .description = COMPOUND_STRING(
            "In the wild, Mightyena live in a pack.\n"
            "They never defy their leader's orders.\n"
            "They defeat foes with perfectly\n"
            "coordinated teamwork."),
        .pokemonScale = 362,
        .pokemonOffset = 9,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Gyveyena,
        .frontPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(64, 56) : MON_COORDS_SIZE(64, 64),
        .frontPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 4 : 3,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 27),
            ANIMCMD_FRAME(1, 6),
            ANIMCMD_FRAME(0, 6),
            ANIMCMD_FRAME(1, 6),
            ANIMCMD_FRAME(0, 6),
        ),
        .frontAnimId = ANIM_V_SHAKE,
        .backPic = gMonBackPic_Gyveyena,
        .backPicSize = P_GBA_STYLE_SPECIES_GFX ? MON_COORDS_SIZE(64, 56) : MON_COORDS_SIZE(64, 64),
        .backPicYOffset = P_GBA_STYLE_SPECIES_GFX ? 4 : 3,
        .backAnimId = BACK_ANIM_H_SHAKE,
        .palette = gMonPalette_Gyveyena,
        .shinyPalette = gMonShinyPalette_Gyveyena,
        .iconSprite = gMonIcon_Gyveyena,
        .iconPalIndex = 2,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(-2, 6, SHADOW_SIZE_L)
        FOOTPRINT(Mightyena)
        OVERWORLD(
            sPicTable_Gyveyena,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Gyveyena,
            gShinyOverworldPalette_Gyveyena
        )
        .levelUpLearnset = sGyveyenaLevelUpLearnset,
        .teachableLearnset = sGyveyenaTeachableLearnset,
    },

};
