/*

What is the difference between class and struct in C++?
    1. The default access specifier is private in a class and public in a struct.
    2. The default inheritance mode is private for a class and public for a struct.
    3. Both can contain data members, member functions, constructors and destructors.

Remember: Apart from these default access rules, both are almost identical in C++.


*/




#include "iostream"
using namespace std;



struct vehicle
{
    private :
    void start()
    {
        cout<<"car is started"<<endl;
    }

    public: // default access specifier in struct is public and in class it's private
    string veh_name;
    int vin;

    void getstart()
    {
        start();
    }

   

    vehicle()
    {
        cout<<"constructor called"<<endl;
    }
};

int main()
{
    vehicle obj;
    obj.getstart();




};