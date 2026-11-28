// Question 1 : Find the largest element (max_element) in an array.

#include "iostream"
using namespace std;


int max_element(int arr[],int size)
{
    int max = INT_MIN;
    for(int i=0;i<size;i++)
    {
        if(arr[i]>max)
        {
            max = arr[i];
        }
    }
    return max;
}



int main()
{
    int n;
    cout<<"Size of Array:";
    cin>>n;
    int arr[n];
    int elements;
    cout<<"Enter number of elements in an array:";
    for(int i=0;i<n;i++)
    {
        cin>>elements;
        arr[i] = elements; 
    }

    cout<<"Max Element in an array:"<<max_element(arr,n);

  



    return 0;
}