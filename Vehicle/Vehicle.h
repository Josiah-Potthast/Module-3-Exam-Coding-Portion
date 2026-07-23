#pragma once
#include "Engine.h"
#include <iostream>
using namespace std;

class Engine;

class Vehicle
{
private:
    string modelName;
    Engine* enginePtr;
    static int totalVehicles;
public:
    Vehicle();
    Vehicle(string modelName, int horsepower, double displacementLiters);
    Vehicle(const Vehicle& obj);
    ~Vehicle();

    string getModelName() const;
    Engine* getEnginePtr() const;

    void setModelName(string modelName);
    void setEngine(Engine* enginePtr);

    Vehicle& operator=(const Vehicle& right);
    bool operator<(const Vehicle& right);
    bool operator>(const Vehicle& right);
    Vehicle& operator+=(int num);

    static void printFleetCount();
};

