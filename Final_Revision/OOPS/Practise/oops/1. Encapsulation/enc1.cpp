#include "iostream"
using namespace std;

/*
Encapsulation : 
    -> Encapsulation is an oops mechanism where we can wrap up our data members and member functions into a single unit 
    -> and that single unit we called it as a class
    -> Additionaly, Encapsilation helps to achieve data hiding by resticting direct access to data using access specifiers
        -> Access specifiers like
            -> 1. public
            -> 2. private and
            -> 3. protected
    
    Access Specifiers
        -> Access specifiers help to achieve data hiding by restricting direct access to data.
        -> There are 3 types of access specifiers 
            -> 1. public
                -> public DM & MF accessible within a class and from outside the class
            -> 2. private
                -> private DM & MF accessible only within a class and it's friend class
            -> 3. protected
                -> protected DM & MF accessible within a class and it' derived claasses (and friends)

    NOTE : A derived class cannot access private data members of it's base class

    Coding Example or Design of Encapsulation :

*/

class vehicle
{
    string veh_name; 
    string veh_type; 
    int vin;       
    bool flag = false; 

    public:
    void setveh_details(string veh_name,string veh_type,int vin)
    {
        this->veh_name =  veh_name;
        this->veh_type = veh_type;
        this->vin = vin;
    }

    string getveh_name()
    {
        return veh_name;
    }

    string getveh_type()
    {
        return veh_type;
    }

    int getvin()
    {
        return vin;
    }

    void start()
    {
        if(!flag)
        {
            cout<<"car is started"<<endl;
            flag = true;
        }
    }

    void stop()
    {
        if(flag)
        {
            cout<<"car is stop"<<endl;
            flag = false;
        }
        else
        {
            cout<<"car is already stop"<<endl;
        }
    }
};

int main()
{
    vehicle obj;
    obj.setveh_details("SELTOS","PETROL",123);
    cout<<"veh_name:"<<obj.getveh_name()<<endl;

    obj.setveh_details("SONET","PETROL",213);
    cout<<"veh_name:"<<obj.getveh_name()<<endl;

    obj.stop();
    obj.start();

    cout<<"size:"<<sizeof(obj)<<endl;




    return 0;
}