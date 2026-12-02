// scenario 2 

#include "iostream"
using namespace std;


class vehicle
{
    public:
    int speed;

    vehicle (int s = 100)
    {
        speed = s; 
    }



};

int main()
{
    // this object is created because default value is passed in the constructor
    // No argument is passed, so the default value 100 is used.
    vehicle obj;
    cout<<"speed for obj:"<<obj.speed<<endl;

    // this object is created because parameterised constructor created with default value and passed value in object will change the constructor's default value
    // We explicitly pass 200, so s = 200.
    vehicle obj1(200);
    cout<<"speed for obj1:"<<obj1.speed<<endl;



    return 0;
}