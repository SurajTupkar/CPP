#include "iostream"
#include "mutex"
using namespace std;

class singleton
{
    singleton(){};
    public:
    ~singleton(){};

    public:
    singleton(singleton& obj) = delete;                          // delete copy constructor       
    singleton& operator=(const singleton&) = delete;             // delete copy assignment operator
    static mutex mtx;
    static singleton* instance;
    static singleton* getInstance()
    {
        lock_guard<mutex> lock(mtx);
        if(instance == nullptr)
        {
            instance = new singleton();
        }
        return instance;
    }

    static void deleteInstance()
    {
        lock_guard<mutex> lock(mtx);
        if(instance !=nullptr)
        {
            delete instance;
            instance = nullptr;
        }
    }

};
singleton* singleton::instance = nullptr;
mutex singleton::mtx;

int main()
{
    singleton* ptr = singleton::getInstance();
    singleton* ptr1 = singleton::getInstance();
   // singleton obj = *ptr;         // trying to create copy 
    if(ptr==ptr1)
    {
        cout<<"both objects are same"<<endl;
    }
    else
    {
        cout<<"both objects are different"<<endl;
    }

    singleton& obj1 = *singleton::getInstance();
    singleton& obj2 = *singleton::getInstance();
  //  obj1=obj2;
  //  *ptr=*ptr1;
  //  cout<<&obj1<<endl;
  //  cout<<&obj2<<endl;
  //  cout<<ptr<<endl;
  //  cout<<ptr<<endl;

  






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


"Copy assignment operator is called when we assign one existing object to another existing object. Unlike the copy constructor, it does not create a new object; it assigns values to an already existing object."

*/