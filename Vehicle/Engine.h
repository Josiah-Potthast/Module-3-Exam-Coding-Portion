#pragma once
#include "Vehicle.h"
#include <iostream>
using namespace std;

class Engine
{
private:
    int horsepower;
    double displacementLiters;
public:
    Engine();
    Engine(int horsepower, double displacementLiters);

    int getHorsepower() const;
    double getDisplacementLiters() const;

    void setHorsepower(int hp);
    void setDisplacementLiters(double dL);
};

