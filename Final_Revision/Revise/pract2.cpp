#include "iostream"
using namespace std;

/*
constructor
    -> special member function of class that is called at the time of object creation
    -> and it is used to intialise the data members of object

    Types
        1. Default Constructor
        -> Default constructor will called at the time of object creation when we have not passed any argument in the input
        


*/


class vehicle
{
    int speed;
    public:

    // default constructor
    vehicle()
    {
        speed = 100;
        cout<<"Default constructor called"<<endl;
    }
  
    int getspeed()
    {
        return speed;
    }

};

int main()
{
    //  static
    vehicle obj;

    // dynamically
    vehicle* ptr = new vehicle();
    cout<<ptr->getspeed()<<endl;





    return 0;
}