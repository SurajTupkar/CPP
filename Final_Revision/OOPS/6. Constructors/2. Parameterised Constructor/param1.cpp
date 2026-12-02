#include "iostream"
using namespace std;

/*
Parameterised Constructor
    -> parameterised constructor called when we have passed any argument at the time of object creation

*/

class vehicle
{
    public:
    int speed;
    string veh_name;

    vehicle(int speed, string veh_name)
    {
        this->speed = speed;
        this->veh_name = veh_name;
    }


};


int main()
{
    vehicle obj(200,"xuv700");
    cout<<"speed:"<<obj.speed<<endl;
    cout<<"veh_name:"<<obj.veh_name<<endl;



    return 0;
}