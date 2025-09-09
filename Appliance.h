#ifndef APPLIANCE_H
#define APPLIANCE_H

class Appliance {
private:
    int powerRating;   
    bool isOn;

public:

    Appliance();                   
    Appliance(int powerRating);    

    int get_powerRating() const;
    void set_powerRating(int power);

    bool get_isOn() const;
    void set_isOn(bool state);

    void turnOn();
    void turnOff();
    double getPowerConsumption() const;
};

#endif