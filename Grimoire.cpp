// Grimoire.cpp (Skeleton)
#include "Grimoire.h"
#include "OffensiveSpell.h"
#include "DefensiveSpell.h"
#include <iostream>

int Grimoire::totalGrimoires = 0;

Grimoire::Grimoire() {
    // Initialize an empty grimoire
    totalGrimoires++;
}

Grimoire::Grimoire(const Grimoire& other) {
    totalGrimoires++;
    // TODO: iterate over the contents of the other grimoire 
    // to copy/clone spells to this grimoire.
    // NOTE: Increment Spell count static in each new Spell's
    // constructor (happens automatically)
}

Grimoire::~Grimoire() {
    // TODO Delete all spells in the grimoire and decrement totalGrimoires
}

void Grimoire::addSpell(Spell* spell) {
    // TODO Add a spell to the grimoire
    // NOTE: (Spell count is updated by Spell constructor of the object being added)
}

int Grimoire::size() const {
    // TODO: return number of spells in grimoire
}

int Grimoire::countOffensiveSpells() const {
    // TODO Iterate over all spells in the grimoire and return
    // the count of OffensiveSpells.
}

void Grimoire::printGrimoire() const {
    std::cout << "Grimoire contains " << spells.size() << " spells:" << std::endl;
    // TODO: print details of each spell in the grimoire
}

int Grimoire::getTotalGrimoires() {
    return totalGrimoires;
}