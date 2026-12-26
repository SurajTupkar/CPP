#include "iostream"
using namespace std;


class Vehicle
{
private:
    string veh_name = "SELTOS";

public:

    // 1
    string getName1()
    {
        return veh_name;
    }

    // 2
    string& getName2()
    {
        return veh_name;
    }

    // 3
    const string& getName3()
    {
        return veh_name;
    }

    // 4
    const string& getName4() const
    {
        return veh_name;
    }
};


int main()
{

    Vehicle obj;
    const string& name = obj.getName3();
    name = "SONET";  
    /* 
    compilation error because
        -> 1. getName3() returns a reference to the original veh_name
        -> 2. But it returns a const reference
        -> 3. Therefore name provides read only access to the original string
        -> 4. we cannot modify the string through name
    */
    cout << obj.getName3();
}