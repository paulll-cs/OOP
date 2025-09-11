#include "House.h"

House::House() : numAppliances(0), currentCount(0), appliances(nullptr) {}

House::House(int numAppliances)
    : numAppliances(numAppliances), currentCount(0) {
    appliances = new Appliance*[numAppliances];
}

House::~House() {
    delete[] appliances; // delete array (does not delete actual appliances)
}

bool House::addAppliance(Appliance* appliance) {
    if (currentCount < numAppliances) {
        appliances[currentCount++] = appliance;
        return true;
    }
    return false;
}

double House::getTotalPowerConsumption() const {
    double total = 0.0;
    for (int i = 0; i < currentCount; i++) {
        total += appliances[i]->getPowerConsumption();
    }
    return total;
}
