#include "iostream"
using namespace std;

// 2. Understanding Pointer Members

class vehicle
{
    public:
    char* model;

/*
Here:
- model is a pointer variable.
- It stores a memory address.
- Actual character data is stored somewhere else in memory (in our example, heap memory).
- The pointer points to that memory location.

*/ 

};


int main()
{

    vehicle v1;
    v1.model = new char[10];
    strcpy(v1.model,"HTE");
/*
    Behind the scenes:
      v1 (Object)                 Heap Memory
    +-------------+             +-------------+
    | model       |------------>|    H T E    |
    | 0x1000      |             +-------------+
    +-------------+

Important:
- new char[10] allocates 10 bytes dynamically on the heap.
- It returns the starting address.
- v1.model stores that address.
- strcpy() copies characters into the allocated memory.
*/

// What Happens During Shallow Copy?

    vehicle v2(v1);

/*

-> The compiler-generated copy constructor performs member-wise copying.
-> Since model is a pointer, its address gets copied.
-> It does not allocate new memory for the character array.

 v1 (Object)                 Heap Memory
     +-------------+             +-------------+
     | model       |---+-------->|    H T   E  |
     | 0x1000      |   |         +-------------+
     +-------------+   |
                       |
       v2 (Object)     |
     +-------------+   |
     | model       |---+
     | 0x1000      |
     +-------------+

Key observations
1. v1 and v2 are separate objects.
2. Both have separate pointer variables.
3. Both pointer variables store the same memory address.
4. Both point to the same heap memory.

Definition for interview:

Shallow copy copies the values of data members as they are. If a data member is a pointer, only its address is copied, so both objects point to the same dynamically allocated memory.

*/
    
    cout<<"v1.model:"<<v1.model<<endl;  // HTE
    cout<<"v2.model:"<<v2.model<<endl;  // HTE

// 4. Modifying Data After Shallow Copy
    // change v2.model
    strcpy(v2.model,"HTX");

/*
What happens?

Both v1.model and v2.model will show "HTX".

Why?

Because both pointers point to the same memory location. We modify the data at that location, so both objects observe the change.

Before modification:
v1.model ──┐
           ├──> [ H  T  E ]
v2.model ──┘

After modification:
v1.model ──┐
           ├──> [ H  T  E ]
v2.model ──┘

Important interview point:

Modifying the data through one pointer affects the data observed through the other pointer because both point to the same memory.

*/
    cout<<"v1.model:"<<v1.model<<endl; // HTX
    cout<<"v2.model:"<<v2.model<<endl; // HTX

    // change v2.model[2] = 'K' 
    v1.model[2] = 'K';
    cout<<"v1.model:"<<v1.model<<endl; // HTK
    cout<<"v2.model:"<<v2.model<<endl; // HTK 





    return 0;
}


/*
5. Important Difference: Normal Members vs Pointer Members

      Normal data member	                    Pointer data member
    Stores its value directly	              Stores a memory address
    Member-wise copy copies its value	      Member-wise copy copies its address
    Objects have independent values	          Objects may share the same dynamically allocated memory
    Changing one object's value doesn't        Modifying shared memory affects both objects
    affect the other	

6. What We Have Learned So Far
- Normal object copying.
- Difference between normal data members and pointer members.
- Dynamic memory allocation using new.
- How pointers store memory addresses.
- How the compiler-generated copy constructor works.
- What shallow copy means.
- Why modifying shared memory affects both objects.

*/