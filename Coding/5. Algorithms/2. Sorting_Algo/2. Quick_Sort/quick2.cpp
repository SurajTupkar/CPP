#include "iostream"
#include "vector"
using namespace std;

int partitionIndex(vector<int>&arr, int start, int end)
{
    int pivot = arr[end];
    int i = start - 1;

    for(int j=start; j<end; j++)
    {
        if(arr[j]<pivot)
        {
            i++;
            swap(arr[i],arr[j]);
        }
    }

    swap(arr[i+1],arr[end]);
    return i+1;
}

void quick_sort(vector<int>&arr, int start, int end)
{
    // base condition
    if(start<end)
    {
        int pivotIndex = partitionIndex(arr,start,end);

        quick_sort(arr,start,pivotIndex-1);
        quick_sort(arr,pivotIndex+1,end);
    }
}

int main()
{
    vector<int>arr = {40,20,10,50,30};
    int ans = partitionIndex(arr,0,4);
    cout<<ans<<endl;
    for(auto i:arr)
    {
        cout<<i<<" ";
    }cout<<endl;

    quick_sort(arr,0,4);
    for(auto i:arr)
    {
        cout<<i<<" ";
    }


    return 0;
}