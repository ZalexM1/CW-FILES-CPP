#pragma once

#include "Vehicle.h"

using namespace std;

class Bus : public Vehicle
{
protected:

	int modification;

public:
	Bus();
	Bus(int mdf, int wh, string mod, string col, int yr, double pr, double sp);

	void Print();
	void Init();


	virtual void MaxSpeed() const;
	virtual void FuelConsumption() const;
	virtual void WheelCount() const;
	virtual void Seats() const;
};