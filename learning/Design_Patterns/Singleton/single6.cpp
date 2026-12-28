// singleton design pattern
// double locking needed

#include "iostream"
#include "mutex"
using namespace std;


class singleton
{
    private:
    singleton(){};
    
    public:
    ~singleton(){};
    singleton (const singleton& obj) = delete;
    singleton operator=(const singleton& obj)=delete;
    static singleton* instance;
    static mutex mtx;
    static singleton* getInstance()
    {
        lock_guard<mutex>lock(mtx);
        if(instance == nullptr)
        {
            instance = new singleton();
        }
        return instance;
    }

};

singleton* singleton::instance = nullptr;
mutex singleton::mtx;

int main()
{
    singleton* ptr = singleton::getInstance();
    singleton* ptr1 = singleton::getInstance();

    if(ptr==ptr1)
    {
        cout<<"both objects are same"<<endl;
    }

    /*
    This below copy object from one to another or copy of object assignment is not valid because copy constructor and copy assignment are both deleted
    singleton obj = *ptr;
    singleton obj1 = *ptr1;
    obj = obj1;
    cout<<ptr<<endl;
    cout<<&obj<<endl;
     */



    return 0;
}