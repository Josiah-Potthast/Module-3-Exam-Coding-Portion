#include "Computer.h"

Computer::Computer() : Computer("", "", 0)
{

}

Computer::Computer(string brand, Processor* cpu) : Computer(brand, cpu->getModel(), cpu->getClockSpeed())
{
	
}

Computer::Computer(string brand, string model, double clockSpeed) 
{
	this->brand = brand;
	this->cpu = new Processor(model, clockSpeed);
}

Computer::Computer(const Computer& obj)
{
	brand = obj.brand;
	cpu = new Processor(*obj.cpu);
}

Computer::~Computer()
{
	delete cpu;
	cpu = nullptr;
}

string Computer::getBrand() const
{
	return brand;
}

Processor* Computer::getCPU() const
{
	return cpu;
}

void Computer::setBrand(string brand)
{
	this->brand = brand;
}

void Computer::setProcessor(Processor* cpu)
{
	delete this->cpu;
	this->cpu = nullptr;
	this->cpu = new Processor(*cpu);
}

Computer& Computer::operator=(const Computer& right)
{
	if (this != &right)
	{
		delete cpu;
		cpu = nullptr;
		brand = right.brand;
		cpu = new Processor(*right.cpu);
	}
	return *this;
}

bool Computer::operator==(const Computer& right)
{
	if (brand == right.brand && this->getCPU()->getClockSpeed() == right.getCPU()->getClockSpeed())
		return true;
	return false;
}

ostream& operator<<(ostream& strm, const Computer& obj)
{
	strm << "Brand: " << obj.brand << endl;
	strm << "CPU model: " << obj.getCPU()->getModel() << endl;
	strm << "CPU clock speed :" << obj.getCPU()->getClockSpeed() << " GHz" << endl;
	return strm;
}