#include "Car.h"

using namespace std;

// Constructor
Car::Car(int number, string name, int age,
         string team, double speed, double capacity)
{
    carNumber = number;
    carName = name;
    carAge = age;
    racingTeam = team;
    carSpeed = speed;
    carCapacity = capacity;
}

// Getters

int Car::getCarNumber()
{
    return carNumber;
}

string Car::getCarName()
{
    return carName;
}

int Car::getCarAge()
{
    return carAge;
}

string Car::getRacingTeam()
{
    return racingTeam;
}

double Car::getCarSpeed()
{
    return carSpeed;
}

double Car::getCarCapacity()
{
    return carCapacity;
}

// Setters

void Car::setCarName(string name)
{
    if (!name.empty())
        carName = name;
    else
        cout << "Invalid car name!" << endl;
}

void Car::setCarNumber(int number)
{
    if (number > 0)
        carNumber = number;
    else
        cout << "Invalid car number!" << endl;
}

void Car::setCarAge(int age)
{
    if (age > 0)
        carAge = age;
    else
        cout << "Invalid car age!" << endl;
}

void Car::setRacingTeam(string team)
{
    if (!team.empty())
        racingTeam = team;
    else
        cout << "Invalid racing team!" << endl;
}

void Car::setCarSpeed(double speed)
{
    if (speed > 0)
        carSpeed = speed;
    else
        cout << "Invalid speed!" << endl;
}

void Car::setCarCapacity(double capacity)
{
    if (capacity > 0)
        carCapacity = capacity;
    else
        cout << "Invalid capacity!" << endl;
}

