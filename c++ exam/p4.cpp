//q5. Define an abstract class 'vehicle' with pure virtual functions 'startEngine()' and 'drive()'. implement concreate classes 'car' and 'bike' that  inherit from 'vehicle'. demonstrate
// polymorphism by creating an array of 'vehicle' pointer, pointing to objects of both 'car' and Bike. call the 'starteEngine()' and 'drive()' functions for each object.

#include<iostream>
using namespace std;

class Vehicle
{
  public:
    virtual void startEngine() = 0;
    virtual void drive() = 0;
};
class Car : public Vehicle 
{
    public:
        void startEngine() 
        {
            cout << "Car Engine" << endl;
        }

        void drive() 
        {
            cout << "Car Driving" << endl;
        }
};
class Bike : public Vehicle 
{
    public:
        void startEngine() 
        {
            cout << "Bike Engine" << endl;
        }

        void drive() 
        {
            cout << "Bike Driving" << endl;
        }
};
int main() 
{
    Vehicle* v[2];

    v[0] = new Car();
    v[1] = new Bike();

    for(int i = 0; i < 2; i++) 
    {
        v[i]->startEngine();
        v[i]->drive();
    }

    return 0;
}
