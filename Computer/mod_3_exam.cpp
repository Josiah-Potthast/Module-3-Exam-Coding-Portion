// Josiah Potthast
// Module 3 Exam Coding Portion

#include "Processor.h"
#include "Computer.h"
#include <iostream>
using namespace std;

int main()
{
	Computer comp("Apple", "Core i5", 3.5);
	cout << comp << endl;

	cout << "Total processors made: " << Processor::getProcessorCount() << endl;
}