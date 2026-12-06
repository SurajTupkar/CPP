#include "iostream"
using namespace std;

class payment
{
    public:
    virtual void pay() = 0; // pure virtual function
    virtual ~payment() = default;

};

class upi : public payment
{
    public:
    void pay()
    {
        cout<<"payment using upi is choose"<<endl;
    }
};

class creditcard : public payment
{
    public:
    void pay()
    {
        cout<<"payment using credit_card is choose"<<endl;
    }
};

class paypal : public payment
{
    public:
    void pay()
    {
        cout<<"payment using paypal is choose"<<endl;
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
        else
        {
            return new paypal; 
        }

        return nullptr;
    }

};


int main()
{
    payment* ptr = factoryclass::createinstance("upi");
    ptr->pay();
/*
    string type = "CreditCard";
    if(type == "UPI")
    {
        ptr = new upi;
        ptr->pay();
    }
    else if(type == "CreditCard")
    {
        ptr = new creditcard();
        ptr->pay();
    }
    else
    {
        ptr = new paypal();
        ptr->pay();
    }
*/

    return 0;
}