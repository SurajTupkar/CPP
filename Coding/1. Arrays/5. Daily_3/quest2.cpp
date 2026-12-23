/*

Question 2: Check if Array Is Sorted in Descending Order
Problem Statement:

Given an array of integers, write a C++ function to check whether the array is sorted in descending (non-increasing) order.

If the array is sorted, return true; otherwise, return false.
Examples
Input	Expected Output
{50, 40, 30, 20, 10}	true     1
{50, 40, 45, 20, 10}	false    0
{50, 50, 40, 30, 30}	true     1
{10, 20, 30}	        false    0
{10}	                true     1
{}	                    true     1
{-10, -20, -30}	        true     1


*/


#include "iostream"
#include "vector"
using namespace std;

// single loop : TC : O(n) and SC : O(1)
// Descending : Duplicates allowed
bool check_desc(vector<int>arr)
{
    for(size_t i = 1; i<arr.size(); i++)
    {
        if(arr[i-1] < arr[i])
        {
            return false;
        }
    }
    return true;
}

// Strictly Descending : Duplicates not allowed

bool check_desc_strict(const vector<int>&arr)
{
    for(size_t i = 1; i<arr.size(); i++)
    {
        if(arr[i-1]<=arr[i])
        {
            return false;
        }
    }
    return true;

}

// Two Pointer :  TC : O(n) and SC : O(1)

bool check_desc_1(vector<int>arr)
{
    size_t i = 1;
    size_t j = i+1;

    while( j < arr.size())
    {
        if(arr[i-1] < arr[j-1])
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

int main()
{
    vector<int>v1 = {50, 40, 30, 20, 10};
    cout<<"v1 check_desc -> "<<check_desc(v1)<<endl;
    cout<<"v1 check_desc_1 -> "<<check_desc_1(v1)<<endl;
    cout<<"v1 check_desc_strict -> "<<check_desc_strict(v1)<<endl;
    vector<int>v2 = {50, 40, 45, 20, 10};
    cout<<"v2 check_desc -> "<<check_desc(v2)<<endl;
    cout<<"v2 check_desc_1 -> "<<check_desc_1(v2)<<endl;
    cout<<"v2 check_desc_strict -> "<<check_desc_strict(v2)<<endl;
    vector<int>v3 = {50, 50, 40, 30, 30};
    cout<<"v3 check_desc -> "<<check_desc(v3)<<endl;
    cout<<"v3 check_desc_1 -> "<<check_desc_1(v3)<<endl;
    cout<<"v3 check_desc_strict -> "<<check_desc_strict(v3)<<endl;
    vector<int>v4 = {10, 20, 30};
    cout<<"v4 check_desc -> "<<check_desc(v4)<<endl;
    cout<<"v4 check_desc_1 -> "<<check_desc_1(v4)<<endl;
    cout<<"v4 check_desc_strict -> "<<check_desc_strict(v4)<<endl;
    vector<int>v5 = {10};
    cout<<"v5 check_desc -> "<<check_desc(v5)<<endl;
    cout<<"v5 check_desc_1 -> "<<check_desc_1(v5)<<endl;
    cout<<"v5 check_desc_strict -> "<<check_desc_strict(v5)<<endl;
    vector<int>v6 = {};
    cout<<"v6 check_desc -> "<<check_desc(v6)<<endl;
    cout<<"v6 check_desc_1 -> "<<check_desc_1(v6)<<endl;
    cout<<"v6 check_desc_strict -> "<<check_desc_strict(v6)<<endl;
    vector<int>v7 = {-10, -20, -30};
    cout<<"v7 check_desc -> "<<check_desc(v7)<<endl;
    cout<<"v7 check_desc_1 -> "<<check_desc_1(v7)<<endl;
    cout<<"v7 check_desc_strict -> "<<check_desc_strict(v7)<<endl;

    return 0;
}