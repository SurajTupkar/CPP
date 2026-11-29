// Question 11 : Check whether the array is sorted in ascending order.


#include "iostream"
#include "vector"
using namespace std;


bool check(vector<int>&arr)
{
    for(int i=0;i<arr.size()-1;i++)
    {
        if(arr[i]>arr[i+1])
        {
            return false;
        }
    }
    return true;
}

int main()
{
    vector<int> arr = {1,2,3,4,5};
    vector<int> arr1 = {1,4,2,3,6};
    bool flag = check(arr1);
    if(flag)
    {
        cout<<"array sorted in ascending order"<<endl;
    }
    else
    {
        cout<<"array is not sorted"<<endl;
    }

    return 0;
}