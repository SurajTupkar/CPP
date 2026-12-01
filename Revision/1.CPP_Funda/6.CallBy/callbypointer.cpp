#include "iostream"
using namespace std;

// call by pointer

void sum(int* a, int* b)
{
    *a = 10;
    *b = 20;
    cout<<"value of a:"<<*a<<" value of b:"<<*b<<" In the sum function"<<endl;
}


int main()
{
    int a = 100;
    int b = 200;
    sum(&a,&b);
    cout<<"value of a:"<<a<<" value of b:"<<b<<" main function"<<endl;
    



    return 0;
}