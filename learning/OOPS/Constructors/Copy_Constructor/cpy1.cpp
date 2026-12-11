#include "iostream"
using namespace std;


class vehicle
{
    public:
    string veh_name;
    int* vin;

    vehicle() = default; 
    // user defined copy constructor
    // vehicle(const vehicle& cpyobj)
    // {
    //     this->veh_name = cpyobj.veh_name;
    // }

};

int main()
{
    vehicle obj;
    obj.veh_name = "XUV700";
    obj.vin = new int(10);
    // default copy constructor called : make shallow copy 
    vehicle obj1(obj);
    // obj1.vin = 1;
    cout<<"obj1_vin:"<<*(obj1.vin)<<endl;
    cout<<"obj_vin:"<<*(obj.vin)<<endl;

    cout<<"obj1_veh_name:"<<obj1.veh_name<<endl;
    //cout<<"obj_vin:"<<obj.vin<<endl;
    cout<<"address of obj:"<<&obj<<endl;
    cout<<"address of obj1:"<<&obj1<<endl;



    return 0;
}