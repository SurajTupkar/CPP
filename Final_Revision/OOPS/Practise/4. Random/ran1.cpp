#include "iostream"
using namespace std;

/*
class :
    -> class is an user-defined entity where we can store related DM and MF togethers.
    -> and it act as blueprint for creating objects

Why we use classes :
    -> In the object oriented programming we use classes for storing related data members and member functions
    -> so we can grouped related DM & MF
    -> and we can create multiple instances of this class
    -> now if i have vehicle class so all vehicle related details can store in the class 
    like member functions start, stop data members like colour, model, veh_name etc
    -> now we have multiple types of vehicles like car is a vehicle , bus , truck etc are the vehicles so this vehicles also have the the properties and behaviour 
    so instead of maintaining this data members and member function separately for vehicles like car, bus, truck etc we can create vehicle class and this vehicles shares
    the same properties and behaviour among them by creating objects of this vehicle class 

Empty class
    -> A empty class has a size of 1 byte of memory because we can have a multiple instances of the same class so to make difference between this objects compiler is assign a byte to empty class

*/

class vehicle
{ 
    public:
    // DM
    string name;

    // MF
    void start()
    {
        cout<<"vehicle is started"<<endl;
    }

};

class emptyclass
{

};

int main()
{
    //  object is an instance of class 
    // which helps us to access the DM and MF of the class
    vehicle obj;
    obj.name = "SELTOS";
    cout<<obj.name<<endl;
    obj.start();

    emptyclass obj1;
    cout<<"size of obj1:"<<sizeof(obj1)<<endl;
    cout<<"address of obj1:"<<&obj1<<endl;
    emptyclass obj2;
    cout<<"address of obj2:"<<&obj2<<endl;
    return 0;
}