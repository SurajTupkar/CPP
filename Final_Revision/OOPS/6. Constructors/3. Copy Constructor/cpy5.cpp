// Shallow copy

#include "iostream"
using namespace std;

class vehicle
{
    public:
    char* name;

    vehicle()
    {
        name = new char[100];
    }

    
    vehicle(const vehicle& obj)
    {
        cout<<"copy constructor called"<<endl;
        this->name = obj.name;
    }
        

    void print()
    {
        cout<<this->name<<endl;
        cout<<this->name[0]<<endl;
    }



};

int main()
{
    vehicle obj;
    char n[7] = "Babbar";
    obj.name = n;
    obj.print();
    vehicle obj1(obj); // copy constructor
    obj1.print();

    obj1.name[0] = 'G';
    obj.print();
    obj1.print();



    return 0;
}