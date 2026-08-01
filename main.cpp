#include <iostream>
#include <string>
#include "Garage.h"
using namespace std;

int main()
{
    Garage garage;

    garage.loadFromFile();

    int choice;

    do
    {
        cout << "\n========== GARAGE MANAGEMENT SYSTEM ==========\n";
        cout << "1. Check In Car\n";
        cout << "2. Display All Cars\n";
        cout << "3. Find Car\n";
        cout << "4. Tune Up Car\n";
        cout << "5. Remove Car\n";
        cout << "6. Performance Report\n";
        cout << "7. Save Data\n";
        cout << "8. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            garage.checkIn();
            break;

        case 2:
            garage.displayCars();
            break;

        case 3:
            garage.findCar();
            break;

        case 4:
            garage.tuneUp();
            break;

        case 5:
            garage.removeCar();
            break;

        case 6:
            garage.report();
            break;

        case 7:
            garage.saveToFile();
            cout << "Data saved successfully.\n";
            break;

        case 8:
            garage.saveToFile();
            cout << "Goodbye!\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 8);
    return 0;
}


/*
cd "C:\Users\HP\Desktop\mia training\sesh 4"
g++ main.cpp Car.cpp Racer.cpp SupportVehicle.cpp Garage.cpp -o garage.exe
.\garage.exe
*/