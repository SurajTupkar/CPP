#include "iostream"
using namespace std;

class vehicle
{
    public:
    int VIN;     // 4 
    char series; // 1


};


int main()
{
    vehicle obj;
    cout<<sizeof(obj)<<endl; // 1+4=5
    /*
    sizeof(obj) -> 8 instead of 5 because of 
        -> padding
        -> greedy alignment
    */



    return 0;
}