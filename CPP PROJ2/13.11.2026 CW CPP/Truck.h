#pragma once

#include "Vehicle.h"

using namespace std;

class Truck : public Vehicle
{
protected:

	double loadCapacity;
	double boxVolume;

public:

	Truck();
	Truck(double lc, double bv, int wh, string mod, string col, int yr, double pr, double sp);

	void Print();
	void Init();
	virtual void MaxSpeed() const;
	virtual void FuelConsumption() const;
	virtual void WheelCount() const;
	virtual void Seats() const;
};