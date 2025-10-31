#include <iostream>
#include "Spell.h"
#include "OffensiveSpell.h"
#include "DefensiveSpell.h"
#include "Grimoire.h"

int main() {
    // Create some spells dynamically and add to grimoire
    Grimoire grimoire;
    grimoire.addSpell(new OffensiveSpell("Fireball", 50, OffensiveSpell::School::FIRE, 120));
    grimoire.addSpell(new DefensiveSpell("Ice Barrier", 40, DefensiveSpell::School::ICE, 150));
    grimoire.addSpell(new OffensiveSpell("Lightning Bolt", 75, OffensiveSpell::School::LIGHTNING, 200));

    // Print grimoire contents
    grimoire.printGrimoire();
    std::cout << "Grimoire offensive spell count: " << grimoire.countOffensiveSpells() << std::endl;
    std::cout << "Total Spells (overall): " << Spell::getTotalSpells() << std::endl;
    std::cout << "Total Grimoires: " << Grimoire::getTotalGrimoires() << std::endl;

    // Test copy constructor
    Grimoire grimoire2 = Grimoire(grimoire);  // makes a deep copy of grimoire
    std::cout << "Copied grimoire2 from grimoire. Grimoire2 size: "
              << grimoire2.size() << ", Grimoire1 size: " << grimoire.size() << std::endl;
    grimoire2.printGrimoire();
    std::cout << "Total Spells after copying grimoires: " << Spell::getTotalSpells() << std::endl;

    return 0;
}
