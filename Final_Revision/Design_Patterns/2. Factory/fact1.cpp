#include "iostream"
using namespace std;


class vehicle
{
    public:
    virtual void start () = 0;
    virtual ~vehicle() = default;
};



class car : public vehicle
{
    public:
    void start() override
    {
        cout<<"Car is started"<<endl;
    }

};

class bus : public vehicle
{
    public:
    void start()  override
    {
        cout<<"bus is started"<<endl;
    }
};

class vehicleFactory
{
    public:
    static vehicle* createFactory(string type)
        {
            if(type == "car")
            {
                return new car;
            }
            else if(type == "bus")
            {
                return new bus;
            }

            // when requirement comes for vehicle
            else if(type == "truck")
            {
            // return new truck;
            }

            return nullptr;

        }
};

int main()
{
    vehicle* ptr = vehicleFactory::createFactory("bus");
    if(ptr != nullptr)
    {
        ptr->start();
    }

    return 0;
}