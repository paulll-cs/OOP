#ifndef FRIDGE_H
#define FRIDGE_H

#include "Appliance.h"

class Fridge : public Appliance {
private:
    double volume;   // in liters (or similar unit)

public:
    Fridge();
    Fridge(int powerRating, double volume);

    void setVolume(double volume);
    double getVolume() const;

    double getPowerConsumption() const; // override base version
};

#endif
