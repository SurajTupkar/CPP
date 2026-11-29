/* 
Question 8 : Find the second smallest (second_min) element.
    -> Logic Only valid when we have distinct element in an array (means no duplicate element)
*/

#include "iostream"
#include "vector"
using namespace std;

void second_min(vector<int>arr)
{
    int first_min = INT_MAX;
    int sec_min = INT_MAX;

    for(int i=0;i<arr.size();i++)
    {
        if(arr[i]<first_min)
        {
            sec_min = first_min;
            first_min = arr[i];
        }
        else if(arr[i]<sec_min)
        {
            sec_min = arr[i];
        }
    }

    cout<<"first_min:"<<first_min<<endl;
    cout<<"sec_min:"<<sec_min<<endl;
 
}

int main()
{
    vector<int> arr = {2,7,1,4};
   // vector<int> arr = {2, 2, 5, 8};
    second_min(arr);



    return 0;
}



