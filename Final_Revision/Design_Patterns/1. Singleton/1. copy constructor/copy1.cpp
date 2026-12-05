#include "iostream"
using namespace std;


class vehicle
{
    public:
    vehicle() = default;
    vehicle(vehicle& cpyobj)
    {
        cout<<"copy constructor called"<<endl;
    }
};

int main()
{
    // static object creation
    vehicle obj;
    vehicle obj1(obj);
    cout<<"address of obj:"<<&obj<<endl;
    cout<<"address of obj1:"<<&obj1<<endl;

   vehicle& obj2 = obj1;                 // this is reference variable so obj2 and obj1 have same memory address
   cout<<"address of obj2:"<<&obj2<<endl;

    // dynamic object creation
    vehicle* ptr = new vehicle();
    vehicle* ptr1 = new vehicle(*ptr);

    cout<<"address of ptr:"<<ptr<<endl;
    cout<<"address of ptr1:"<<ptr1<<endl;

    // object creation using reference
    // vehicle& obj3 = new vehicle();


    return 0;
}