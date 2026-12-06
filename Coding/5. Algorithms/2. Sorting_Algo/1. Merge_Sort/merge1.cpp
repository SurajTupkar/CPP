// 1. Merge Two sorted array

#include "iostream"
using namespace std;

void merge(int arr1[],int m,int arr2[],int n,int arr3[])
{
    int i = 0, j = 0, k=0;
    while(i < m && j < n)
    {
        if(arr1[i]<arr2[j])
        {
            arr3[k] = arr1[i];
            i++;
        }
        else
        {
            arr3[k] = arr2[j];
            j++;
        }
        k++;
    }

    while(i < m)
    {
        arr3[k] = arr1[i];
        i++;
        k++;
    }

    while(j < n)
    {
        arr3[k] = arr1[j];
        j++;
        k++;
    }

    for(int i=0; i<k;i++)
    {
        cout<<arr3[i]<<" ";
    }
}

int main()
{
    int arr1[] = {2, 8, 15};
    int arr2[] = {4, 10};
    int arr3[5];
    merge(arr1,3,arr2,2,arr3);



    return 0;
}