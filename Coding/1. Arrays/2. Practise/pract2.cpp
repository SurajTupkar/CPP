/*
Question 1 : Find the largest element (max_element) in an array.
Questions 2 : Find the smallest (Min_element) in an array.
Question 3 : Find the maximum and minimum in a single traversal.
Question 4:
    Calculate the sum of all elements.
    Calculate the average of all elements.
    Count the number of even and odd elements.
Question 5: Search for a given element (Linear Search).
   Find the index of a given element.
Question : 6 Reverse an array
        -> 1. Swap

*/


#include "iostream"
#include "vector"
using namespace std;

int find_max(vector<int>arr)
{
    int max = INT_MIN;
    for(int i=0; i<arr.size(); i++)
    {
        if(arr[i]>max)
        {
            max = arr[i];
        }
    }

    return max;
}

int find_min(vector<int>arr)
{
    int min = INT_MAX;
    for(int i=0; i<arr.size(); i++)
    {
        if(arr[i]<min)
        {
            min = arr[i];
        }
    }
    return min;
}

pair<int,int> find_min_max(vector<int>arr)
{
    int max = INT_MIN;
    int min = INT_MAX;
    for(int i=0; i<arr.size(); i++)
    {
        if(arr[i]>max)
        {
            max = arr[i];
        }

        if(arr[i]<min)
        {
            min = arr[i];
        }
    }
    return {min,max};
}

void reverse_1(vector<int>&arr)
{
    int start = 0;
    int end = arr.size() - 1;
    while(start<end)
    {
        swap(arr[start],arr[end]);
        start++;
        end--;
    }
}

int main()
{
    vector<int>arr = {1,-2,4,-9,-89};
    cout<<"maximum element in an array:"<<find_max(arr);
    cout<<endl;
    cout<<"minimum element in an array:"<<find_min(arr);
    pair<int,int> result = find_min_max(arr);
    cout<<endl;
    cout<<"maximum element in an array:"<<result.second<<endl;
    cout<<"minimum element in an array:"<<result.first<<endl;
    reverse_1(arr);
    for(auto i:arr)
    {
        cout<<i<<" ";
    }
    
    return 0;
}