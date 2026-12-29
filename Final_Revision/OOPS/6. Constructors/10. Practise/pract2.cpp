#include "iostream"
using namespace std;

/*
constructor : a special member function of class that will call automatically at the time of object creation
Types 
    -> 1. Default
    -> 2. parameterised
    -> 3. copy
    -> 4. Move

1. Default Constructor
    -> A default constructor called when we have not passed any argument at the time of object creation
    -> Types
        -> 1. Compiler generated Default Constructor

        -> 2. User-Defined Default Constructor


*/

class vehicle
{
    public:
    int speed;
    string veh_name;

    // compiler generated default constructor

};




class vehicle1
{
    public:
    int speed1;
    string veh_name1;

    // user-defined default constructor
    vehicle1(int speed1 = 200, string veh_name1 = "SONET")
    {
        this->speed1 = speed1;
        this->veh_name1 = veh_name1;
        cout<<"Default constructor called"<<endl;
    }
};


class vehicle2
{
    public:
    vehicle2() = default;
    vehicle2(string veh_name, int speed)
    {

    }
};

int main()
{
    vehicle obj(100,"SELTOS");   // compiler generated default constructor called
    cout<<"speed:"<<obj.speed<<endl;
    cout<<"veh_name:"<<obj.veh_name<<endl;

    vehicle1 obj1(300,"XUV700");
    cout<<"speed:"<<obj1.speed1<<endl;
    cout<<"veh_name:"<<obj1.veh_name1<<endl;

    vehicle2 obj2;


    return 0;
}