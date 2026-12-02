#include "iostream"
using namespace std;



/*
padding : unused bytes of memory added by the compiler between data members or at the end of the class/struct

Types : 1) Internal : padding added by the compiler between the data member
example:

2) Trailing padding : padding added by the compiler at the end of the class or struct.
example

*/

//  example of internal padding
class test
{
    char b;
    int a;

};

// example of trailing padding

class test1
{
    int a;
    char b;
};

int main()
{
    test obj;
    cout<<"size of class test:"<<sizeof(test)<<endl;
    cout<<"size of object obj:"<<sizeof(obj)<<endl;

    test1 obj1;
    cout<<"size of class test1:"<<sizeof(test1)<<endl;
    cout<<"size of object obj1:"<<sizeof(obj1)<<endl;



    return 0;
}