#include "iostream"
using namespace std;

class vehicle
{
    public:
    virtual void start() =  0;
    virtual ~vehicle() = default;

};

class car : public vehicle
{
    public:
    void start() override
    {
        cout<<"car's start method called"<<endl;
    }

};

class truck : public vehicle
{
    public:
    void start() override
    {
        cout<<"truck's start method called"<<endl;
    }

};

class factoryclass
{
    public:
    static vehicle* createInstance(string type)
    {
        if(type == "car")
        {
            return new car();
        }
        else if(type == "truck")
        {
            return new truck();
        }

    return nullptr;

    }

};

int main()
{
    /*
    vehicle* ptr;
    string input;
    cin>>input;
    if(input == "car")
    {
        ptr = new car();
    }
    else if(input == "truck")
    {
        ptr = new truck();
    }
    else
    {
        cout<<"invalid input parameter"<<endl;
    }

    ptr->start();
*/
    string input;
    cin>>input;
    vehicle* ptr = factoryclass::createInstance(input);
    ptr->start();

    return 0;
}