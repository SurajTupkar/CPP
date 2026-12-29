#include "iostream"
using namespace std;


class vehicle
{
    public:
    char* model;
    int vin;
    string veh_name;

    vehicle()
    {
        cout<<"Default constructor called"<<endl;
        char* model = new char[10];
    }

    
    vehicle(const vehicle& obj)
    {
        char* temp = new char[10];
        strcpy(temp,obj.model);
        this->model = temp;
        this->vin = obj.vin;
        this->veh_name = obj.veh_name;
    }
    

};

int main()
{
    vehicle obj;
    //obj.model = new char[7];
    //strcpy(obj.model,"seltos");
    char model [10] = "SELTOS";
    obj.model = model;
    cout<<obj.model<<endl;

    vehicle obj1(obj);
    cout<<obj1.model<<endl;
    strcpy(obj1.model,"SONET");
    cout<<obj.model<<endl;
    cout<<obj1.model<<endl;



    /*
    cout<<obj.model<<endl;

    vehicle obj1(obj);
    cout<<obj1.model<<endl;

    strcpy(obj1.model,"sonet");
    cout<<obj1.model<<endl;
    cout<<obj.model<<endl;

*/




    return 0;
}