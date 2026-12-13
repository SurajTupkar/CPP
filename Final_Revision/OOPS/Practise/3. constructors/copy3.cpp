#include "iostream"
using namespace std;

// shallow copy and deep copy

class vehicle
{
    public:
    char* veh_name;
    int vin;

    vehicle()
    {
        veh_name = new char[100];
    }

    vehicle(vehicle& cpyobj)
    {
        char* ch = new char[strlen(cpyobj.veh_name)+1];
        strcpy(ch,cpyobj.veh_name);
        this->veh_name = ch;
        cout<<"copy constructor called"<<endl;
    }


};

int main()
{
    vehicle obj;
    cout<<"size of obj"<<sizeof(obj)<<endl; // 8 char* and 4 padding + 4 int
    char arr[7] = "SELTOS";
    obj.veh_name = arr;
    vehicle obj1(obj);
    cout<<obj1.veh_name<<endl;
    cout<<obj.veh_name<<endl;
    obj1.veh_name[0] ='G';
    cout<<obj1.veh_name<<endl; // GELTOS
    cout<<obj.veh_name<<endl; // SELTOS




    return 0;
}