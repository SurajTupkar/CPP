#include "iostream"
#include "thread"
#include "mutex"
using namespace std;

// even and odd using threading
mutex mtx;

void print_even()
{
    for(int i=0; i<10; i++)
    {
        if(i%2==0)
        {
            cout<<i<<" is a even number"<<endl;
        }
    }
}

lock_guard<mutex>lock(mtx);
void print_odd()
{
    for(int i=0; i<10; i++)
    {
        if(i%2 != 0)
        {
            cout<<i<<" is a odd number"<<endl;
        }
    }
}

int main()
{
    thread t1(print_even);
    t1.join();
    thread t2(print_odd);
    t2.join();


    return 0;
}