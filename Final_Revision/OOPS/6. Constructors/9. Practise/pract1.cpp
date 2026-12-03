/*
Constructor
    -> special member function of class that is automatically called at the time of object creation
    -> 3 Types
        1. Default constructor
            -> Constructor called without any argument
        2. Parameterised constructor
            -> Constructor called with passing argument in the input while object creation
        3. copy constructor
            -> copy constructor called when we trying to copy one object to another 

*/

#include "iostream"
using namespace std;

class vehicle
{
    public:
    int speed;
    string veh_name;

    vehicle()
    {
        cout<<"Default constructor called"<<endl;
    }

    vehicle(int speed)
    {
        cout<<"Parameterised constructor called"<<endl;
        speed = speed;
    }

    vehicle(const vehicle& cpyobj)
    {
        cout<<"copy constructor called"<<endl;
        this->speed = cpyobj.speed;
    }

};


int main()
{
    vehicle obj; // Default constructor called
    vehicle obj1(100); // parameterised constructor called
    vehicle obj2(obj1); // copy constructor called


    return 0;
}