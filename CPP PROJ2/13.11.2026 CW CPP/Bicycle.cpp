
#include "Bicycle.h"
#include <iostream>

using namespace std;

Bicycle::Bicycle()
{
    pedals = false;
    Init();
}

Bicycle::Bicycle(int wh, int pd, string mod, string col, int yr, double pr, double sp)
    : Vehicle(wh, mod, col, yr, pr, sp)
{
    pedals = pd;
}

void Bicycle::Print()
{
    cout << "Wheels: " << wheels << endl;
    cout << "Model: " << model << endl;
    cout << "Color: " << color << endl;
    cout << "Year: " << year << endl;
    cout << "Price: " << price << endl;
    cout << "Speed: " << speed << endl;
}

void Bicycle::Init()
{
    Vehicle::Init();
    pedals = false;
}

void Bicycle::MaxSpeed() const
{
    cout << "Max speed: 35 km/h" << endl;
}

void Bicycle::FuelConsumption() const
{
    cout << "Fuel consumption: 15 burgers per 100 km" << endl;
}

void Bicycle::WheelCount() const
{
    cout << "Whel count: 2 wheels" << endl;
}

void Bicycle::Seats() const
{
    cout << "Seat count: 1 seats" << endl;
}
