
#include "Bus.h"
#include <iostream>

using namespace std;

Bus::Bus()
{
    Init();
}

Bus::Bus(int mdf, int wh, string mod, string col, int yr, double pr, double sp)
    : Vehicle(wh, mod, col, yr, pr, sp)
{
    modification = mdf;
}

void Bus::Print()
{
    cout << "Wheels: " << wheels << endl;
    cout << "Model: " << model << endl;
    cout << "Color: " << color << endl;
    cout << "Year: " << year << endl;
    cout << "Price: " << price << endl;
    cout << "Speed: " << speed << endl;
}

void Bus::Init()
{
    Vehicle::Init();
    modification = 0;
}

void Bus::MaxSpeed() const
{
    cout << "Max speed: 65 km/h" << endl;
}

void Bus::FuelConsumption() const
{
    cout << "Fuel consumption: 20 liters per 100 km" << endl;
}

void Bus::WheelCount() const
{
    cout << "Whel count: 4 wheels" << endl;
}

void Bus::Seats() const
{
    cout << "Seat count: 21 seats" << endl;
}
