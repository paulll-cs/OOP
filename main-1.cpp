#include <iostream>
#include "Spell.h"
#include "OffensiveSpell.h"
#include "DefensiveSpell.h"

int main() {
    // Create OffensiveSpell and DefensiveSpell instances
    OffensiveSpell o1("Fireball", 50, OffensiveSpell::School::FIRE, 120);
    OffensiveSpell o2("Lightning Bolt", 75, OffensiveSpell::School::LIGHTNING, 200);
    DefensiveSpell d1("Ice Barrier", 40, DefensiveSpell::School::ICE, 150);

    // Use printInfo (polymorphic call example)
    Spell* ptr = &o1;
    ptr->printInfo();           // prints Fireball details (Spell pointer to OffensiveSpell)
    o2.printInfo();             // prints Lightning Bolt details
    d1.printInfo();             // prints defensive spell details

    // Check static counts
    std::cout << "Total Spells: " << Spell::getTotalSpells() << std::endl;
    std::cout << "Total Offensive Spells: " << OffensiveSpell::getTotalOffensiveSpells() << std::endl;
    std::cout << "Total Defensive Spells: " << DefensiveSpell::getTotalDefensiveSpells() << std::endl;
}