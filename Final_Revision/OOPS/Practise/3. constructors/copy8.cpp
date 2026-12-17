#include "iostream"
using namespace std;

// shallow copy

class vehicle
{
    public:
    char* model;
    string colour;
    int vin;

    vehicle()
    {
        model = new char[100];
    }

    vehicle(const vehicle& obj)
    {
        char* temp = new char[strlen(obj.model)+1];
        strcpy(temp,obj.model);
        this->model = temp;
    }
    
};

int main()
{
    vehicle obj;
    strcpy(obj.model,"HTE");
    cout<<obj.model<<endl;   // HTE

    vehicle obj1(obj);
    cout<<"obj.model:"<<obj.model<<endl;    // HTE
    cout<<"obj1.model:"<<obj1.model<<endl;  // HTE

    
    strcpy(obj1.model,"HTX");
    cout<<"obj.model:"<<obj.model<<endl;   // HTX // HTE
    cout<<"obj1.model:"<<obj1.model<<endl; // HTX // HTX

    obj1.model[2] = 'K';
    cout<<"obj.model:"<<obj.model<<endl;   // HTK   // HTE
    cout<<"obj1.model:"<<obj1.model<<endl; // HTK   // HTK




    return 0;
}