/*

Return Types and const 
    1. What happens when a function returns a value, a reference, or a const reference?
    2. What does const after a member function mean?

*/

#include "iostream"
using namespace std;

// 1. Returning a string by value
// - Returning by value (string): The function returns an independent string value. Modifying the received string does not affect the original data member.


class vehicle
{
    private:
    string veh_name;

    public:
    void setveh_name(string veh_name)
    {
        this->veh_name = veh_name;
    }

    // Returning a string by value
    string getveh_name()
    {
        return veh_name;
    }

};

int main()
{
    vehicle obj;
    obj.setveh_name("SELTOS");
    cout<<"vehicle_name:"<<obj.getveh_name()<<endl;  // SELTOS because we have set veh_name as seltos

    string name = obj.getveh_name();  // we getting our vehicle name and storing it to the name variable now name and getveh_name will be SELTOS

    cout<<"name:"<<name<<endl;        // SELTOS

    name = "SONET";                   // Now I am changing name SELTOS to SONET
    cout<<name<<endl;                 //  SONET will be print because we have change name  
    cout<<obj.getveh_name()<<endl;    //   SELTOS because we have setveh_name as SELTOS and it's unchanged




    return 0;
}