#include "iostream"
using namespace std;


/*
Pointers 
    -> Pointers is used to store the address of another variable
    
Why we use pointer ?
    -> We use pointer for dynamic memory management.
    -> For indirect access to an object
    -> To modify or share the existing object without making an copy.

    Types
    1) smart pointers
        -> unique_ptr
        -> shared_ptr
        -> weak_ptr
    
    2) Dangling Pointer
        -> let suppose i have an pointer ptr
        vehicle* ptr = new vehicle();
        delete ptr;
        now this ptr is dangling pointer because it points to an memory address which is not present.so we just assign nullptr to it,
        ptr = nullptr;
    3) Wild pointer
    4) void pointer
        -> pointer which holds the address of any type of variable
        void* ptr = &a;
    5) Function Pointer


*/

int main()
{



    return 0;
}