#ifndef RACER_H
#define RACER_H

#include "Car.h"

class Racer : public Car
{
private:
    int numberRaces;
    int numberLaps;

public:
    Racer(int number, string name, int age,
          string team, double speed, double capacity,
          int races, int laps);

    int getNumberRaces();
    int getNumberLaps();

    void setNumberRaces(int races);
    void setNumberLaps(int laps);

    double calculatePerformance() override;
    void displayInfo() override;
};

#endif