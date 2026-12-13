#include "iostream"
using namespace std;


class vehicle
{
    public:
    char* name;

};

int main()
{
    vehicle obj;
    char ch = 'A';
    obj.name = &ch;
    cout<<obj.name<<endl;



    return 0;
}