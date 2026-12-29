#include "iostream"
using namespace std;

/*
Scenarion 1 : Compiler-generated Default Constructor
Questions:
1. Will it compile?
    -> yes it will compile
2. Which constructor will be called?
    -> Compiler generated Default constructor called 
3. Is price initialized to zero?
    -> No it will be indertemined value
*/ 


class vehicle1
{
    public:
    int price;
};

/*
Scenario 2: Parameterized Constructor Only
Will it compile? Explain why.
    -> no it will not compile because no default constructor is created only parameterised constructor is created so compiler will not generate default constructor.
*/

class vehicle2
{
    public:
    vehicle2(int price)
    {
        cout << price<<endl;
    }
};

/*
Scenario 3: Constructor Overloading

What will be the output?
-> code compile successfully
default parameterized will be the output

*/

class vehicle3
{
public:
    vehicle3()
    {
        cout << "Default"<<endl;
    }

    vehicle3(int price)
    {
        cout << "Parameterized"<<endl;
    }
};

/*
Scenario 4: Default Arguments

What will be the output?
*/

class vehicle4
{
public:
    vehicle4(int price = 1000)
    {
        cout << price<<endl;
    }
};

int main()
{
    vehicle1 obj1;

   // vehicle2 obj2;

   vehicle3 obj3;
   vehicle3 obj4(1000);

    vehicle4 obj5;
    vehicle4 obj6(2000);

    return 0;
}