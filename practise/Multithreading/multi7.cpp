#include "iostream"
#include "mutex"
#include "thread"
#include "condition_variable"
using namespace std;

condition_variable cv;

// receive data ECU
bool datareceived = true;
bool dataready = false;
mutex mtx;

void receive_data()
{
    cout<<"receiving data from ECU"<<endl;
    // data received
    if(datareceived)
    {
        lock_guard<mutex>lock(mtx);
        dataready=true;
    }
    
    cv.notify_one();

}

void process_data()
{
    unique_lock<mutex> lock(mtx);
    cv.wait(lock,[]
    {
        return dataready;
    });

    // process data
    cout<<"processing_data";
}

int main()
{
    thread t1(receive_data);
    thread t2(process_data);
    t1.join();
    t2.join();


    return 0;
}