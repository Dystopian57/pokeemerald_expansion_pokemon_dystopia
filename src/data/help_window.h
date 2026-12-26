// Add entries here
// These entries are example entries which you can replace, but they exist to get you started.
// Remember to modify include/constants/help_window.h to include identifiers so they can be used in event scripts.
const struct HelpWindow gHelpWindowInfo[] =
{
    [HELP_SCRAP_RECIPES] =
    {
        .header = COMPOUND_STRING("Scrapping Tips"),
        .desc = COMPOUND_STRING("For {COLOR RED}copper{COLOR DARK_GRAY}, scrap any electronic device: old TVs,\n"
                                "radios, clocks, Pokéballs, etc.\n"
                                "For {COLOR BLUE}iron{COLOR DARK_GRAY}, scrap things that look sturdy: barrels,\n"
                                "weapons, tools, cheap medals and tags, bottle caps, etc.\n"
                                "For {COLOR GREEN}plastic{COLOR DARK_GRAY}, scrap trash or things that look cheaply\n"
                                "made: trash bags, lighters, cheap electronics, etc."
                            ),
        .headerFont = FONT_NORMAL,
        .descFont = FONT_NARROWER
    },

    [HELP_GRAPES_OF_WRATH_ONE] =
    {
        .header = COMPOUND_STRING("Bluks of Wrath, Chapter 11, page 1"),
        .desc = COMPOUND_STRING("And when a Pokémon stops work and goes into the barn there is a life and a\n"
                                "vitality left, there is a breathing and a warmth, and the feet shift on the\n"
                                "straw, and the jaws clamp on the hay, and the ears and the eyes are alive.\n"
                                "There is a warmth of life in the barn, and the heat and smell of life.\n"
                                "But when the motor of a tractor stops, it is as dead as the ore it came from.\n"
                                "The heat goes out of it like the living heat that leaves a corpse.\n"
                            ),
        .headerFont = FONT_NORMAL,
        .descFont = FONT_NARROWER

    },

    [HELP_GRAPES_OF_WRATH_TWO] =
    {
        .header = COMPOUND_STRING("Bluks of Wrath, Chapter 11, page 2"),
        .desc = COMPOUND_STRING("Then the corrugated iron doors are closed and the tractor man drives home to town,\n"
                                "perhaps twenty miles away, and he need not come back for weeks or months, for\n"
                                "the tractor is dead. And this is easy and efficient. So easy that the wonder goes\n"
                                "out of land and the working of it, and with the wonder the deep understanding and\n"
                                "the relation. And in the tractor man there grows the contempt that comes only to a\n"
                                "stranger who has little understanding and no relation.\n"
                            ),
        .headerFont = FONT_NORMAL,
        .descFont = FONT_NARROWER

    },

    [HELP_MIDDLEMARCH_ONE] =
    {
        .header = COMPOUND_STRING("Centerland, Chapter 9, page 1"),
        .desc = COMPOUND_STRING("I fear that my young relative is chiefly determined in his aversion to these\n"
                                "callings by a dislike to steady application, and to that kind of acquirement\n"
                                "which is needful instrumentally, but is not charming or immediately inviting\n"
                                "to self-indulgent taste. I have insisted to him on what AZ has stated with\n"
                                "admirable brevity...\n"
                            ),
        .headerFont = FONT_NORMAL,
        .descFont = FONT_NARROWER
    },
    [HELP_MIDDLEMARCH_TWO] =
    {
        .header = COMPOUND_STRING("Centerland, Chapter 9, page 2"),
        .desc = COMPOUND_STRING("That for the achievement of any work regarded as an end there must be a prior\n"
                                "exercise of many energies or acquired facilities of a secondary order, demanding\n"
                                "patience. I have pointed to my own manuscript volumes, which represent the toil of\n"
                                "years preparatory to a work not yet accomplished. But in vain. To careful reasoning\n"
                                "of this kind he replies by calling himself Braviary, and every form of prescribed\n"
                                "work “harness”.\n"
                                
                            ),
        .headerFont = FONT_NORMAL,
        .descFont = FONT_NARROWER
    },


    [HELP_REBELLOUNGEMENU] =
    {
        .header = COMPOUND_STRING("Information: Pokédex"),
        .desc = COMPOUND_STRING("To access the Pokédex, press {START_BUTTON}\n"
                                "while you're in the overworld!"
                            ),
        .headerFont = FONT_NORMAL,
        .descFont = FONT_NORMAL
    },


    // Add more entries
};