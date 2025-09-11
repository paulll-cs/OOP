#include "TV.h"

TV::TV() : Appliance(), screenSize(0.0) {}

TV::TV(int powerRating, double screenSize)
    : Appliance(powerRating), screenSize(screenSize) {}

void TV::setScreenSize(double size) {
    screenSize = size;
}

double TV::getScreenSize() const {
    return screenSize;
}

double TV::getPowerConsumption() const {
    if (!get_isOn()) return 0.0;
    return get_powerRating() * (screenSize / 10.0);
}
