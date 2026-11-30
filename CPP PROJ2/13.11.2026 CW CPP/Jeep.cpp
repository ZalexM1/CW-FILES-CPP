
#include "Jeep.h"
#include <iostream>

using namespace std;

Jeep::Jeep()
{
    Init();
}

Jeep::Jeep(bool st, string tt, int wh, string mod, string col, int yr, double pr, double sp)
    : Vehicle(wh, mod, col, yr, pr, sp)
{
    spareTire = st;
    tireType = tt;
}

void Jeep::Print()
{
    cout << "Wheels: " << wheels << endl;
    cout << "Model: " << model << endl;
    cout << "Color: " << color << endl;
    cout << "Year: " << year << endl;
    cout << "Price: " << price << endl;
    cout << "Speed: " << speed << endl;
}

void Jeep::Init()
{
    Vehicle::Init();
    spareTire = false;
    tireType = " ";
}

void Jeep::MaxSpeed() const
{
    cout << "Max speed: 149 km/h" << endl;
}

void Jeep::FuelConsumption() const
{
    cout << "Fuel consumption: Offroad" << endl;
}

void Jeep::WheelCount() const
{
    cout << "Wheel count: 4 wheels" << endl;
}

void Jeep::Seats() const
{
    cout << "Seat count: 5 seats" << endl;
}
