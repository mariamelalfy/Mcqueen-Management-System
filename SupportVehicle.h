#ifndef SUPPORTVEHICLE_H
#define SUPPORTVEHICLE_H

#include "Car.h"

class SupportVehicle : public Car
{
private:
    int crewSize;
    double reliabilityRating;

public:
    SupportVehicle(int number, string name, int age,
                   string team, double speed, double capacity,
                   int crew, double reliability);

    // Getters
    int getCrewSize();
    double getReliabilityRating();

    // Setters
    void setCrewSize(int crew);
    void setReliabilityRating(double reliability);

    // Overridden functions
    double calculatePerformance() override;
    void displayInfo() override;
};

#endif