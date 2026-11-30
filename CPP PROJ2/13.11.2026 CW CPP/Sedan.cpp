
#include "Sedan.h"
#include <iostream>

using namespace std;

Sedan::Sedan()
{
    Init();
}

Sedan::Sedan(bool tb, int wh, string mod, string col, int yr, double pr, double sp)
    : Vehicle(wh, mod, col, yr, pr, sp)
{
    turbine = tb;
}

void Sedan::Print()
{
    cout << "Wheels: " << wheels << endl;
    cout << "Model: " << model << endl;
    cout << "Color: " << color << endl;
    cout << "Year: " << year << endl;
    cout << "Price: " << price << endl;
    cout << "Speed: " << speed << endl;
}

void Sedan::Init()
{
    Vehicle::Init();
    turbine = false;
}

void Sedan::MaxSpeed() const
{
    cout << "Max speed: 300 km/h" << endl;
}

void Sedan::FuelConsumption() const
{
    cout << "Fuel consumption: 10 liters per 100 km" << endl;
}

void Sedan::WheelCount() const
{
    cout << "Whel count: 4 wheels" << endl;
}

void Sedan::Seats() const
{
    cout << "Seat count: 4 seats" << endl;
}
