// Josiah Potthast
// Module 3 Exam Coding Portion

#include "Engine.h"
#include "Vehicle.h"
#include <iostream>
using namespace std;

int main()
{
	Vehicle cars[3] =
	{
		Vehicle("Prius", 50, 2),
		Vehicle("Corola", 75, 2),
		Vehicle("Sienna", 125, 2)
	};

	int strongestCarIndex = 0;
	for (int i = 0; i < 3; i++)
	{
		cars[i] += 25;
		if (cars[i].getEnginePtr()->getHorsepower() > cars[strongestCarIndex].getEnginePtr()->getHorsepower())
			strongestCarIndex = i;
		cout << cars[i].getModelName() << " with " << cars[i].getEnginePtr()->getHorsepower() << " horsepower\n";
	}

	cout << "The " << cars[strongestCarIndex].getModelName() << " is the strongest!" << endl;

	cout << "Fleet size: ";
	Vehicle::printFleetCount();
	cout << endl;
}