// DefensiveSpell.cpp (Skeleton)
#include "DefensiveSpell.h"
#include <iostream>

// TODO initialise the static member variable totalDefensiveSpells to 0

DefensiveSpell::DefensiveSpell(const std::string& name, int manaCost, School s, int shield)
    : Spell(name, manaCost) {
    // TODO: initialize school, shieldAmount
    // TODO: increment totalDefensiveSpells count
}

DefensiveSpell::DefensiveSpell(const DefensiveSpell& other)
    : Spell(other.name, other.manaCost) {
    // TODO: copy other's school, shieldAmount
    // TODO: increment totalDefensiveSpells count
}

DefensiveSpell::~DefensiveSpell() {
    // TODO: decrement totalDefensiveSpells count
}

void DefensiveSpell::printInfo() const {
    // TODO: print defensive spell details in format:
    // "DefensiveSpell - <n> (Mana <manaCost>): School=<schoolName>, Shield=<shieldAmount>"
    // HINT: Again, be careful with formatting and whitespace. You
    // can use the expected output below for an exact comparison!
}

DefensiveSpell::School DefensiveSpell::getSchool() const {
    // TODO
}

int DefensiveSpell::getShieldAmount() const {
    // TODO
}

int DefensiveSpell::getTotalDefensiveSpells() {
    // TODO
}

// clone() method creates a deep copy of the DefensiveSpell object using the copy constructor
Spell* DefensiveSpell::clone() const { 
    // TODO
 }

// getType() method returns the Type for a Spell object
Spell::Type DefensiveSpell::getType() const { return Type::DEFENSIVE; }