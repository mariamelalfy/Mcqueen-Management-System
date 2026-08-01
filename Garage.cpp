#include "Garage.h"
#include "Racer.h"
#include "SupportVehicle.h"

#include <iostream>
#include <fstream>
#include "json.hpp"

using namespace std;
using json = nlohmann::json;

// Constructor
Garage::Garage()
{
}

// Check In
void Garage::checkIn()
{
    int choice;

    cout << "\nSelect Vehicle Type:\n";
    cout << "1. Racer\n";
    cout << "2. Support Vehicle\n";
    cout << "Enter choice: ";
    cin >> choice;

    int number, age;
    string name, team;
    double speed, capacity;

    cout << "Car Number: ";
    cin >> number;

    cout << "Car Name: ";
    cin.ignore();
    getline(cin, name);

    cout << "Age: ";
    cin >> age;

    cout << "Racing Team: ";
    cin.ignore();
    getline(cin, team);

    cout << "Speed: ";
    cin >> speed;

    cout << "Capacity: ";
    cin >> capacity;

    if (choice == 1)
    {
        int races, laps;

        cout << "Races Completed: ";
        cin >> races;

        cout << "Laps Completed: ";
        cin >> laps;

        Racer* r = new Racer(number, name, age,
                             team, speed, capacity,
                             races, laps);

        cars.push_back(r);
    }
    else if (choice == 2)
    {
        int crew;
        double reliability;

        cout << "Crew Size: ";
        cin >> crew;

        cout << "Reliability Rating: ";
        cin >> reliability;

        SupportVehicle* s = new SupportVehicle(
            number, name, age,
            team, speed, capacity,
            crew, reliability);

        cars.push_back(s);
    }
    else
    {
        cout << "\nInvalid choice.\n";
    }
}

// Display Cars
void Garage::displayCars()
{
    if (cars.empty())
    {
        cout << "\nGarage is empty.\n";
        return;
    }

    for (Car* car : cars)
    {
        car->displayInfo();
        cout << "------------------------\n";
    }
}

// Tune Up
void Garage::tuneUp()
{
    int number;

    cout << "Enter car number: ";
    cin >> number;

    for (Car* car : cars)
    {
        if (car->getCarNumber() == number)
        {
            double speed, capacity;

            cout << "New Speed: ";
            cin >> speed;

            cout << "New Capacity: ";
            cin >> capacity;

            car->setCarSpeed(speed);
            car->setCarCapacity(capacity);

            cout << "\nUpdated Successfully.\n";
            return;
        }
    }

    cout << "\nCar not found.\n";
}

// Remove Car
void Garage::removeCar()
{
    int number;

    cout << "\nEnter car number: ";
    cin >> number;

    for (int i = 0; i < cars.size(); i++)
    {
        if (cars[i]->getCarNumber() == number)
        {
            delete cars[i];
            cars.erase(cars.begin() + i);

            cout << "\nCar Removed.\n";
            return;
        }
    }

    cout << "\nCar not found.\n";
}

// Find Car
void Garage::findCar()
{
    int number;

    cout << "\nEnter car number: ";
    cin >> number;

    for (Car* car : cars)
    {
        if (car->getCarNumber() == number)
        {
            car->displayInfo();
            return;
        }
    }

    cout << "\nCar not found.\n";
}

// Report
void Garage::report()
{
    if (cars.empty())
    {
        cout << "\nGarage is empty.\n";
        return;
    }

    for (Car* car : cars)
    {
        cout << "Car Name: " << car->getCarName() << endl;
        cout << "Performance: "
             << car->calculatePerformance() << endl;

        cout << "----------------------\n";
    }
}

// Save
void Garage::saveToFile()
{
    ofstream file("garage.json");

    json data = json::array();

    for (Car* car : cars)
    {
        json carData;

        carData["number"] = car->getCarNumber();
        carData["name"] = car->getCarName();
        carData["age"] = car->getCarAge();
        carData["team"] = car->getRacingTeam();
        carData["speed"] = car->getCarSpeed();
        carData["capacity"] = car->getCarCapacity();

        // Save the vehicle type
        if (dynamic_cast<Racer*>(car))
        {
            Racer* r = dynamic_cast<Racer*>(car);

            carData["type"] = "Racer";
            carData["races"] = r->getNumberRaces();
            carData["laps"] = r->getNumberLaps();
        }
        else
        {
            SupportVehicle* s = dynamic_cast<SupportVehicle*>(car);

            carData["type"] = "SupportVehicle";
            carData["crew"] = s->getCrewSize();
            carData["reliability"] = s->getReliabilityRating();
        }

        data.push_back(carData);
    }

    file << data.dump(4);

    file.close();
}

// Load
void Garage::loadFromFile()
{
    ifstream file("garage.json");

    if (!file.is_open())
    {
        return;
    }

    json data;
    file >> data;
    file.close();

    // Remove old cars first
    for (Car* car : cars)
    {
        delete car;
    }
    cars.clear();

    // Read each vehicle
    for (auto carData : data)
    {
        string type = carData["type"];

        if (type == "Racer")
        {
            Racer* r = new Racer(
                carData["number"],
                carData["name"],
                carData["age"],
                carData["team"],
                carData["speed"],
                carData["capacity"],
                carData["races"],
                carData["laps"]
            );

            cars.push_back(r);
        }
        else if (type == "SupportVehicle")
        {
            SupportVehicle* s = new SupportVehicle(
                carData["number"],
                carData["name"],
                carData["age"],
                carData["team"],
                carData["speed"],
                carData["capacity"],
                carData["crew"],
                carData["reliability"]
            );

            cars.push_back(s);
        }
    }
}

// Destructor
Garage::~Garage()
{
    for (Car* car : cars)
    {
        delete car;
    }
}