// Factory Design Pattern

#include "iostream"
using namespace std;

class vehicle
{
    public:
    virtual void start() = 0;
    virtual ~vehicle() = default; 

};

class car : public vehicle
{
    public:
    void start()
    {
        cout<<"car's start method called"<<endl;
    }
};

class bus : public vehicle
{
    public:
    void start()
    {
        cout<<"bus's start method called"<<endl;
    }
};

class factoryclass 
{
    public:
    static vehicle* createInstance(string input)
    {
        if(input == "car")
        {
            return new car();
        }
        else if(input == "bus")
        {
            return new bus();
        }
        return nullptr;
    }
};

int main()
{
    string input;
    cout<<"Enter a input:";
    cin>>input;
    vehicle* ptr = factoryclass::createInstance(input);
    if(ptr != nullptr)
    {
        ptr->start();
    }

    delete ptr;
    ptr = nullptr;



    return 0;
}


