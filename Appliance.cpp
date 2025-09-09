#include "Appliance.h"

Appliance::Appliance() : powerRating(0), isOn(false) {}

Appliance::Appliance(int powerRating) : powerRating(powerRating), isOn(false) {}

int Appliance::get_powerRating() const {
    return powerRating;
}

bool Appliance::get_isOn() const {
    return isOn;
}

void Appliance::set_powerRating(int power) {
    powerRating = power;
}

void Appliance::set_isOn(bool state) {
    isOn = state;
}

void Appliance::turnOn() {
    isOn = true;
}

void Appliance::turnOff() {
    isOn = false;
}

double Appliance::getPowerConsumption() const {
    return isOn ? powerRating : 0.0;
}