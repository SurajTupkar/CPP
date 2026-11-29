/* 
Question 9 : Find the second smallest (second_min) distinct element.
    -> Logic valid when we have duplicate element in an array but still we are finding distinct second_max
    -> Also handle when second smallest element not present
*/


#include "iostream"
#include "vector"
using namespace std;


void second_smallest(const vector<int>&arr)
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
        else if(arr[i]<sec_min && arr[i] != first_min)
        {
            sec_min = arr[i];
        }
    }

    cout<<"first_min:"<<first_min<<endl;
    if(sec_min == INT_MAX)
    {
        cout<<"second smallest distinct element is not exist"<<endl;
    }
    else
    {
        cout<<"Sec_min:"<<sec_min<<endl;
    }
}


int main()
{
    vector<int> arr = {2, 2, 5, 8} ;
    second_smallest(arr);
    vector<int> arr1 = {2,2,2,2,2};
    second_smallest(arr1);


    return 0;
}

