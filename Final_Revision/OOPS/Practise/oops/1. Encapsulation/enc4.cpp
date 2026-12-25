#include "iostream"
using namespace std;

/*
3: Returning by Const Reference — const string&.
    Here, we have two things:
        - & means we return a reference to the original string. No independent string value is returned.
        - const means the caller cannot modify the original string through this reference.

Remember: const string& still refers to the original object. It simply provides read-only access through that reference.
    
*/

class vehicle
{
    string veh_name;

    public:
    void setveh_name(string veh_name)
    {
        this->veh_name = veh_name;
    }

    const string& getveh_name()
    {
        // veh_name = "SONET"; // yes because our return type is const means after returing the veh_name we can can not change the value of veh_name
        return veh_name;
    }

};

int main()
{
    vehicle obj;
    obj.setveh_name("SELTOS");
    cout<<obj.getveh_name()<<endl;

    const string& name = obj.getveh_name();   
    cout<<"name:"<<name<<endl;

   // name = "SONET";                           // This will give a compilation error. Why? Because name is a const reference. We cannot modify the original string through it.
   // cout<<"name:"<<name<<endl;
    cout<<obj.getveh_name()<<endl;



    return 0;
}