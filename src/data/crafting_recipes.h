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
    [ITEM_SUPER_POTION] =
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
    [ITEM_POTION] =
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
    [ITEM_GREAT_BALL] =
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

    [ITEM_HEAL_POWDER] =
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    { ITEM_X_SPEED },
                    { ITEM_FRESH_WATER }
                },
                .resultQuantity = 3,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_MAGNET] =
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

    [ITEM_LUCKY_PUNCH] =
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

    [ITEM_MACHO_BRACE] =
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

    [ITEM_SILK_SCARF] =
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

    [ITEM_MYSTIC_WATER] =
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

    [ITEM_BRIGHT_POWDER] =
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_SUPER_POTION,
                    ITEM_MIRACLE_SEED}
                },

                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_SMOKE_BALL] =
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

    [ITEM_LEFTOVERS] =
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

    [ITEM_STICKY_BARB] =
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

    [ITEM_LOADED_DICE] =
    {
        .recipes = (const struct CraftRecipe[])
        {
            {
                .pattern =
                {
                    {ITEM_SUPER_POTION, ITEM_SUPER_POTION, ITEM_SUPER_POTION},
                    {ITEM_CHOICE_SCARF, ITEM_CHOICE_SCARF, ITEM_CHOICE_SCARF}
                },

                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 1,
    },

    [ITEM_LINKING_CORD] =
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

};

static const u16 gCraftRecipeCount = ARRAY_COUNT(gCraftRecipes);

#endif // GUARD_CRAFTING_RECIPES_H
