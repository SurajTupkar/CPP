#include "iostream"
using namespace std;


class A
{
    public:
    int speed ;

    A(int s) : speed(s)
    {

    }

};

class B : virtual public A
{
    public:
    B():A(10){};

};

class C: virtual public A
{
    public:
    C():A(20){}



};

class D: public C, public B
{
    public:
    D():A(100)
    {

    }

};

int main()
{
    D obj;
    cout<<obj.B::speed<<endl;
    cout<<obj.C::speed<<endl;



    return 0;
}