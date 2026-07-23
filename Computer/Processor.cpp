#include "Processor.h"

int Processor::totalProcessorsCreated = 0;

Processor::Processor() : Processor("", 0)
{

}

Processor::Processor(string model, double clockSpeedGHz)
{
	this->model = model;
	this->clockSpeedGHz = clockSpeedGHz;
	totalProcessorsCreated++;
}

Processor::Processor(const Processor& obj)
{
	model = obj.model;
	clockSpeedGHz = obj.clockSpeedGHz;
	totalProcessorsCreated++;
}

string Processor::getModel() const
{
	return model;
}

double Processor::getClockSpeed() const
{
	return clockSpeedGHz;
}

void Processor::setModel(string model)
{
	this->model = model;
}

void Processor::setClockSpeed(double clockSpeedGHz)
{
	this->clockSpeedGHz = clockSpeedGHz;
}

int Processor::getProcessorCount()
{
	return totalProcessorsCreated;
}