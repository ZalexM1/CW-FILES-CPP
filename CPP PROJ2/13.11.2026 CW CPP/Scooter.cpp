
#include "Scooter.h"
#include <iostream>

using namespace std;

Scooter::Scooter()
{
    Init();
}

Scooter::Scooter(bool tg, bool ks, int wh, string mod, string col, int yr, double pr, double sp)
    : Vehicle(wh, mod, col, yr, pr, sp)
{
    throttleGrip = tg;
    kickstarter = ks;
}

void Scooter::Print()
{
    cout << "Wheels: " << wheels << endl;
    cout << "Model: " << model << endl;
    cout << "Color: " << color << endl;
    cout << "Year: " << year << endl;
    cout << "Price: " << price << endl;
    cout << "Speed: " << speed << endl;
}

void Scooter::Init()
{
    Vehicle::Init();
    throttleGrip = false;
    kickstarter = false;
}

void Scooter::MaxSpeed() const
{
    cout << "Max speed: 55 km/h" << endl;
}

void Scooter::FuelConsumption() const
{
    cout << "Fuel consumption: yes liters per 100 km" << endl;
}

void Scooter::WheelCount() const
{
    cout << "Whel count: 2 wheels" << endl;
}

void Scooter::Seats() const
{
    cout << "Seat count: 2 seats" << endl;
}
