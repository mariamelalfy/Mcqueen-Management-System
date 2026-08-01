#include "Racer.h"
using namespace std;

Racer::Racer(int number, string name, int age,
             string team, double speed, double capacity,
             int races, int laps)
    : Car(number, name, age, team, speed, capacity)
{
    numberRaces = races;
    numberLaps = laps;
}

int Racer::getNumberRaces()
{
    return numberRaces;
}

int Racer::getNumberLaps()
{
    return numberLaps;
}

void Racer::setNumberRaces(int races)
{
    if (races >= 0)
        numberRaces = races;
    else
        cout << "Invalid number of races!" << endl;
}

void Racer::setNumberLaps(int laps)
{
    if (laps >= 0)
        numberLaps = laps;
    else
        cout << "Invalid number of laps!" << endl;
}

double Racer::calculatePerformance()
{
    return getCarSpeed() * 10 + getCarCapacity();
}

void Racer::displayInfo()
{
    cout << "Car Number: " << getCarNumber() << endl;
    cout << "Car Name: " << getCarName() << endl;
    cout << "Age: " << getCarAge() << endl;
    cout << "Racing Team: " << getRacingTeam() << endl;
    cout << "Speed: " << getCarSpeed() << endl;
    cout << "Capacity: " << getCarCapacity() << endl;
    cout << "Races Completed: " << numberRaces << endl;
    cout << "Laps Completed: " << numberLaps << endl;
    cout << "Performance Score: " << calculatePerformance() << endl;
}