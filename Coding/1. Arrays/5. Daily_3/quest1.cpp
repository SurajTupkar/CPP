// 1. Check ascending order.
// 2. Check descending order.
// 3. Swap alternate elements.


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



int main()
{
    vector<int>v1 = {10, 20, 30, 40, 50};
    cout<<"v1:"<<check_asc(v1)<<endl;
    vector<int>v2 = {10, 20, 15, 40, 50};
    cout<<"v2:"<<check_asc(v2)<<endl;
    vector<int>v3 = {10, 10, 20, 20, 30};
    cout<<"v3:"<<check_asc(v3)<<endl;
    vector<int>v4 = {50, 40, 30};
    cout<<"v4:"<<check_asc(v4)<<endl;
    vector<int>v5 = {10};
    cout<<"v5:"<<check_asc(v5)<<endl;
    vector<int>v6 = {};
    cout<<"v6:"<<check_asc(v6)<<endl;



    return 0;
}





