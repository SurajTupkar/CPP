#include "iostream"
using namespace std;

// copy constructor
// copy assignment operator

class vehicle
{
    public:
    string veh_name;
    int vin;

    vehicle()=default;

    // parameterised constructor
    vehicle(string veh_name,int vin)
    {
        cout<<"parameterised constructor called"<<endl;
        this->veh_name = veh_name;
        this->vin = vin;
    }

    // user-defined copy constructor
    vehicle(vehicle& cpyobj)
    {
        cout<<"copy constructor called"<<endl;
        this->veh_name = cpyobj.veh_name;
        this->vin = cpyobj.vin;
    }

    // copy assignment operator
    vehicle operator=(vehicle& cpyobj1)
    {
        cout<<"copy assignment operator called"<<endl;
        this->veh_name = cpyobj1.veh_name;
        this->vin = cpyobj1.vin;
        return cpyobj1;
    }

    void print()
    {
        cout<<"veh_name:"<<this->veh_name<<endl;
        cout<<"vin:"<<this->vin<<endl;
    }
};

int main()
{
    vehicle obj("XUV700",34);
    vehicle obj1(obj);
    obj.print();
    obj1.print();

    vehicle obj2;
    vehicle obj3;
    obj= obj2;
    





}