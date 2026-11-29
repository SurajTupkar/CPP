/*

Question 1 : Find the largest element (max_element) in an array.
Question 2 : Find the smallest (Min_element) in an array.
Question 3 : Find the maximum and minimum in a single traversal.
Question 4:
    Calculate the sum of all elements
    Calculate the average of all elements
    Count the number of even and odd elements
Question 5: 
    Search for a given element (Linear Search)
    Find the index of a given element
Question 6: 
    Reverse an array
         1. Swap
*/


#include "iostream"
#include "vector"
using namespace std;


int find_max(const vector<int>&arr)
{
    int max = INT_MIN;
    for(int i=0;i<arr.size();i++)
    {
        if(arr[i]>max)
        {
            max = arr[i];
        }
    }
    return max;
}

int find_min(const vector<int>&arr)
{
    int min = INT_MAX;
    for(int i=0;i<arr.size();i++)
    {
        if(arr[i]<min)
        {
            min = arr[i];
        }
    }
    return min;
}

void find_min_max(vector<int>arr)
{
    int min = INT_MAX;
    int max = INT_MIN;

    for(int i=0;i<arr.size();i++)
    {
        if(arr[i]<min)
        {
            min = arr[i];
        }
        if(arr[i]>max)
        {
            max = arr[i];
        }
    }
    cout<<"max_element:"<<max<<endl;
    cout<<"min_element:"<<min<<endl;
}

int main()
{
    int n;
    cout<<"Enter size of array:";
    cin>>n;
    vector<int>arr(n);
    int elements;
    cout<<"Enter Elements in an array:";
    for(int i=0;i<n;i++)
    {
        cin>>elements;
        arr[i] = elements;
    }

    cout<<"max_element in an array:"<<find_max(arr)<<endl;
    cout<<"min_element in an array:"<<find_min(arr)<<endl;
    find_min_max(arr);

    return 0;
}