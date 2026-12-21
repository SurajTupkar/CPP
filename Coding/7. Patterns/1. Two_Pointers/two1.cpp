/*
Question 1: Reverse an Array Using Two Pointers
Problem:

Given an array, reverse it using the Two Pointers technique.

Input:
arr = {10, 20, 30, 40, 50};

Expected Output:
{50, 40, 30, 20, 10};

*/

#include "iostream"
#include "vector"
using namespace std;

void reverse_1(vector<int>&arr)
{
    int left = 0;
    int right = arr.size()-1;
    while(left<right)
    {
        swap(arr[left],arr[right]);
        left++;
        right--;
    }

}

void print_array(const vector<int>&arr)
{
    for(int i=0; i<arr.size(); i++)
    {
        cout<<arr[i]<<" ";
    }
}



int main()
{
    vector<int> arr = {10, 20, 30, 40, 50};
    reverse_1(arr);
    print_array(arr);



    return 0;
}