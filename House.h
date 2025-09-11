#ifndef HOUSE_H
#define HOUSE_H

#include "Appliance.h"

class House {
private:
    Appliance** appliances;
    int numAppliances;
    int currentCount;

public:
    House();
    House(int numAppliances);
    ~House(); // clean up dynamic memory

    bool addAppliance(Appliance* appliance);
    double getTotalPowerConsumption() const;
};

#endif
