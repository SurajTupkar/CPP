#include "iostream"
using namespace std;


// copy constructor : user-defined copy constructor

class vehicle
{
    public:
    string model;
    string colour;
    int vin;

    vehicle(string model, string colour, int vin)
    {
        this->model = model;
        this->colour = colour;
        this->vin = vin;
    }

    // without const
    vehicle(vehicle& obj)
    {
        this->model = obj.model;
        obj.colour = "Yellow";
        this->colour = obj.colour;
        this->vin = obj.vin;
    }

};

int main()
{
    vehicle obj("HTE","BLACK",123);
    cout<<"obj.colour:"<<obj.model<<endl; // BLACK
    vehicle obj1(obj);
    cout<<"obj1.model:"<<obj1.model<<endl;  // HTE
    cout<<"obj1.colour:"<<obj1.colour<<endl; // Yellow
    vehicle obj2 = obj1;
    obj2.model = "HTK";                    
    cout<<"obj2.model:"<<obj2.model<<endl;  // HTX


    return 0;
}