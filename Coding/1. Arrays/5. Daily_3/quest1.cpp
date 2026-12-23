// 1. Check ascending order.

/*


Question 1: Check if Array Is Sorted in Ascending Order
Problem Statement:

Given an array of integers, write a C++ function to check whether the array is sorted in ascending (non-decreasing) order.

If the array is sorted, return true; otherwise, return false.

Examples:
Input	Expected Output
{10, 20, 30, 40, 50}	true    1
{10, 20, 15, 40, 50}	false   0
{10, 10, 20, 20, 30}	true    1
{50, 40, 30}	        false   0
{10}	                true    1
{}	                    true    1

*/


#include "iostream"
#include "vector"
using namespace std;

// using single loop
bool check_asc(const vector<int>&arr)
{
    if(arr.empty())
    {
        return true;
    }
    for(int i=0; i<arr.size()-1; i++)
    {
        if(arr[i]<=arr[i+1])
        {
            continue;
        }
        else
        {
            return false;
        }
    }
    return true;
}

// Two pointer
bool check_asc1(const vector<int>&arr)
{
    if(arr.empty())
    {
        return true;
    }
    int i = 0;
    int j = i+1;
    while(j<arr.size())
    {
        if(arr[i]>arr[j])
        {
            return false;
        }
        else
        {
            i++;
            j++;
        }
    }
    return true;
}

// Improved code :

/*

for(int i = 0; i < arr.size()-1; i++)

There is a small technical issue here: 
-> arr.size() returns an unsigned value
-> When the array is empty, arr.size()-1 can underflow.
-> You have already handled the empty array separately, so your code works for the given cases. However, a safer loop is:

This also eliminates the unnecessary continue and else.
*/

bool check_asc2(const vector<int>&arr)
{
    for(size_t i = 1; i < arr.size(); i++)
    {
        if(arr[i-1] > arr[i])
        {
            return false;
        }
    }
    return true;
}

int main()
{
    vector<int>v1 = {10, 20, 30, 40, 50};
    cout<<"v1:check_asc:"<<check_asc(v1)<<endl;
    cout<<"v1:checK_asc1:"<<check_asc1(v1)<<endl;
    cout<<"v1:checK_asc2:"<<check_asc2(v1)<<endl;
    vector<int>v2 = {10, 20, 15, 40, 50};
    cout<<"v2:check_asc:"<<check_asc(v2)<<endl;
    cout<<"v2:chec_asc1:"<<check_asc1(v2)<<endl;
    cout<<"v2:checK_asc2:"<<check_asc2(v2)<<endl;
    vector<int>v3 = {10, 10, 20, 20, 30};
    cout<<"v3:check_asc:"<<check_asc(v3)<<endl;
    cout<<"v3:check_asc1:"<<check_asc1(v3)<<endl;
    cout<<"v3:checK_asc2:"<<check_asc2(v3)<<endl;
    vector<int>v4 = {50, 40, 30};
    cout<<"v4:check_asc:"<<check_asc(v4)<<endl;
    cout<<"v4:check_asc1:"<<check_asc1(v4)<<endl;
    cout<<"v4:checK_asc2:"<<check_asc2(v4)<<endl;
    vector<int>v5 = {10};
    cout<<"v5:check_asc:"<<check_asc(v5)<<endl;
    cout<<"v5:check_asc1:"<<check_asc1(v5)<<endl;
    cout<<"v5:checK_asc2:"<<check_asc2(v5)<<endl;
    vector<int>v6 = {};
    cout<<"v6:check_asc:"<<check_asc(v6)<<endl;
    cout<<"v6:checK_asc1:"<<check_asc1(v6)<<endl;
    cout<<"v6:check_asc2:"<<check_asc2(v6)<<endl;



    return 0;
}





