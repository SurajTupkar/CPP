#include "iostream"
using namespace std;

class vehicle
{
    public:
    string veh_name;
    char* model;

};

int main()
{
    vehicle v1;
    v1.veh_name = "SELTOS";
    cout<<v1.veh_name<<endl;
    v1.model = new char[3];
    v1.model = "HTE"; 

    vehicle v2(v1);
    v2.veh_name = "SONET";
     
    cout<<"v1.veh_name:"<<v1.veh_name<<endl; // SELTOS
    cout<<"v2.veh_name:"<<v2.veh_name<<endl; // SONET

  

    

    cout<<"v1.model:"<<v1.model<<endl; 
    cout<<"v2.model:"<<v2.model<<endl; 


    cout << "obj address: " << static_cast<void*>(v1.model) << endl;

cout << "obj1 address: " << static_cast<void*>(v2.model) << endl;

cout << "obj model: " << v1.model << endl;

cout << "obj1 model: " << v2.model << endl;
    

    return 0;
}