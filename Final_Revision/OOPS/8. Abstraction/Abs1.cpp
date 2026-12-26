#include "iostream"
using namespace std;

/*
Abstraction :
    -> Abstraction is an oops mechanism where we can expose 
        -> the required operations through a well-defined interfaces
        -> while hiding the internal implementation details
    -> We can achieve abstraction using 
        -> 1. Abstract classes
        -> 2. pure virtual functions
    
    -> Base class defines what operation must be performed
    -> while derived classes provide their actual implementations 

    -> This helps to separate the interface from the implemenations and reduces dependecy on implementation details.


INT :
    -> Abstraction is an OOP mechanism we can expose only the required functionality to the user while hiding the internal implementation details.
    -> We can achieve abstraction using 
        -> 1. abstract classes and 
        -> 2. pure virtual functions.
    -> An abstract class defines a common interface, and 
       derived classes provide their own implementation of the functions.


Questions :
For someone with three years of experience, prepare these:
    1. How do you achieve abstraction in C++?
    2. What is an abstract class?
    3. What is a pure virtual function?
    4. Can we create an object of an abstract class?
    5. Can an abstract class have constructors?
    6. Can an abstract class have normal member functions?
    7. Can a pure virtual function have a definition?
    8. What happens if a derived class doesn't override a pure virtual function?
    9. Difference between abstraction and encapsulation?
    10. How is abstraction different from runtime polymorphism?

*/


// abstract class

class vehicle
{
    public:
    virtual void start() = 0; // pure virtual function -> and it makes a class abstract class

    //  constructor
    vehicle()
    {
        cout<<"vehicle's constructor called"<<endl;
    }

    // virtual destructor : helps to delte derived class destructor means object's destructor
    virtual ~vehicle()
    {
        cout<<"vehicle's destructor called"<<endl;
    }

    // An abstract class can contain normal member functions
    void normal_method()
    {
        cout<<"normal method called"<<endl;
    }

};

class car : public vehicle
{
    public:
    void start () override
    {
        cout<<"car is started"<<endl;
    }

    // constructor

    car()
    {
        cout<<"car's constructor called"<<endl;
    }

    // destructor
    ~car ()
    {
        cout<<"car's destructor called"<<endl;
    }

};





int main()
{
    vehicle* ptr = new car();
    // vehicle's constructor
    // car's constructor called
    ptr->start(); // car is started
    ptr->normal_method(); // normal member function can access using the same base class pointer
    delete ptr;
    ptr = nullptr;

    return 0;
}