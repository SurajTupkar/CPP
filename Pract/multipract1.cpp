#include "iostream"
using namespace std;
#include "mutex"
#include "thread"


int ticket = 1;
mutex mtx;

void book_ticket(int thread_no)
{
    lock_guard<mutex>lock(mtx);
    cout<<"Available Ticket:"<<ticket<<endl;
    if(ticket>0)
    {
        cout<<"Ticket is booked by thread_no:"<<thread_no<<endl;
        ticket--;
        cout<<"Ticket_Id:"<<this_thread::get_id()<<endl;
        cout<<"Available Ticket: "<<ticket<<endl;
    }

}

int main()
{
    thread t1(book_ticket,1);
    thread t2(book_ticket,2);
    t1.join();
    t2.join();



    return 0;
}