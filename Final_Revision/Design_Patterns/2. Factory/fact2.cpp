#include "iostream"
using namespace std;


class payment
{
    public:
    virtual void pay () = 0;
    virtual ~payment() = default;
};


class upi : public payment
{
    public:
    void pay()
    {
        cout<<"pay using upi"<<endl;
    }
};

class creditcard : public payment
{
    public:
    void pay() override
    {
        cout<<"pay using creditcard"<<endl;
    }

};

class factoryclass
{
    public:
    static payment* createinstance(string type)
    {
        if(type == "upi")
        {
            return new upi; 
        }
        else if(type == "creditcard")
        {
            return new creditcard;
        }

        return nullptr;
    } 
};


int main()
{
    payment* ptr = factoryclass::createinstance("upi");
    ptr->pay();



    return 0;
}