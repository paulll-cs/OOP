

// OffensiveSpell.h (Skeleton)
#ifndef OFFENSIVESPELL_H
#define OFFENSIVESPELL_H

#include "Spell.h"
#include <string>

class OffensiveSpell : public Spell {
public:
    // TODO create an enum class 'School' with three 
    // enumerators 'FIRE', 'ICE' & 'LIGHTNING'
private:
    School school;
    int damageAmount;
    // TODO declare a static member variable totalOffensiveSpells of type int
public:
    OffensiveSpell(const std::string& name, int manaCost, School school, int damageAmount);
    OffensiveSpell(const OffensiveSpell& other);   // copy constructor
    ~OffensiveSpell();  // destructor

    void printInfo() const override;
    
    // Getters
    int getDamageAmount() const;
    School getSchool() const;
    static int getTotalOffensiveSpells();
    
    Spell* clone() const override;
    Spell::Type getType() const override;
};
#endif

