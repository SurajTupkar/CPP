#include "iostream"
using namespace std;


class vehicle
{
    public:
    int speed;
    int* speed1;

};

int main()
{
    int value = 100;
    vehicle v1;
    v1.speed = value;
    cout<<v1.speed<<endl;
    cout<<"address of v1.speed"<<&(v1.speed)<<endl;
    vehicle v2(v1);
    cout<<v2.speed<<endl;
    cout<<"address of v2.speed"<<&(v2.speed)<<endl;

    // shallow copy 
    vehicle v3;
    v3.speed1 = &value;
    cout<<"address of v3.speed1"<<v3.speed1<<endl;

    vehicle v4(v3);
     cout<<"address of v4.speed1"<<v4.speed1<<endl;




    return 0;
}