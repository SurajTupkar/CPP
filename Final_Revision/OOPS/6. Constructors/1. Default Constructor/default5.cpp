#include "iostream"
using namespace std;


/*
Why is it considered a Default Constructor?

Vehicle(int speed = 100)
{
    cout << "Constructor called";
}

-> Here, speed has a default argument of 100.
-> That means we can call this constructor in two ways:

Way 1: Without passing an argument

example :
    Vehicle obj;

    -> No argument is passed.
    -> Compiler automatically uses speed = 100.
    -> Constructor gets called successfully.

Way 2: By passing an argument

example :
    Vehicle obj(200);

    - We explicitly pass 200.
    - Constructor uses speed = 200.


IMP Concept :

-> In C++, a constructor is considered a Default Constructor if it can be called without passing any arguments.
-> It doesn't matter whether parameters are declared or not.

class Vehicle
{
public:
    Vehicle() {}                  // Default constructor

    Vehicle(int speed) {}         // Parameterized constructor

    Vehicle(int speed = 100) {}   // Also a default constructor
};

One important correction: These three constructors cannot coexist in the same class because the first and third would create an ambiguity for Vehicle obj;.


Interview-Ready Answer
A constructor with default arguments is also considered a default constructor because it can be invoked without passing any arguments. The compiler uses the default argument values when no arguments are provided.

*/

class vehicle
{
    public:
    vehicle(int speed = 100)
    {
        cout<<"Default constructor called"<<endl;
    }


};

int main()
{
    vehicle obj;



    return 0;
}