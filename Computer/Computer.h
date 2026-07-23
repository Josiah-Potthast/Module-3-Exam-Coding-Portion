#pragma once
#include "Processor.h"
#include <iostream>
using namespace std;

class Processor;

class Computer
{
private:
	string brand;
	Processor* cpu;
public:
	Computer();
	Computer(string brand, Processor* cpu);
	Computer(string brand, string model, double clockSpeed);
	Computer(const Computer& obj);
	~Computer();

	string getBrand() const;
	Processor* getCPU() const;

	void setBrand(string brand);
	void setProcessor(Processor* cpu);

	Computer& operator=(const Computer& right);
	bool operator==(const Computer& right);

	friend ostream& operator<<(ostream& strm, const Computer& obj);
};

