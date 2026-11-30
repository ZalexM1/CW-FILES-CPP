#pragma once
#include "Vehicle.h"

using namespace std;

class Scooter : public Vehicle
{
protected:

	bool throttleGrip;
	bool kickstarter;

public:

	Scooter();
	Scooter(bool tg, bool ks, int wh, string mod, string col, int yr, double pr, double sp);

	void Print();
	void Init();
	virtual void MaxSpeed() const;
	virtual void FuelConsumption() const;
	virtual void WheelCount() const;
	virtual void Seats() const;
};