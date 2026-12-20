#include "iostream"
#include "thread"
#include "mutex"
using namespace std;

mutex mtx;
void do_sum()
{
    for(int i=0; i<5;i++)
    {
        cout<<"Sum:"<<i+(i+1)<<endl;
    }
}


void do_multi()
{
    for(int i=0; i<5;i++)
    {
        cout<<"Multi:"<<2*3<<endl;
    }
}

int main()
{
    thread t1(do_sum);
    thread t2(do_multi);
    t1.join();
    t2.join();



    return 0;
}