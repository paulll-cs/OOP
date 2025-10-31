

// DefensiveSpell.h (Skeleton)
#ifndef DEFENSIVESPELL_H
#define DEFENSIVESPELL_H

#include "Spell.h"
#include <string>

class DefensiveSpell : public Spell {
public:
    // TODO create a another enum class 'School' with three 
    // enumerators 'FIRE', 'ICE' & 'LIGHTNING'
private:
    School school;
    int shieldAmount;
    // TODO declare a static member variable totalDefensiveSpells of type int
public:
    DefensiveSpell(const std::string& name, int manaCost, School school, int shieldAmount);
    DefensiveSpell(const DefensiveSpell& other);
    ~DefensiveSpell();

    void printInfo() const override;
    
    School getSchool() const;
    int getShieldAmount() const;
    static int getTotalDefensiveSpells();
    
    Spell* clone() const override;
    Spell::Type getType() const override;
};
#endif

