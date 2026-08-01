#ifndef GARAGE_H
#define GARAGE_H

#include <vector>
#include "Car.h"

using namespace std;

class Garage
{
private:
    vector<Car*> cars;

public:
    Garage();

    void checkIn();
    void displayCars();
    void tuneUp();
    void removeCar();
    void findCar();
    void report();

    void saveToFile();
    void loadFromFile();

    ~Garage();
};

#endif