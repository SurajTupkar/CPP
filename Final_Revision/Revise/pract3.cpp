#include "iostream"
using namespace std;


/*
    Parameterised constructor
        -> parameterised constructor will called when we have passed argument at the time of object creation

*/


class vehicle
{
    public:
    int speed;
    string veh_name;

    vehicle(int speed,string veh_name)
    {
        cout<<"parameterised constructor will called"<<endl;
        this->speed = speed;
        this->veh_name = veh_name;
    }





};

int main()
{
    vehicle obj(10,"xuv");
    cout<<obj.speed<<endl;
    cout<<obj.veh_name<<endl;





    return 0;
}