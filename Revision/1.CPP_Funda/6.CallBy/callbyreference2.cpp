#include "iostream"
using namespace std;

// call by reference

void sum(int &a, int &b)
{
    a = 100;
    b = 200;
    cout<<"value of a:"<<a<<" value of b:"<<b<<" In the sum function"<<endl;

}


int main()
{
    int a = 10;
    int b = 20;
    sum(a,b);
    cout<<"value of a:"<<a<<" value of b:"<<b<<" In the sum function"<<endl;




    return 0;
}