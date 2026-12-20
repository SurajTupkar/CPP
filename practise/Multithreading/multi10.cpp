#include "iostream"
#include "thread"
#include "mutex"
using namespace std;

int counter = 0;
mutex mtx;

void increase()
{
    lock_guard<mutex>lock(mtx);
    counter++;
    cout<<"counter:"<<counter<<endl;
}

int main()
{
    thread t1(increase);
    thread t2(increase);
    t1.join();
    t2.join();




    return 0;
}