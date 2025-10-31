// Spell.cpp (Skeleton)
#include "Spell.h"
#include <iostream>

// TODO initialise the static member variable totalSpells to 0

Spell::Spell(const std::string& n, int m) : name(n), manaCost(m) {
    // TODO: increment totalSpells count
    totalSpells++;
}

Spell::~Spell() {
    // TODO: decrement totalSpells count
    totalSpells--;
}

std::string Spell::getName() const {
    // TODO: return the spell name
    return name;
}

int Spell::getManaCost() const {
    // TODO: return the spell manaCost
    return manaCost;
}

int Spell::getTotalSpells() {
    // TODO: return the totalSpells count
    return totalSpells;
}
