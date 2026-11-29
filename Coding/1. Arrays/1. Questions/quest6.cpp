/*
Question : 6 Reverse an array
        -> 1. Swap
*/

#include "iostream"
#include "vector"
using namespace std;


void reverse(vector<int> &arr,int size)
{
    int start = 0;
    int end = size-1;
    while(start<end)
    {
        int temp =arr[start];
        arr[start] =arr[end];
        arr[end] = temp;
        start++;
        end--;
    }

    for(int i=0;i<size; i++)
    {
        cout<<arr[i]<<" ";
    }
}


int main()
{
    int n;
    cout<<"Enter size of array:";
    cin>>n;
    vector<int> arr(n);
    //int arr[n];
    int elements;
    cout<<"Enter elements to an array";
    for(int i=0; i<n; i++)
    {
        cin>>elements;
        arr[i] = elements;
    }

    reverse(arr,n);

  



    return 0;
}