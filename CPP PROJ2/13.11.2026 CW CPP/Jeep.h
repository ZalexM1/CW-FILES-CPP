#pragma once

#include "Vehicle.h"

using namespace std;

class Jeep : public Vehicle
{
protected:

	bool spareTire;
	string tireType;

public:

	Jeep();
	Jeep(bool st, string tt, int wh, string mod, string col, int yr, double pr, double sp);

	void Print();
	void Init();
	virtual void MaxSpeed() const;
	virtual void FuelConsumption() const;
	virtual void WheelCount() const;
	virtual void Seats() const;
};