#pragma once

#include "Vehicle.h"

using namespace std;

class Bicycle : public Vehicle
{
protected:

	bool pedals;

public:
	Bicycle();
	Bicycle(int wh, int pd, string mod, string col, int yr, double pr, double sp);

	void Print();
	void Init();

	virtual void MaxSpeed() const;
	virtual void FuelConsumption() const;
	virtual void WheelCount() const;
	virtual void Seats() const;
};