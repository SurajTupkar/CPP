/*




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