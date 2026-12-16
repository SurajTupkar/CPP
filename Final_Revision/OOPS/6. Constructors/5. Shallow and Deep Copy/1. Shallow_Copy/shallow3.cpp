/*
5. Problems with Shallow Copy

Consider:

~Vehicle()
{
    delete[] model;
}

Suppose both objects share the same heap memory.

When the first destructor executes:
delete[] model;

- Heap memory gets released.
- The other object's pointer still holds the old address.
- That pointer becomes a dangling pointer.
When the second destructor executes, it attempts to delete the same memory again.

This causes Double Deletion, resulting in undefined behavior.


6. What Is a Dangling Pointer?
A dangling pointer is a pointer that refers to memory that is no longer valid, for example, because that memory has been deallocated.

Example:
Vehicle v1;
v1.model = new char[10];

Vehicle v2 = v1;

delete[] v1.model;

Now:
- v1.model still contains the old address.
- v2.model also contains the old address.
- The allocated memory has been released.
- Both pointers are dangling pointers.


7. Can We Solve This Using nullptr?

Consider:

~Vehicle()
{
    delete[] model;
    model = nullptr;
}


-> This is good practice for preventing the particular pointer variable from retaining the old address after deletion.
-> However, it does not solve the shallow-copy problem.

Why?

-> Because v1.model and v2.model are separate pointer variables.

After v1's destructor:
v1.model = nullptr

v2.model = 0x1000  // Old address

v2.model is still a dangling pointer.
Important interview point
Setting one pointer to nullptr does not automatically set other pointers holding the same address to nullptr.


8. delete[] vs nullptr
Operation	Meaning
delete[] model	Releases dynamically allocated array memory
model = nullptr	Changes the pointer variable to null
delete[] model; model = nullptr;	Releases memory and resets that pointer


Remember: These are two separate operations.

*/

#include "iostream"
using namespace std;


int main()
{


    return 0;
}