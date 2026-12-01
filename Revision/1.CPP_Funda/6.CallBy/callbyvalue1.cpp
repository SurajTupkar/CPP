#include "iostream"
using namespace std;


void sum(int a, int b)
{
    a = 10;
    b = 20;
    cout<<"Value of a in function:"<<a<<" value of b in function:"<<b<<" sum of a and b in function:"<<a+b<<endl;
}

int main()
{
    int a = 100;
    int b = 200;
    cout<<"value of a:"<<a<<" value of b:"<<b<<" In the main function"<<endl;
    sum(a,b);


    return 0;
}