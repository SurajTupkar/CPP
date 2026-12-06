#include "iostream"
using namespace std;

void mergeSort(int arr[], int start, int end)
{
    // base condition
    if(start>=end)
    {
        return;
    }

    // First middle index
    mid = start+(end-start)/2;

    // divide left part
    mergeSort(arr,start,mid);

    // divide right part
    mergeSort(arr,mid+1,end);

    
}

int main()
{



    return 0;
}