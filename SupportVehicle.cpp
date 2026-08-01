#include "SupportVehicle.h"

using namespace std;

// Constructor
SupportVehicle::SupportVehicle(int number, string name, int age,
                               string team, double speed, double capacity,
                               int crew, double reliability)
    : Car(number, name, age, team, speed, capacity)
{
    crewSize = crew;
    reliabilityRating = reliability;
}

// Getters

int SupportVehicle::getCrewSize()
{
    return crewSize;
}

double SupportVehicle::getReliabilityRating()
{
    return reliabilityRating;
}

// Setters

void SupportVehicle::setCrewSize(int crew)
{
    if (crew >= 0)
        crewSize = crew;
    else
        cout << "Invalid crew size!" << endl;
}

void SupportVehicle::setReliabilityRating(double reliability)
{
    if (reliability >= 0)
        reliabilityRating = reliability;
    else
        cout << "Invalid reliability rating!" << endl;
}

// Performance

double SupportVehicle::calculatePerformance()
{
    return getCarCapacity() * reliabilityRating;
}

// Display

void SupportVehicle::displayInfo()
{
    cout << "Car Number: " << getCarNumber() << endl;
    cout << "Car Name: " << getCarName() << endl;
    cout << "Age: " << getCarAge() << endl;
    cout << "Racing Team: " << getRacingTeam() << endl;
    cout << "Speed: " << getCarSpeed() << endl;
    cout << "Capacity: " << getCarCapacity() << endl;
    cout << "Crew Size: " << crewSize << endl;
    cout << "Reliability Rating: " << reliabilityRating << endl;
    cout << "Performance Score: " << calculatePerformance() << endl;
}