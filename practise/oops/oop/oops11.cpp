#include "iostream"
using namespace std;

class vehicle
{
    public:
    int* speed;


};

int main()
{
    int value = 100;
    vehicle v1;
    v1.speed = &value;

    vehicle v2;
    v2=v1;
    cout<<*(v2.speed)<<endl;




    return 0;
}