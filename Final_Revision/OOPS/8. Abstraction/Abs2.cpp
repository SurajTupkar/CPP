#include "iostream"
using namespace std;

/*
Abstraction is an OOP concept in which we expose only the required functionality to the user while hiding the internal implementation details.
-> we can achieve abstraction using abstract classes and pure virtual functions.
-> An abstract class defines a common interface, and derived classes provide their own implementation of the functions.

*/

class vehicle
{
    public:
    virtual void start () = 0; 

};

class car : public vehicle
{
    public:
    void start() override
    {
        cout<<"car's is started"<<endl;
    }

};


/*
Here :
    -> 1. vehicle provides the interface
    -> 2. start() is a pure vitual function
    -> 3. car provides the implemenation

*/

int main()
{


    return 0;
}