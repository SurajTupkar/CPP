#include "iostream"
using namespace std;


class vehicle
{
    public:

    string veh_name;
    int speed;

    vehicle() = default;

    vehicle(string veh_name, int speed)
    {
        cout<<"parameterised constructor called"<<endl;
        this->veh_name = veh_name;
        this->speed = speed;
    }
};

int main()
{
    vehicle obj1;
    vehicle obj("SELTOS",100);
    cout<<"veh_name:"<<obj.veh_name<<endl;
    cout<<"speed:"<<obj.speed<<endl;




    return 0;
}