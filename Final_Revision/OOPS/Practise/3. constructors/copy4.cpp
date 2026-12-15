// Shallow Copy

#include "iostream"
using namespace std;

class vehicle
{
    public:
    char* veh_name;
    int vin;

    vehicle()
    {
        veh_name = new char[100];
    }
    // parameterised constructor
    vehicle(char veh_name[], int vin)
    {
        cout<<"Parameterised Constructor"<<endl;
        this->veh_name = veh_name;
        this->vin = vin;
    }

    // copy constructor
    vehicle(const vehicle& cpyobj)
    {
        cout<<"Copy constructor called"<<endl;
        char* ch = new char[strlen(cpyobj.veh_name)+1];
        strcpy(ch,cpyobj.veh_name);
        this->veh_name = ch;
        this->vin = cpyobj.vin;
    }

    void print()
    {
        cout<<"veh_name:"<<this->veh_name<<endl;
        cout<<"vin:"<<this->vin<<endl;
    }

};

int main()
{
    char name[7] = "SELTOS";
    vehicle obj(name,123);
    obj.print();    // SELTOS 123

    vehicle obj1(obj);
    obj1.print();   // SELTOS 123
    
    // Shallow copy
    obj1.veh_name[0] = 'G';
    obj1.print(); // GELTOS 123
    obj.print();  // GELTOS 123  IN DEEP COPY : SELTOS 








    return 0;
}