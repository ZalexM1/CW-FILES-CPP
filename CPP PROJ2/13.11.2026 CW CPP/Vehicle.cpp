
#include "Vehicle.h"
#include <iostream>

using namespace std;

Vehicle::Vehicle()
{
    Init();
}

Vehicle::Vehicle(int wh, string md, string cl, int yr, double pr, double sp)
{
    wheels = wh;
    model = md;
    color = cl;
    year = yr;
    price = pr;
    speed = sp;
}

void Vehicle::Print()
{
    cout << "Wheels: " << wheels << endl;
    cout << "Model: " << model << endl;
    cout << "Color: " << color << endl;
    cout << "Year: " << year << endl;
    cout << "Price: " << price << endl;
    cout << "Speed: " << speed << endl;
}

void Vehicle::Init()
{
    wheels = 0;
    model = " ";
    color = " ";
    year = 1999;
    price = 1;
    speed = 0;
}

void Vehicle::SpeedUp()
{
    speed += 10;
    cout << "Sped up";
}

void Vehicle::SlowDown()
{
    speed -= 10;
    cout << "Slowed down";
}

bool Vehicle::ToggleEngine()
{
    bool status = 0;
    if (status == 0)
        cout << "Engine started";
    else
        cout << "Engine stopped";

    return status;
}

bool Vehicle::ToggleDoor()
{
    bool status = 0;
    if (status == 0)
        cout << "Door opened";
    else
        cout << "Door closed";

    return status;
}
