// OffensiveSpell.cpp (Skeleton)
#include "OffensiveSpell.h"
#include <iostream>

// TODO initialise the static member variable totalOffensiveSpells to 0

OffensiveSpell::OffensiveSpell(const std::string& name, int manaCost, School s, int dmg)
    : Spell(name, manaCost) {
    // TODO: initialize school, damageAmount
    // TODO: increment totalOffensiveSpells count
}

OffensiveSpell::OffensiveSpell(const OffensiveSpell& other)
    : Spell(other.name, other.manaCost) {
    // TODO: copy other's school, damageAmount
    // TODO: increment totalOffensiveSpells count
}

OffensiveSpell::~OffensiveSpell() {
    // TODO: decrement totalOffensiveSpells count
}

void OffensiveSpell::printInfo() const {
    // TODO: print offensive spell details in format:
    // "OffensiveSpell - <n> (Mana <manaCost>): School=<schoolName>, Damage=<damageAmount>"
    // HINT: Be careful with formatting and whitespace. You are expected to print school as
    // one of three values 'Fire', 'Ice' & 'Lightning'. Might be time for a switch statement!
}

int OffensiveSpell::getDamageAmount() const {
    // TODO
}

OffensiveSpell::School OffensiveSpell::getSchool() const {
    // TODO
}

int OffensiveSpell::getTotalOffensiveSpells() {
    // TODO
}

// clone() method creates a deep copy of the OffensiveSpell object using the copy constructor
Spell* OffensiveSpell::clone() const { 
    // TODO
 }

// getType() method returns the Type for a Spell object
Spell::Type OffensiveSpell::getType() const { return Type::OFFENSIVE; }