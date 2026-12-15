#include "iostream"
using namespace std;

/*
Why create another object when we can simply modify the existing object?
-> 

*/

class vehicle
{
    public:
    string model;
    string colour;
    int vin;

    void print(string obj)
    {
        cout<<"Current_object:"<<obj<<endl;
        cout<<"model:"<<this->model<<endl;
        cout<<"colour:"<<this->colour<<endl;
        cout<<"vin:"<<this->vin<<endl;
    }
};

int main()
{
    vehicle SELTOS_1("HTE","BLACK",123);
    SELTOS_1.print("SELTOS_1");

    vehicle SELTOS_2(SELTOS_1);
/*
    Now both objects contain the same initial information.
            v1                         v2
    +------------------+       +------------------+
    | model = HTE      |       | model = Tata     |
    | colour = BLACK   |       | colour = BLACK   |
    | vin = 123        |       | vin = 123        |
    +------------------+       +------------------+

-> I have same model HTE comes with different colour option so for every seltos i need same intial information like it's model,features etc but different colour , vin

so for same information i can use by doing copy constructor and whenever i required changes i will do

*/



    SELTOS_2.colour = "WHITE";
    SELTOS_2.vin = 456;
    SELTOS_2.print("SELTOS_2");


    
    


    return 0;
}