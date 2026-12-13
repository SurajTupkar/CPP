#include "iostream"
using namespace std;


class vehicle
{
    public:

    string veh_name;
    int vin;

    // vehicle()
    // {
    //     cout<<"vehicle's default constructor called"<<endl;
    // }

    // parameterised constructor
    vehicle(string veh_name,int vin)
    {
        this->veh_name = veh_name;
        this->vin = vin;
    }


};




int main()
{
    // statically
    vehicle obj("SONET",123);
    cout<<obj.veh_name<<endl;
    cout<<obj.vin<<endl;


    // dynamically
    vehicle* ptr = new vehicle("SELTOS",321);
    cout<<ptr->veh_name<<endl;
    cout<<ptr->vin<<endl;
    



    return 0;
}