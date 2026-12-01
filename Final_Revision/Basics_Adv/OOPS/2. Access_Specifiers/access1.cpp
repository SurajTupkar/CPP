/*
Access specifiers 
-> Access specifiers are restrict direct access to the data so we can say it helps to achieve data hiding 
    -> Types
        -> 1) public
             -> public data members and member functions can able to access from anywhere like from the same class, derived class and from the main method also.
        -> 2) private
            -> private data members and member functions only access withing the same class, we can not access it outside the same class.
        -> 3) protected
            -> protected data members and member function are accessible inside the same class and in the derived class.  

*/




#include "iostream"
using namespace std;



class vehicle
{
    // public access specifier
    public:
    void start()
    {
        cout<<"start vehicle"<<endl;
    }

    void getstop()
    {
        stop();
    }

    // private access specifier
    private:
    void stop()
    {
        cout<<"stop vehicle"<<endl;
    }


};

int main()
{
    vehicle* ptr = new vehicle();
    ptr->start(); // we can access directly because it's public access specifiers
    // ptr->stop(); // we can not access it directly because it's private access specifiers so we need public getter and setter methods

    ptr->getstop(); // Here I use getstop method to access the private member function of class
    delete ptr;
    ptr = nullptr;




    return 0;
}