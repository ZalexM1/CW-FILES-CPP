#include <iostream>

#include "Vehicle.h"

#include "Bicycle.h"
#include "Bus.h"
#include "Jeep.h"
#include "Sedan.h"
#include "Truck.h"
#include "Scooter.h"

using namespace std;

int main()
{
	Bicycle obj1(2, 2, "Model1", "Color1", 2002, 13000, 70);
	obj1.Print();

	Bus obj2(61246, 4, "Model2", "Color2", 2002, 300000, 120);
	obj2.Print();

	Jeep obj3(true,"Offroad", 4, "Model3", "Color3", 2002, 1500000, 149);
	obj3.Print();

	Scooter obj4(true, true, 2, "Model4", "Color4", 2002, 120000, 99);
	obj4.Print();

	Sedan obj5(true, 4, "Model5", "Color5", 2002, 2600000, 330);
	obj5.Print();

	Truck obj6(15000.00, 2000.00, 6, "Model6", "Color6", 2002, 5600000, 120);
	obj6.Print();
}