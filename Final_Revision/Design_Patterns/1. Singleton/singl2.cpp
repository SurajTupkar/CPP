#include "iostream"
using namespace std;

class singleton
{
    singleton(){};
    ~singleton(){};

    public:
    singleton(singleton& obj)
    {
        cout<<"copy constructor called"<<endl;
    }
    static singleton* instance;
    static singleton* getInstance()
    {
        if(instance == nullptr)
        {
            instance = new singleton();
        }
        return instance;
    }

    static void deleteInstance()
    {
        if(instance !=nullptr)
        {
            delete instance;
            instance = nullptr;
        }
    }

};
singleton* singleton::instance = nullptr;

int main()
{
    singleton* ptr = singleton::getInstance();
    singleton* ptr1 = singleton::getInstance();
    if(ptr==ptr1)
    {
        cout<<"both objects are same"<<endl;
    }
    else
    {
        cout<<"both objects are different"<<endl;
    }

    // copy constructor




    return 0;
}


/*

Why do we delete the Copy Constructor in Singleton?
- A copy constructor allows us to create a new object by copying an existing object.
- In Singleton, we want to ensure that only one instance of the class exists.
- If we allow copying, we can create another instance from the existing Singleton object.
- This violates the Singleton principle.
Implementation:
Singleton(const Singleton&) = delete;

Interview Answer:

"We delete the copy constructor in Singleton to prevent creating a new instance by copying an existing Singleton object. This helps maintain the single-instance restriction of the Singleton Design Pattern."


*/