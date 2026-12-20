#include "iostream"
#include "thread"
#include "mutex"
using namespace std;

// Race Condition : Ticket booking

int ticket_available = 1;
mutex mtx;

void book_ticket(int id)
{
    unique_lock<mutex> lock(mtx);
    if(ticket_available>0)
    {
        ticket_available--;
        cout<<"Ticket_booked by:"<<id<<" and thread_id:"<<this_thread::get_id()<<endl;
     
    }
    
    else
    {
        cout<<"Tickets already book, available ticket:"<<ticket_available<<" id:"<<id<<endl;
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