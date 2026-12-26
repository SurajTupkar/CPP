#include "iostream"
using namespace std;

/*
Pure virtual function
    -> A pure virtual functions is a virtual function declared with =0 in a base class.
    -> It makes the class abstract and requires concrete derived class to provide an implementation 

Q. Can an abstract class contain normal member functions along with pure virtual functions?
    -> Yes, an abstract class can contain normal member functions along with pure virtual functions.

INT POINT :
    -> An abstract class can contain constructors, destructors, data members, normal member functions and pure virtual functions.

*/

class vehicle
{
    public:
    virtual void start() = 0;

    // Normal member function
    void stop()               
    {
        cout << "Vehicle stopped";
    }

};

/*
Here 
    -> virtual declares it as a virtual function
    -> = 0 makes it a pure virtual function
    -> Derived classes are expected to override it to become concrete classes

    -> start is a pure virtual function
    -> stop is a normal member function
    -> vehicle remains an abstract class

*/

int main()
{


    return 0;
}