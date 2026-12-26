/*
4: Understanding const string& getName() const
    -> Adding the second const makes the function constant
    -> So The const member function cannot modify the object's ordinary (non-mutable) data members

Why is the second const useful :
    -> It guarantees that getName() won't modify the object's ordinary data members.
    -> It allows us to call getName() using const objects

    For example :
        const Vehicle obj;
        cout << obj.getName(); // Allowed
    Without the second const, this call would produce a compilation error

    Final understanding :

    const string& getName() const

    Part                         Meaning
    const string          caller cannot modify the returned string through this reference
    &                     Returns a reference to the original string
    second const          Member function cannot modify the object's ordinary data members


*/


#include "iostream"
using namespace std;


class vehicle
{
    string veh_name;

    public:
    void setveh_name(string veh_name)
    {
        this->veh_name = veh_name;
    }

    const string& getveh_name() const
    {
        // veh_name = "SONET"; // will give compilation error because our getveh_name function is const so in this function we can not change the object's data members
        return veh_name;
    }


};

int main()
{
    vehicle obj;
    obj.setveh_name("SELTOS");
    cout<<obj.getveh_name()<<endl;

    const string& name = obj.getveh_name();
    cout<<name<<endl;

    //name = "SONET"; // compilation error because name or getveh_name have const return so we can not change it's value





    return 0;
}