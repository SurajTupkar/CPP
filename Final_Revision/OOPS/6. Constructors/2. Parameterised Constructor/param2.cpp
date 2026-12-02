// Scenario 1

/*
Here we have two variables with the same name:
- speed (class data member) and veh_name (class data member)
- speed (constructor parameter) and veh_name (class data member)

When we write:
    speed    = speed;
    veh_name = veh_name;

-> Both sides refer to the constructor parameter.
-> So effectively, we are doing:
    parameter = parameter;

The class data member never gets initialized.

Therefore:
    Vehicle obj(100,"SELTOS");
    cout << obj.speed;
    cout << obj.veh_name;

-> The value of obj.speed and obj.veh_name are indeterminate. 
-> Reading it as an int produces undefined behavior and string as empty string

Correct Approach
Use this pointer:
Vehicle(int speed)
{
    this->speed = speed;
}

Or use an initializer list:
Vehicle(int speed) : speed(speed)
{
}


Remember
this->speed → Class data member.

speed → Constructor parameter.

*/

#include "iostream"
using namespace std;


class vehicle
{
    public:
    int speed;
    string veh_name;
    vehicle(int speed, string veh_name)
    {
        speed = speed;
        veh_name = veh_name;
    }
};


int main()
{
    vehicle obj(100,"SELTOS");
    cout<<"speed:"<<obj.speed<<endl;
    cout<<"veh_name:"<<obj.veh_name<<endl;





    return 0;
}