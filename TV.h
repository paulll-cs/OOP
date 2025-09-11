#ifndef TV_H
#define TV_H

#include "Appliance.h"

class TV : public Appliance {
private:
    double screenSize; // e.g., inches

public:
    TV();
    TV(int powerRating, double screenSize);

    void setScreenSize(double screenSize);
    double getScreenSize() const;

    double getPowerConsumption() const; // override base version
};

#endif
