#include "iostream"
using namespace std;

/*
Q. Can an abstract class have a constructor? If yes, why do we need it when we cannot create an object of an abstract class?

1. why does an abstract class need a constructor ?
-> Even though we cannot create an object of an abstract class directly, it's constructor is called when we create an object of its derived class.

Why ?
-> Because whenever we create a derived class object, the base-class constructor is called first.

The base-class constructor intializes the common data members and performs common initialization.




*/

class vehicle
{
    public:
    // pure virtual function
    virtual void start() = 0;

    // constructor
    vehicle()
    {
        cout<<"vehicle's constructor called"<<endl;
    }

    // destructor
    virtual ~ vehicle()
    {
        cout<<"vehicle's destructor called"<<endl;
    }

};

class car : public vehicle
{
    public:
    void start() override
    {
        cout<<"car is started"<<endl;
    }

    // constructor
    car()
    {
        cout<<"car's constructor called"<<endl;
    }

    // destructor
    ~car()
    {
        cout<<"car's destructor called"<<endl;
    }

};

int main()
{
    vehicle* ptr = new car();
    delete ptr;
    ptr = nullptr;

    /*
        Here, if we delete a derived object using a base-class pointer, the base class should have a virtual destructor.
        This ensures that the derived-class destructor is called first, followed by the base-class destructor.

    */
    





    return 0;
}