/*
Copy Constructor

Q. Why do we need copy constructor ?
-> We need copy constructor when we have to copy one object to another means we are copying one object's data to another object


*/

#include "iostream"
using namespace std;


class vehicle
{
    public:
    string veh_name;
    int vin;

    void print(string obj)
    {
        cout<<"object_name:"<<obj<<endl;
        cout<<"veh_name:"<<this->veh_name<<endl;
        cout<<"vin:"<<this->vin<<endl;

    }
};

int main()
{
    vehicle obj;
    obj.veh_name = "SELTOS";
    obj.vin = 123;
    obj.print("obj");

/* 
    Our object contains:
    e1
        +----------------------+
        | veh_name = "SELTOS"  |
        | vin = 123            |
        +----------------------+
*/
//  Now imagine I want another object (obj1) containing exactly the same information.
//  I could do this

    vehicle obj1;
    obj1.veh_name = obj.veh_name;
    obj1.vin = obj.vin;

    obj1.print("obj1");

/*
But imagine when my class has 20 data members
would i use this methods to copy all 20 members manually every time ?
-> Obviosly Not

This is where copy constructor comes into the picture.

Instead of manually copying every member, we can write :


*/

    vehicle obj2 = obj1;
    obj2.print("obj2");




    return 0;
}