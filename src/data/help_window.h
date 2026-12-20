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

    [HELP_REBELLOUNGEMENU] =
    {
        .header = COMPOUND_STRING("Information: Pokédex"),
        .desc = COMPOUND_STRING("To access the Pokédex, press {START_BUTTON}\n"
                                "while you're in the overworld!"
                            ),
        .headerFont = FONT_NORMAL,
        .descFont = FONT_NORMAL
    },

    [HELP_MEGA_EVOLUTION] =
    {
        .header = COMPOUND_STRING("Information: Mega Evolution"),
        .desc = COMPOUND_STRING("In battle, press {START_BUTTON} to Mega Evolve!\n\n"
                                "The Pokémon must hold their Mega Stone\n"
                                "to be able to Mega Evolve.\n"
                                "You can only Mega Evolve once per battle."
                            ),
    },
    [HELP_MASTER_BALL] =
    {
        .header = COMPOUND_STRING("Information: Master Ball"),
        .desc = COMPOUND_STRING("There is only one Master Ball in Pokémon;\n"
                                "use it wisely!\n"
                                "Professor Oak suggests using it on a Pokémon\n"
                                "you want to add to your team but are hard to\n"
                                "catch, like a Fearow or Tentacruel!"
                            ),
    },
    [HELP_GIMMIGHOUL_COINS] =
    {
        .header = COMPOUND_STRING("Information: Evolving Gimmighoul into Gholdengo"),
        .desc = COMPOUND_STRING("To evolve Gimmighoul into Gholdengo, you\n"
                                "need to gather 999 {COLOR RED}Gimmighoul Coins{COLOR DARK_GRAY}.\n\n"
                                "You can find Gimmighoul Coins scattered\n"
                                "all around Paldea."
                            ),
        .headerFont = FONT_NARROWER,
    },
    // Add more entries
};