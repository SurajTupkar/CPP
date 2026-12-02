#include "iostream"
using namespace std;

class vehicle
{
    public:
    vehicle(int speed = 100)
    {
        cout<<"Default constructor called"<<endl;
    }


};

int main()
{
    vehicle obj;



    return 0;
}