// Spell.h (Skeleton)
#ifndef SPELL_H
#define SPELL_H

#include <string>

class Spell {
protected:
    std::string name;
    int manaCost;
    int totalSpells
    // TODO declare a static member variable totalSpells of type int
public:
    // TODO declare an enum class 'Type' with two enumerators 'OFFENSIVE' & 'DEFENSIVE'
        enum class Type{
            OFFENSIVE;
            DEFENSIVE;
        }

    // Constructor: initialize name and manaCost
    Spell(const std::string& name, int manaCost);

    // Virtual destructor
    virtual ~Spell();

    // Pure virtual function to print spell details (implemented in derived classes)
    virtual void printInfo() const = 0;
    
    // Pure virtual function to return the spell type
    virtual Type getType() const = 0;
    
    // Pure virtual function to make a deep copy of the spell
    virtual Spell* clone() const = 0;

    // Getters
    std::string getName() const;
    int getManaCost() const;

    // Static function to get total number of Spell instances
    static int getTotalSpells();
};
#endif
