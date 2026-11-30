#pragma once

#include "string"

using namespace std;

class Vehicle
{
protected:

	int wheels;
	string model;
	string color;
	int year;
	double price;
	double speed;

public:

	Vehicle();
	Vehicle(int wh, string md, string cl, int yr, double pr, double sp);

	void Print();
	void Init();

	void SpeedUp();
	void SlowDown();
	bool ToggleEngine();
	bool ToggleDoor();
	virtual void MaxSpeed() const = 0;
	virtual void FuelConsumption() const = 0;
	virtual void WheelCount() const = 0;
	virtual void Seats() const = 0;
};
