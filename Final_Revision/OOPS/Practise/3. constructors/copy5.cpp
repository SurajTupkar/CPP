#include "iostream"
using namespace std;


// copy constructor : compiler generated 

class vehicle
{
    public:
    string colour;
    string model;
    int vin;


};

int main()
{
    vehicle SELTOS_1;
    SELTOS_1.colour = "Black";
    SELTOS_1.model = "HTE";
    SELTOS_1.vin = 123;

   // vehicle SELTOS_2(SELTOS_1);

   vehicle SELTOS_2;
    // compiler generated copy constructor perform member wise copying
    SELTOS_2.colour = SELTOS_1.colour;
    SELTOS_2.model  = SELTOS_1.model;
    SELTOS_2.vin  = SELTOS_1.vin;
    cout<<SELTOS_2.colour<<endl; 




    return 0;
}