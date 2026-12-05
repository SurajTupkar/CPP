#include "iostream"
using namespace std;

class singleton
{

    public:
    singleton(singleton& obj) = delete;
    static singleton* instance; // it will point to my object 
    static void deleteinstance()
    {
        if(instance != nullptr)
        {
            delete instance;
            instance = nullptr;
        }
    }
    static singleton* getInstance()
    {
        if(instance == nullptr)
        {
            instance = new singleton();
        }
        return instance;
    }

    private:
    singleton()
    {
        cout<<"Default constructor called"<<endl;
    }

    ~ singleton()
    {
        cout<<"Destructor called"<<endl;
    }
};

singleton* singleton::instance = nullptr;

int main()
{
    singleton* ptr = singleton::getInstance();
    singleton::deleteinstance();
    singleton* ptr1 = singleton::getInstance();
    singleton* ptr2 = singleton::getInstance();
    cout<<"Address of ptr2:"<<ptr2<<endl;

    if(ptr == ptr1)
    {
        cout<<"both have same object"<<endl;
        cout<<"Address of ptr:"<<ptr<<endl;
        cout<<"Address of ptr1:"<<ptr1<<endl;
    }
    else
    {
        cout<<"both have different objects"<<endl;
    }


    // delete ptr;
    //ptr = nullptr;
    //delete ptr1;
    //ptr1=nullptr;

    return 0;
}