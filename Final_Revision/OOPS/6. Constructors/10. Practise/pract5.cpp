// shallow copy


#include "iostream"
using namespace std;


/* 
copy constructor
-> Copy constructor is a special member function of class that is called at the time of when i am trying to one object to another
    Types
        -> 1. compiler generated copy constructor
        -> 2. user-defined copy constructor

*/


class vehicle
{
    public:
    string model;
    string veh_name;
    int vin;

    vehicle() = default;

    // user - defined copy constructor 
    vehicle(string model, string veh_name, int vin)
    {
        this->model = model;
        this->veh_name = veh_name;
        this->vin = vin;
    }

    vehicle& operator=(const vehicle& obj1)
    {
        cout<<"copy assignment operator called"<<endl;
        this->model = obj1.model;
        this->veh_name = obj1.veh_name;
        this->vin = obj1.vin;
        return *this;
    }

    vehicle(const vehicle& obj)
    {
        this->model = obj.model;
        this->veh_name = obj.veh_name;
        this->vin = obj.vin;
    }

};

int main()
{
    vehicle v1("HTE","SELTOS",123);
    cout<<"model:"<<v1.model<<endl;
    cout<<"veh_name:"<<v1.veh_name<<endl;
    cout<<"vin:"<<v1.vin<<endl;

    // copy constructor
    vehicle v2(v1);
    cout<<"model:"<<v2.model<<endl;
    cout<<"veh_name:"<<v2.veh_name<<endl;
    cout<<"vin:"<<v2.vin<<endl;

    v2.model = "HTK";
    cout<<"model:"<<v1.model<<endl; // HTE
    cout<<"model:"<<v2.model<<endl; // HTK

    vehicle v3;

    // copy constructor called
    v3 = v2;
    cout<<"model:"<<v3.model<<endl;
    cout<<"veh_name:"<<v3.veh_name<<endl;
    cout<<"vin:"<<v3.vin<<endl;







    return 0;
}