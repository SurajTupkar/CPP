// Question 12 : Check whether the array is sorted in descending order.


#include "iostream"
#include "vector"
using namespace std;

bool check_desc(const vector<int>&arr)
{
    for(int i=0;i<arr.size()-1;i++)
    {
        if(arr[i]<arr[i+1])
        {
            return false;
        }
    }
    return true;
}

int main()
{
    vector<int>arr = {1,5,2,7,8};
    vector<int>arr1 = {5,4,3,2,1,0,-9};
    bool flag = check_desc(arr1);
    if(flag)
    {
        cout<<"Array is sorted in descending order"<<endl;
    }
    else
    {
        cout<<"Array is not sorted in descending order"<<endl;
    }




    return 0;
}