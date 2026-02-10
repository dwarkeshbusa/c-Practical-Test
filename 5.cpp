#include <iostream>
using namespace std;

// Abstract Base Class
class Vehicle
{
public:
    // Pure virtual functions
    virtual void startEngine() = 0;
    virtual void drive() = 0;
};

// Derived Class: Car
class Car : public Vehicle
{
public:
    void startEngine()
    {
        cout << "Car engine started using key ignition." << endl;
    }

    void drive()
    {
        cout << "Car is driving on four wheels." << endl << endl;
    }
};

// Derived Class: Bike
class Bike : public Vehicle
{
public:
    void startEngine()
    {
        cout << "Bike engine started using self-start button." << endl;
    }

    void drive()
    {
        cout << "Bike is driving on two wheels." << endl << endl;
    }
};

int main()
{
    // Base class pointer
    Vehicle* v;

    Car c;
    Bike b;

    // Car
    v = &c;
    v->startEngine();
    v->drive();

    // Bike
    v = &b;
    v->startEngine();
    v->drive();

    return 0;
}