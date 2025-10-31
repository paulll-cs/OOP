

// Grimoire.h (Skeleton)
#ifndef GRIMOIRE_H
#define GRIMOIRE_H

#include <vector>
#include "Spell.h"

class Grimoire {
private:
    std::vector<Spell*> spells;
    static int totalGrimoires;
public:
    Grimoire();
    Grimoire(const Grimoire& other);
    ~Grimoire();

    void addSpell(Spell* spell);
    int size() const;
    int countOffensiveSpells() const;
    void printGrimoire() const;

    static int getTotalGrimoires();
};
#endif

