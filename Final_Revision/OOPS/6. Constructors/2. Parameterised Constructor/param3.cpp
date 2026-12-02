#include "iostream"
using namespace std;


class vehicle
{
    public:
    int speed;
    string veh_name;

    // constructor intialisation list
    vehicle(int speed, string veh_name) : speed(speed),veh_name(veh_name){}
};

int main()
{
    vehicle obj(100,"SELTOS");
    cout<<"speed:"<<obj.speed<<endl;
    cout<<"veh_name:"<<obj.veh_name<<endl;




    return 0;
}