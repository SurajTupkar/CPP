/*

What is the difference between class and struct in C++?
    1. The default access specifier is private in a class and public in a struct.
    2. The default inheritance mode is private for a class and public for a struct.
    3. Both can contain data members, member functions, constructors and destructors.

Remember: Apart from these default access rules, both are almost identical in C++.


Then why we required class when we have struct ?
-> 1. Different Design Intent
Struct: Simple data grouping ke liye use karte hain.
struct VehicleInfo
{
    string name;
    string colour;
    int speed;
};

Class: Data aur behaviour ko combine karne ke saath encapsulation aur data hiding implement karne ke liye use karte hain.

2. Why prefer Class?
- Default access is private.
- Data hiding naturally enforce hoti hai.
- Encapsulation implement karna convenient hota hai.
- Code ka design aur intention clear rehta hai.

3. Can Struct achieve Encapsulation?
Absolutely YES!
struct Vehicle
{
private:
    int speed;

public:
    void setSpeed(int s)
    {
        speed = s;
    }
};

Interview-Ready Answer
Q. Why do we use classes when structs are also available in C++?

Both class and struct provide almost the same functionality in C++. However, classes are generally preferred when implementing encapsulation and data hiding because their default access specifier is private. Structs are commonly used for grouping related data where public access is preferred.


We can achieve all four OOP principles using struct in C++:
1. Encapsulation – Yes
2. Abstraction – Yes
3. Inheritance – Yes
4. Polymorphism – Yes
Because struct supports:
- Access specifiers
- Constructors and destructors
- Inheritance
- Virtual functions
- Member functions
The main language-level differences are default member access and default inheritance access.


One important clarification
Struct and class are not completely identical in every respect, but they have the same capabilities for these OOP features.
*/




#include "iostream"
using namespace std;



struct vehicle
{
    private :
    void start()
    {
        cout<<"car is started"<<endl;
    }

    public: // default access specifier in struct is public and in class it's private
    string veh_name;
    int vin;

    void getstart()
    {
        start();
    }

   

    vehicle()
    {
        cout<<"constructor called"<<endl;
    }
};

int main()
{
    vehicle obj;
    obj.getstart();




};