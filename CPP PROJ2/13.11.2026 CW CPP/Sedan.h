#pragma once

#include "Vehicle.h"

using namespace std;

class Sedan : public Vehicle
{
protected:

	bool turbine;

public:
	Sedan();
	Sedan(bool turbine, int wh, string mod, string col, int yr, double pr, double sp);

	void Print();
	void Init();


	virtual void MaxSpeed() const;
	virtual void FuelConsumption() const;
	virtual void WheelCount() const;
	virtual void Seats() const;
};