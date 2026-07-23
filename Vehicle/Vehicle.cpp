#include "Vehicle.h"

int Vehicle::totalVehicles = 0;

Vehicle::Vehicle() : Vehicle("", 0, 0)
{

}

Vehicle::Vehicle(string modelName, int horsepower, double displacementLiters)
{
	this->modelName = modelName;
	this->enginePtr = new Engine(horsepower, displacementLiters);
	totalVehicles++;
}

Vehicle::Vehicle(const Vehicle& obj)
{
	modelName = obj.modelName;
	enginePtr = new Engine(obj.getEnginePtr()->getHorsepower(), obj.getEnginePtr()->getDisplacementLiters());
	totalVehicles++;
}

Vehicle::~Vehicle()
{
	delete[] enginePtr;
	enginePtr = nullptr;
	totalVehicles--;
}

string Vehicle::getModelName() const
{
	return modelName;
}

Engine* Vehicle::getEnginePtr() const
{
	return enginePtr;
}

void Vehicle::setModelName(string modelName)
{
	this->modelName = modelName;
}

void Vehicle::setEngine(Engine* enginePtr)
{
	delete[] this->enginePtr;
	this->enginePtr = new Engine(enginePtr->getHorsepower(), enginePtr->getDisplacementLiters());
}

Vehicle& Vehicle::operator=(const Vehicle& right)
{
	if (this != &right)
	{
		delete[] enginePtr;
		enginePtr = nullptr;
		modelName = right.modelName;
		enginePtr = new Engine(right.getEnginePtr()->getHorsepower(), right.getEnginePtr()->getDisplacementLiters());
	}
	return *this;
}

bool Vehicle::operator<(const Vehicle& right)
{
	return this->getEnginePtr()->getHorsepower() < right.getEnginePtr()->getHorsepower();
}

bool Vehicle::operator>(const Vehicle& right)
{
	return this->getEnginePtr()->getHorsepower() > right.getEnginePtr()->getHorsepower();
}

Vehicle& Vehicle::operator+=(int num)
{
	this->getEnginePtr()->setHorsepower(this->getEnginePtr()->getHorsepower() + num);
	return *this;
}

void Vehicle::printFleetCount()
{
	cout << totalVehicles;
}