#ifndef GUARD_CRAFTING_RECIPES_H
#define GUARD_CRAFTING_RECIPES_H

#include "craft_logic.h"
#include "constants/flags.h"

struct CraftRecipe
{
    u16 pattern[CRAFT_ROWS][CRAFT_COLS];
    u16 resultQuantity;
    u16 unlockFlag; // FLAG_NONE for always unlocked
};

struct CraftRecipeList
{
    const struct CraftRecipe *recipes;
    u8 count;
};

static const struct CraftRecipeList gCraftRecipes[ITEMS_COUNT] =
{
    [ITEM_SUPER_POTION] = //BANDAGE
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    { ITEM_RELIC_BAND }
                },
                .resultQuantity = 3,
                .unlockFlag = 0,
            },
        },
        .count = 1,
    },
    [ITEM_POTION] = //BAND-AID
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    { ITEM_ORAN_BERRY, ITEM_BERRY_JUICE }
                },
                .resultQuantity = 1,
                .unlockFlag = 0,
            },
        },
        .count = 1,
    },
    [ITEM_GREAT_BALL] = //MAKESHIFT BALL
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    { ITEM_YELLOW_SHARD, ITEM_RED_SHARD, ITEM_BLUE_SHARD }
                },
                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },
            {
                .pattern =
                {
                    { ITEM_PARK_BALL },
                    { ITEM_YELLOW_SHARD },
                },
                .resultQuantity = 1,
                .unlockFlag = 0,
            },
        },
        .count = 2,
    },

    [ITEM_HEAL_POWDER] = //STRONG COFFEE
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    { ITEM_X_SPEED, ITEM_FRESH_WATER },
                },
                .resultQuantity = 3,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_MAGNET] = //LR20 BATTERY
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    { ITEM_RED_SHARD, ITEM_GREEN_SHARD, ITEM_YELLOW_SHARD }
                },
                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_PARALYZE_HEAL] =
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_CHERI_BERRY},

                    {ITEM_FRESH_WATER},

                    {ITEM_YELLOW_SHARD}
                },
                .resultQuantity = 3,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_AWAKENING] =
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_CHESTO_BERRY},

                    {ITEM_FRESH_WATER},

                    {ITEM_YELLOW_SHARD}
                },
                .resultQuantity = 3,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_ANTIDOTE] =
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_PECHA_BERRY},

                    {ITEM_FRESH_WATER},

                    {ITEM_YELLOW_SHARD}
                },
                .resultQuantity = 3,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_BURN_HEAL] =
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_RAWST_BERRY},

                    {ITEM_FRESH_WATER},

                    {ITEM_YELLOW_SHARD}
                },
                .resultQuantity = 3,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_ICE_HEAL] =
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_ASPEAR_BERRY},

                    {ITEM_FRESH_WATER},

                    {ITEM_YELLOW_SHARD}
                },
                .resultQuantity = 3,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_ETHER] =
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_LEPPA_BERRY},

                    {ITEM_FRESH_WATER},

                    {ITEM_YELLOW_SHARD}
                },
                .resultQuantity = 2,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_MAX_ETHER] =
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_LEPPA_BERRY, ITEM_LEPPA_BERRY},

                    {ITEM_FRESH_WATER},

                    {ITEM_YELLOW_SHARD}
                },
                .resultQuantity = 2,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_MAX_ELIXIR] =
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_LEPPA_BERRY, ITEM_LEPPA_BERRY, ITEM_LEPPA_BERRY},

                    {ITEM_FRESH_WATER},

                    {ITEM_YELLOW_SHARD}
                },
                .resultQuantity = 2,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_REPEL] =
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_BLACK_SLUDGE},

                    {ITEM_FRESH_WATER}
                },
                .resultQuantity = 2,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_SUPER_REPEL] =
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_BLACK_SLUDGE, ITEM_BLACK_SLUDGE},

                    {ITEM_FRESH_WATER}
                },
                .resultQuantity = 2,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_MAX_REPEL] =
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_BLACK_SLUDGE, ITEM_BLACK_SLUDGE, ITEM_BLACK_SLUDGE},

                    {ITEM_FRESH_WATER}
                },
                .resultQuantity = 2,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_LUCKY_PUNCH] = //ROBOT PUNCH
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_PUNCHING_GLOVE},

                    {ITEM_BLUE_SHARD,
                    ITEM_CHARCOAL,
                    ITEM_FLAME_ORB}
                },
                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_MACHO_BRACE] = //HEAVY DUMBBELL
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_BLUE_SHARD,
                    ITEM_BLUE_SHARD,
                    ITEM_BLUE_SHARD}
                },
                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_SILK_SCARF] = //DIRTY ARMBAND
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_SUPER_POTION,
                    ITEM_PRETTY_FEATHER}
                },

                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_MYSTIC_WATER] = //OLD FLASH
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_FRESH_WATER,
                    ITEM_BLUE_SHARD}
                },

                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_SMOKE_BALL] = //STUN GRENADE
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_GREEN_SHARD,
                    ITEM_BLUE_SHARD,
                    ITEM_COMET_SHARD}
                },

                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_LEFTOVERS] = //SERUM BAG
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_SITRUS_BERRY,
                    ITEM_SITRUS_BERRY,
                    ITEM_SITRUS_BERRY},

                    {ITEM_FRESH_WATER},

                    {ITEM_YELLOW_SHARD}
                },

                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_STICKY_BARB] = //SHOCK COLLAR
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_ROCKY_HELMET, ITEM_MAGNET}
                },

                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_LOADED_DICE] = //AMMO POUCH
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_RELIC_BAND},
                    {ITEM_CHOICE_SCARF, ITEM_CHOICE_SCARF, ITEM_CHOICE_SCARF}
                },

                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_LINKING_CORD] = //LINKING CORD
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_RED_SHARD, ITEM_YELLOW_SHARD}
                },

                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_REMEDY] = //PLAIN BENTO
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_SHOAL_SALT, ITEM_BALM_MUSHROOM}
                },

                .resultQuantity = 2,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_GROWTH_MULCH] =
    {
        .recipes = (const struct CraftRecipe[])
        {

            {
                .pattern =
                {
                    {ITEM_FRESH_WATER, ITEM_SITRUS_BERRY}
                },

                .resultQuantity = 3,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

            {
                .pattern =
                {
                    {ITEM_TEA, ITEM_SITRUS_BERRY}
                },

                .resultQuantity = 5,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 2,
    },

    [ITEM_DAMP_MULCH] =
    {
        .recipes = (const struct CraftRecipe[])
        {

            {
                .pattern =
                {
                    {ITEM_FRESH_WATER, ITEM_TOXIC_ORB}
                },

                .resultQuantity = 3,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

            {
                .pattern =
                {
                    {ITEM_TEA, ITEM_TOXIC_ORB}
                },

                .resultQuantity = 5,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 2,
    },

    [ITEM_STABLE_MULCH] =
    {
        .recipes = (const struct CraftRecipe[])
        {

            {
                .pattern =
                {
                    {ITEM_FRESH_WATER, ITEM_PRETTY_FEATHER}
                },

                .resultQuantity = 3,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

            {
                .pattern =
                {
                    {ITEM_TEA, ITEM_PRETTY_FEATHER}
                },

                .resultQuantity = 5,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 2,
    },

    [ITEM_GOOEY_MULCH] =
    {
        .recipes = (const struct CraftRecipe[])
        {

            {
                .pattern =
                {
                    {ITEM_FRESH_WATER, ITEM_MIRACLE_SEED}
                },

                .resultQuantity = 3,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

            {
                .pattern =
                {
                    {ITEM_TEA, ITEM_MIRACLE_SEED}
                },

                .resultQuantity = 5,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 2,
    },

    [ITEM_AMAZE_MULCH] =
    {
        .recipes = (const struct CraftRecipe[])
        {

            {
                .pattern =
                {
                    {ITEM_FRESH_WATER, ITEM_FINE_REMEDY}
                },

                .resultQuantity = 3,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

            {
                .pattern =
                {
                    {ITEM_TEA, ITEM_FINE_REMEDY}
                },

                .resultQuantity = 5,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 2,
    },

    [ITEM_BOOST_MULCH] =
    {
        .recipes = (const struct CraftRecipe[])
        {

            {
                .pattern =
                {
                    {ITEM_FRESH_WATER, ITEM_SOFT_SAND}
                },

                .resultQuantity = 3,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

            {
                .pattern =
                {
                    {ITEM_TEA, ITEM_SOFT_SAND}
                },

                .resultQuantity = 5,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 2,
    },

    [ITEM_RICH_MULCH] =
    {
        .recipes = (const struct CraftRecipe[])
        {

            {
                .pattern =
                {
                    {ITEM_FRESH_WATER, ITEM_REMEDY}
                },

                .resultQuantity = 3,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

            {
                .pattern =
                {
                    {ITEM_TEA, ITEM_REMEDY}
                },

                .resultQuantity = 5,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 2,
    },

    [ITEM_SURPRISE_MULCH] =
    {
        .recipes = (const struct CraftRecipe[])
        {

            {
                .pattern =
                {
                    {ITEM_FRESH_WATER, ITEM_SUPERB_REMEDY}
                },

                .resultQuantity = 3,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

            {

                .pattern =
                {
                    {ITEM_FRESH_WATER, ITEM_FULL_HEAL}
                },

                .resultQuantity = 3,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

            {

                .pattern =
                {
                    {ITEM_FRESH_WATER, ITEM_AERODACTYLITE}
                },

                .resultQuantity = 3,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

            {
                .pattern =
                {
                    {ITEM_TEA, ITEM_SUPERB_REMEDY}
                },

                .resultQuantity = 5,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

            {
                .pattern =
                {
                    {ITEM_TEA, ITEM_FULL_HEAL}
                },

                .resultQuantity = 5,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

            {
                .pattern =
                {
                    {ITEM_TEA, ITEM_AERODACTYLITE}
                },

                .resultQuantity = 5,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 6,
    },


    //[ITEM_HEAT_ROCK] =
    //{
        //.recipes = (const struct CraftRecipe[])
        //{
            //{
                //.pattern =
                //{
                  //  {ITEM_RED_SHARD}
                //},

                //.resultQuantity = 1,
                //.unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            //},

        //},
        //.count = 1,
    //},

    [ITEM_AIR_BALLOON] = //DRIFTING PARACHUTE
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_IRON_BALL},

                    {ITEM_YELLOW_SHARD, ITEM_YELLOW_SHARD, ITEM_YELLOW_SHARD},

                    {ITEM_BINDING_BAND}
                },

                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_REVIVAL_HERB] = //DEFLIMSYLATOR
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_BLUE_SHARD, ITEM_BLUE_SHARD},

                    {ITEM_RED_SHARD},

                    {ITEM_MAGNET}
                },

                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_CHOICE_BAND] = //CHOICE KNIFE
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_BLUE_SHARD},
                },

                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_CHOICE_SPECS] = //CHOICE COMPASS
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_BLUE_SHARD},
                },

                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_CHOICE_SCARF] = //CHOICE BULLET
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_GREEN_SHARD, ITEM_RED_SHARD},
                },

                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_LURE] = //FLARE GUN
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_YELLOW_SHARD, ITEM_YELLOW_SHARD},

                    //{ITEM_SMOKE_BALL},

                    {ITEM_FLAME_ORB},
                },

                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_POKE_TOY] = //WHITE FLAG
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_RELIC_BAND},

                    //{ITEM_SMOKE_BALL},
                },
                
                .resultQuantity = 2,
                .unlockFlag = 0,
            },

            {
                .pattern =
                {
                    {ITEM_SUPER_POTION},

                    //{ITEM_SMOKE_BALL},
                },
            
                .resultQuantity = 1,
                .unlockFlag = 0,

            },


                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            

        },
        .count = 1,
    },

    [ITEM_CLEAR_AMULET] = //SUPER SUB DOLL
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_RELIC_BAND},

                    {ITEM_PRETTY_FEATHER, ITEM_PRETTY_FEATHER},

                },
                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
                },

        },
        .count = 1,
    
    },


    [ITEM_SHARP_BEAK] = //HELIX PIECE
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_BLUE_SHARD, ITEM_YELLOW_SHARD, ITEM_RED_SHARD},
                },
                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_METAL_COAT] = //GOOD WRENCH
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_BLUE_SHARD},
                },
                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_BRIGHT_POWDER] = //CAMMO CLOAK
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_RELIC_BAND, ITEM_MIRACLE_SEED},
                },
                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_QUICK_CLAW] = //SNAPPY CUTTER
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_BLUE_SHARD, ITEM_YELLOW_SHARD},
                },
                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_SOOTHE_BELL] = //SOFT PILLOW
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_RELIC_BAND},

                    {ITEM_PRETTY_FEATHER, ITEM_PRETTY_FEATHER, ITEM_PRETTY_FEATHER},
                },
                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_SHELL_BELL] = //ODD DYNAMO
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_BLUE_SHARD, ITEM_RED_SHARD},
                },
                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_MUSCLE_BAND] = //REBEL STICKER
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_YELLOW_SHARD, ITEM_BERRY_JUICE},
                },
                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_FOCUS_BAND] = //BLOODY BAND
    {
        .recipes = (const struct CraftRecipe[])
        {
            {

                .pattern =
                {
                    {ITEM_SUPER_POTION, ITEM_LEPPA_BERRY},
                },
                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_IRON_BALL] = //BULKY BACKPACK
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_RELIC_BAND, ITEM_RELIC_BAND, ITEM_RELIC_BAND},
                    {ITEM_SUPER_POTION, ITEM_SUPER_POTION},
                },
                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_GRIP_CLAW] = //STRONG CUFFS
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_BLUE_SHARD},
                },
                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_BIG_ROOT] = //PLUNGER
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_YELLOW_SHARD},
                },
                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_RAZOR_FANG] = //PRY BAR
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_BLUE_SHARD, ITEM_BLUE_SHARD},
                },
                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_ROCKY_HELMET] = //BARBED WIRE
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_BLUE_SHARD, ITEM_BLUE_SHARD},
                },
                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },


    [ITEM_SAFETY_GOGGLES] = //SAFETY MASK
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_YELLOW_SHARD, ITEM_YELLOW_SHARD},
                },
                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_UTILITY_UMBRELLA] = //PROTECTIVE SUIT
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_YELLOW_SHARD, ITEM_YELLOW_SHARD, ITEM_YELLOW_SHARD},
                    {ITEM_YELLOW_SHARD, ITEM_YELLOW_SHARD},
                },
                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_PUNCHING_GLOVE] = //ROCKET PUNCH
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_BLUE_SHARD, ITEM_BLUE_SHARD},
                },
                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_STEELIUM_Z] = //FORKLIFT REPAIR QUIT
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_BLUE_SHARD, ITEM_BLUE_SHARD, ITEM_BLUE_SHARD},
                    {ITEM_RED_SHARD, ITEM_RED_SHARD, ITEM_YELLOW_SHARD},
                },
                .resultQuantity = 1,
                .unlockFlag = forkliftrepairkitrecipe,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

};



static const u16 gCraftRecipeCount = ARRAY_COUNT(gCraftRecipes);

#endif // GUARD_CRAFTING_RECIPES_H
