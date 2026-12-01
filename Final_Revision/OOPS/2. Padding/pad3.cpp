/*

Memory Layout

Member	Size	Padding	Offset
char a	 1	       3	  0
int b	 4	       0	  4
char c	 1	       1	  8
short d	 2	       0	  10
Trailing padding 0 0	  12

Total = 12 bytes

let's check:
- short requires 2-byte alignment.
- Total size after short d = 12 bytes.
- Class alignment requirement = 4 bytes (maximum alignment among members).
- 12 is already divisible by 4.
Therefore, no trailing padding is required.

Important Rule
Total size of a class/structure must be a multiple of its alignment requirement.

Here:

12 % 4 = 0

So final size = 12 bytes.

*/


#include "iostream"
using namespace std;

class Test
{
    char a;
    int b;
    char c;
    short d;
};

/*
Q. Can we reduce the size of this class by changing the order of data members?
-> Yes. We can reduce padding by arranging data members according to their alignment requirements.
   Generally, placing larger-alignment members before smaller-alignment members helps reduce unnecessary padding.
*/
class Test1
{
    short d;
    char a;
    char c;
    int b;
};

int main()
{
    Test obj;
    cout<<"Size:"<<sizeof(obj)<<endl;
    Test1 obj1;
    cout<<"Size of obj1:"<<sizeof(obj1)<<endl;



    return 0;
}