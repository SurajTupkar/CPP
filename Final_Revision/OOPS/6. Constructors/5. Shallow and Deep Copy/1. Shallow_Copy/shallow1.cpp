// Shallow Copy
// 1. Normal Object Copying

#include "iostream"
using namespace std;

class vehicle
{
    public:
    string model;
    string colour;
    int vin;

};


int main()
{
    vehicle v1;
    v1.model = "HTE";
    v1.colour = "Black";
    v1.vin = 123;

    vehicle v2(v1);

    cout<<"v1.model:"<<v1.model<<endl;    // HTE
    cout<<"v1.colour:"<<v1.colour<<endl; // Black
 
    cout<<"v2.model:"<<v2.model<<endl;   // HTE
    cout<<"v2.colour:"<<v2.colour<<endl; // Black

    v2.colour = "White";
    cout<<"v1.colour:"<<v1.colour<<endl;  // Black
    cout<<"v2.colour:"<<v2.colour<<endl;  // White

/*
When we create v2 = v1:
- Copy constructor gets called.
- Values of data members are copied.
- Both objects have separate memory locations.
- Each object has its own data members.

Only v2.colour changes. v1.colour remains Black.

Reason: Both objects have separate memory and independent data members.

*/ 







    return 0;
}