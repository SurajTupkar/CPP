#include "iostream"
using namespace std;

class vehicle
{
    public:
    char* model;
    string colour;
    int vin;

    // default constructor called
    vehicle()
    {
        model = new char[100];
    }

    vehicle(const vehicle& obj)
    {
        char* temp = new char[strlen(obj.model)+1];
        strcpy(temp, obj.model);
        this->model = temp;
        this->colour = obj.colour;
        this->vin = obj.vin;
    }


};

int main()
{
    vehicle obj;
    char name[7] = "SELTOS";
    obj.model = name;
    
    vehicle obj1(obj);
    cout<<obj1.model<<endl;                // SELTOS

    obj.model[0] = 'G';
    cout<<"obj.model:"<<obj.model<<endl;   // GELTOS
    cout<<"obj1.model:"<<obj1.model<<endl; // SELTOS


    return 0;
}