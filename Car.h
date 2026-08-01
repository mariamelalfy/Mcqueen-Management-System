#ifndef CAR_H
#define CAR_H

#include <iostream>
#include <string>

using namespace std;

class Car
{
private:
    string carName;
    int carNumber;
    int carAge;
    string racingTeam;
    double carSpeed;
    double carCapacity;

public:
    // Constructor
    Car(int number, string name, int age,
        string team, double speed, double capacity);

    // Getters
    int getCarNumber();
    string getCarName();
    int getCarAge();
    string getRacingTeam();
    double getCarSpeed();
    double getCarCapacity();

    // Setters
    void setCarName(string name);
    void setCarNumber(int number);
    void setCarAge(int age);
    void setRacingTeam(string team);
    void setCarSpeed(double speed);
    void setCarCapacity(double capacity);

    virtual double calculatePerformance() = 0;
    virtual void displayInfo() = 0;

    virtual ~Car() {}
};

#endif