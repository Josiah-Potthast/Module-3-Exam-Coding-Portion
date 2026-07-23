#pragma once
#include "Computer.h"
#include <iostream>
using namespace std;

class Processor
{
private:
	string model;
	double clockSpeedGHz;
	static int totalProcessorsCreated;
public:
	Processor();
	Processor(string model, double clockSpeedGHz);
	Processor(const Processor& obj);

	string getModel() const;
	double getClockSpeed() const;

	void setModel(string model);
	void setClockSpeed(double clockSpeedGHz);

	static int getProcessorCount();
};

