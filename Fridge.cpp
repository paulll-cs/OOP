#include "Fridge.h"

Fridge::Fridge() : Appliance(), volume(0.0) {}

Fridge::Fridge(int powerRating, double volume)
    : Appliance(powerRating), volume(volume) {}

void Fridge::setVolume(double vol) {
    volume = vol;
}

double Fridge::getVolume() const {
    return volume;
}

double Fridge::getPowerConsumption() const {
    if (!get_isOn()) return 0.0; // only consumes power when ON
    return get_powerRating() * 24 * (volume / 100.0);
}
