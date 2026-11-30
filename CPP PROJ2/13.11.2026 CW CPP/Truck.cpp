
#include "Truck.h"
#include <iostream>

using namespace std;

Truck::Truck()
{
    Init();
}

Truck::Truck(double lc, double bv, int wh, string mod, string col, int yr, double pr, double sp)
    : Vehicle(wh, mod, col, yr, pr, sp)
{
    loadCapacity = lc;
    boxVolume = bv;
}

void Truck::Print()
{
    cout << "Wheels: " << wheels << endl;
    cout << "Model: " << model << endl;
    cout << "Color: " << color << endl;
    cout << "Year: " << year << endl;
    cout << "Price: " << price << endl;
    cout << "Speed: " << speed << endl;
}

void Truck::Init()
{
    Vehicle::Init();
    loadCapacity = 0;
    boxVolume = 0;
}

void Truck::MaxSpeed() const
{
    cout << "Max speed: 110 km/h" << endl;
}

void Truck::FuelConsumption() const
{
    cout << "Fuel consumption: 30 liters per 100 km" << endl;
}

void Truck::WheelCount() const
{
    cout << "Whel count: 6 wheels" << endl;
}

void Truck::Seats() const
{
    cout << "Seat count: 2 seats" << endl;
}
