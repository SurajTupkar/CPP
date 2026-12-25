#include "iostream"
using namespace std;

/*
2. Returning by Reference — string&
- Returning by reference (string&): The function returns a reference to the original string. The caller can modify the original data member through that reference.
*/ 

class vehicle
{
    string veh_name;

    public:
    void setveh_name(string veh_name)
    {
        this->veh_name = veh_name;
    }

    string& getveh_name()
    {
        return veh_name;
    }

};

int main()
{

    vehicle obj;
    obj.setveh_name("SELTOS");
    cout<<obj.getveh_name()<<endl;

    string name = obj.getveh_name();
    cout<<"name:"<<name<<endl;

    name = "SONET";
    cout<<"name:"<<name<<endl;

    // Why did the original value change?
    string& veh_name = obj.getveh_name();
    veh_name = "SONET";
    cout<<"veh_name:"<<veh_name<<endl;  // SELTOS
    cout<<"getveh_name:"<<obj.getveh_name()<<endl; // SELTOS

    /*
    
    string& veh_name = obj.getveh_name();
    Here, veh_name is a reference to the original veh_name.

    Think of it this way:
        - veh_name is the original string.
        - veh_name is another name (alias) for that same string.
        - Both refer to the same object in memory.

    veh_name = "SONET";
    changes the original veh_name too.

    */


    return 0;
}