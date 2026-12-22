// SPDX-License-Identifier: GPL-3.0-or-later
// OpenKami trophy names and descriptions: our own English text (no store listing
// copied). Glyph set: letters, digits, space, '+', '-' (EncodeAsciiToGlyphs); name <= 20 characters, description
// <= 40. Id = the game's table index (the order below + 1), read from the unlock code.
// Hidden: "???" and "A hidden story trophy" until unlocked.
#include "openkami/Trophies.h"

namespace openkami {

namespace {

// constexpr: the table must be constant-initialized (main.dll runs no dynamic initializer, CRTINIT gate).
constexpr bool H = true;    // hidden story trophy
constexpr bool V = false;   // visible

constexpr TrophyText kTexts[kTrophyCount + 1] = {
    { "", "", V },                                                         // 0: unused table entry
    { "First Brushstroke", "Learn Rejuvenation", V },                      // 1
    { "Clean Cut", "Learn Power Slash", V },                               // 2
    { "Village Reborn", "Bring Kamiki Village back to life", H },          // 3
    { "A Reluctant Hero", "Meet Susano", H },                              // 4
    { "Spring in Bloom", "Learn Bloom", V },                               // 5
    { "Gatecrasher", "Clear the enemies of a Devil Gate", V },             // 6
    { "Short Fuse", "Learn Cherry Bomb", V },                              // 7
    { "Lily Pad", "Learn Water Lily", V },                                 // 8
    { "Crossed Blades", "Fight Waka", H },                                 // 9
    { "Vine Climber", "Learn Vine", V },                                   // 10
    { "Web Breaker", "Defeat the Spider Queen", H },                       // 11
    { "Imps Expelled", "Free Princess Fuse from the imps", H },            // 12
    { "Rain Maker", "Learn Watersprout", V },                              // 13
    { "Crescent Moon", "Learn Crescent", V },                              // 14
    { "Gust of Wind", "Learn Galestorm", V },                               // 15
    { "Helm Splitter", "Defeat the Crimson Helm", H },                     // 16
    { "Into the Moon Cave", "Enter the Moon Cave", V },                    // 17
    { "Playing with Fire", "Learn Inferno", V },                           // 18
    { "Eight Heads Fall", "Defeat Orochi", H },                            // 19
    { "Out of the Deep", "Reach shore without being swallowed", V },       // 20
    { "Mist Walker", "Learn Veil of Mist", V },                            // 21
    { "Blight Banished", "Defeat Blight", H },                             // 22
    { "Wall Runner", "Learn Catwalk", V },                                 // 23
    { "Palace Guest", "Meet Otohime", H },                                 // 24
    { "False Priestess", "Defeat Evil Rao", H },                           // 25
    { "Storm Caller", "Learn Thunderstorm", V },                           // 26
    { "Last Lap", "Win the final race against Tobi", H },                  // 27
    { "Fox Hunt", "Defeat Ninetails", H },                                 // 28
    { "The Serpent Returns", "Defeat True Orochi", H },                    // 29
    { "Frostbite", "Learn Blizzard", V },                                  // 30
    { "Wings Clipped", "Defeat Lechku and Nechku", H },                    // 31
    { "All Aboard", "Board the Ark of Yamato", H },                        // 32
    { "Dawn Breaks", "Defeat Yami", H },                                   // 33
    { "Full Strength", "Max Solar Energy Ink Pots and Pouch", V },         // 34
    { "Master Angler", "Complete the Fish Tome", V },                      // 35
    { "Seasoned Traveler", "Complete the Travel Guide", V },               // 36
    { "Treasure Hunter", "Complete the Treasure Tome", V },                // 37
    { "Bounty Hunter", "Defeat all monsters on the Wanted List", V },      // 38
    { "Every Stray Bead", "Collect all 100 Stray Beads", V },              // 39
    { "Animal Friend", "Complete the Animal Tome", V },                    // 40
    { "Dojo Graduate", "Fill the Technique Scroll", V },                   // 41
    { "Demonologist", "Complete the Bestiary", V },                        // 42
    { "Cherry Blossom Sweep", "Cherry Tree ranks on Total Results", V },   // 43
    { "Top Rank", "Cherry Tree ranks on a Results screen", V },            // 44
    { "Trial Champion", "Clear all three Devil Gate caves", V },           // 45
    { "Grass Rivals", "Defeat the Kusa 5", V },                            // 46
    { "Turnip Champion", "Beat Hayabusa at turnip digging", V },           // 47
    { "Digging Fan", "Finish five digging minigames", V },                 // 48
    { "Flower Trail", "Win the race against Ida and Hayate", V },          // 49
    { "Faster than Kai", "Win the race against Kai", V },                  // 50
    { "Celestial Master", "Unlock every other trophy", V },                // 51
};

} // namespace

const TrophyText& GetTrophyText(int id)
{
    if (id < kTrophyFirst || id > kTrophyLast)
        return kTexts[0];
    return kTexts[id];
}

} // namespace openkami
