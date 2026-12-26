/*
Abstract class
    -> An abstract class is a class that contains at least one pure virtual function.
    -> We cannot instantiate an abstract class directly
*/


#include "iostream"
using namespace std;

class vehicle
{
    public:
    virtual void start() = 0;

};

/*
Here :
    -> vehicle class is an abstract class because start() is a pure virtual function.
*/

int main()
{
    vehicle obj; // compilation error -> why, because we cannot instatiate an abstract class directly

/*
Important Follow-up points
    -> 1. cannot be instantiated directly
    -> 2. can have constructors and destructors
    -> 3. can contain normal member functions
    -> 4. can contain data members
    -> 5. can be used as a base class

*/

    return 0;
}