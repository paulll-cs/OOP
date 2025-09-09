#include <iostream>
#include "Appliance.h"

int main() {
    Appliance a1;
    std::cout << "Appliance 1 (default): Power = " 
              << a1.get_powerRating() << "W, On = " 
              << (a1.get_isOn() ? "Yes" : "No") << std::endl;

    Appliance a2(1200); 
    std::cout << "Appliance 2 (param): Power = " 
              << a2.get_powerRating() << "W, On = " 
              << (a2.get_isOn() ? "Yes" : "No") << std::endl;

    a2.turnOn();
    std::cout << "Appliance 2 turned on, Power Consumption = " 
              << a2.getPowerConsumption() << "W" << std::endl;

    a2.set_powerRating(1500);
    std::cout << "Appliance 2 new power rating = " 
              << a2.get_powerRating() << "W" << std::endl;

    a2.turnOff();
    std::cout << "Appliance 2 turned off, Power Consumption = " 
              << a2.getPowerConsumption() << "W" << std::endl;

    return 0;
}