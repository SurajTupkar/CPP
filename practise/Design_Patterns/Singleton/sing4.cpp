// singleton design pattern
// thread safe

#include "iostream"
#include "mutex"
#include "thread"
using namespace std;


class singleton
{
    singleton() = default;

    public:
    singleton(const singleton& obj) = delete;
    singleton& operator=(const singleton& obj1) = delete;
    static singleton* instance;
    static mutex mtx;
    static singleton* getInstance(int thread_id)
    {
        if(instance == nullptr)
        {
            lock_guard<mutex>lock(mtx);
            if(instance == nullptr)
            {
                cout<<"thread_id_locked:"<<thread_id<<endl;
                instance = new singleton();
                cout<<"object is created:"<<instance<<endl;
            }
        }

        return instance;
    }

    static void deleteInstance()
    {
        delete instance;
        instance = nullptr;
        cout<<"object is deleted"<<endl;
    }

};

singleton* singleton::instance = nullptr;
mutex singleton::mtx;


int main()
{
    thread t1(singleton::getInstance,1);
    thread t2(singleton::getInstance,2);
    t1.join();
    t2.join();
    singleton* ptr = singleton::getInstance(1);
    singleton* ptr1 = singleton::getInstance(2);
    singleton::deleteInstance();

    // singleton obj = *ptr;
    // cout<<"ptr:"<<ptr<<endl;
    // cout<<"obj:"<<&obj<<endl;
    // singleton obj1 = * ptr1;
    // obj1 = obj;




    return 0;
}