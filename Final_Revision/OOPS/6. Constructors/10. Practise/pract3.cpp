#include "iostream"
using namespace std;

// copy constructor

class vehicle
{
    public:
    string name;
    int vin;

    vehicle()
    {
        cout<<"Default constructor called"<<endl;
    }

    // user-defined copy constructor called
    vehicle(const vehicle& obj)
    {
        this->name = obj.name;
        this->vin = obj.vin;
        cout<<"Copy constructor called"<<endl;
    }

    // copy assignment operator
    vehicle& operator=(const vehicle& obj)
    {
        cout<<"copy assignment operator called"<<endl;
        this->name = obj.name;
        this->vin = obj.vin;
        return *this;
    }

};

int main()
{
    vehicle obj;
    vehicle obj1(obj); // compiler generated copy constructor called
    // or
    vehicle obj2 = obj1; // compiler generated copy constructor called

    obj2 = obj1;



    return 0;
}