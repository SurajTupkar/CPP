// Questions 2 : Find the smallest (Min_element) in an array.

#include "iostream"
using namespace std;

int find_min(int arr[],int size)
{
    int min = INT_MAX;
    for(int i=0;i<size;i++)
    {
        if(arr[i]<min)
        {
            min = arr[i];
        }
    }
    return min;
}


int main()
{
    int n;
    cout<<"Enter size of array:";
    cin>>n;
    int elements;
    cout<<"Enter Elements to store in an array:";
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>elements;
       arr[i] = elements; 
    }

    cout<<"Min_Element in an array:"<<find_min(arr,n)<<endl;




    return 0;
}