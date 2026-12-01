#include "iostream"
using namespace std;


class vehicle
{
    public:
    string veh_name;
    int speed;

    // vehicle()
    // {
    //     cout<<"Default Constructor called"<<endl;
    // }

    vehicle() = default;

    vehicle(string veh_name,int speed)
    {
        cout<<"Parameterised Constructor called"<<endl;
        this->veh_name = veh_name;
        this->speed = speed;
    }


};

int main()
{

    vehicle obj;
    vehicle obj1("XUV700",40);




    return 0;
}