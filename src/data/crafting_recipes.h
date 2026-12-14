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
                    { ITEM_ORAN_BERRY, },
                    { ITEM_BERRY_JUICE, },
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
                    { ITEM_YELLOW_SHARD, ITEM_RED_SHARD, ITEM_BLUE_SHARD },
                },
                .resultQuantity = 1,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },
            {
                .pattern =
                {
                    { ITEM_POKE_BALL },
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
                    { ITEM_CHESTO_BERRY, ITEM_FRESH_WATER },
                },
                .resultQuantity = 3,
                .unlockFlag = 0,
                //.unlockFlag = FLAG_ITEM_ROUTE_102_POTION,
            },

        },
        .count = 2,
    },
};

static const u16 gCraftRecipeCount = ARRAY_COUNT(gCraftRecipes);

#endif // GUARD_CRAFTING_RECIPES_H
