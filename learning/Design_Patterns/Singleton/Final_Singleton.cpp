#include "iostream"
#include "mutex"
using namespace std;


class singleton
{
    private:
    // Prevents external object creation.
    singleton() = default;

    // Prevents copying and assignment.
    singleton(const singleton& obj) = delete;
    singleton& operator=(const singleton& obj) = delete;

    // 	Maintains a single shared instance pointer.
    static singleton* instance;

    static mutex mtx;

    public:
    // 	Allows access without creating an object.
    static singleton* getInstance()
    {
        // Ensures thread-safe instance creation.
        lock_guard<mutex> lock(mtx);

        if(instance == nullptr)
        {
            instance = new singleton();
        }
        return instance;
    } 

    // prevent external deletion
    // Avoid deleting the Singleton while other threads might still be using it. The destroyInstance() above is suitable only when all users have stopped accessing the object.
    static void deleteInstance()
    {
        lock_guard<mutex>lock(mtx);
        delete instance;
        instance = nullptr;
    }

};

singleton* singleton::instance = nullptr;
mutex singleton::mtx;

int main()
{
    singleton* ptr = singleton::getInstance();
    singleton* ptr1 = singleton::getInstance();
    if(ptr == ptr1)
    {
        cout<<"both objects are same"<<endl;
    }

    // singleton obj = * ptr; // error: use of deleted function 'singleton::singleton(const singleton&)'


    return 0;
}