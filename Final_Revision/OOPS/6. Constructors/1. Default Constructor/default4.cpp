#include "iostream"
using namespace std;

class vehicle
{
    public:
    int speed;
    string veh_name;
    vehicle() = default;

    // let suppose we have not created a default constructor but we have parameterised constructor

    vehicle(int speed,string veh_name)
    {
        this->speed = speed;
        this->veh_name= veh_name;
    }


};

int main()
{
    vehicle obj; 
    /*
    error: no matching function for call to 'vehicle::vehicle()'
    so that's why we required default constructor 
    here compiler will not create default constructor implicitly because we have created a parameterised constructor
    */  

    vehicle obj1(100,"xuv");
    cout<<obj1.speed<<endl;



    return 0;
}


/*
-> When we don't declare any constructor, the compiler implicitly generates a default constructor.

-> But if we declare our own parameterized constructor, the compiler will not implicitly generate a default constructor.

class Vehicle
{
public:
    Vehicle(int speed)
    {
        cout << speed;
    }
};

int main()
{
    Vehicle obj;      // Compilation Error
    Vehicle obj2(100); // Valid
}

Vehicle obj; gives a compilation error because no constructor is available that can be called without arguments.

INT QUESTION :

What happens if we define a parameterized constructor without defining a default constructor?

If we define a parameterized constructor, the compiler does not implicitly generate a default constructor. Therefore, creating an object without arguments results in a compilation error.


*/
