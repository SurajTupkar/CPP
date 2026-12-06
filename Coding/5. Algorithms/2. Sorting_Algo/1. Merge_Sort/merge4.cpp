#include "iostream"
#include "vector"
using namespace std;

void merge(vector<int>&arr,int start, int mid, int end)
{
    int i = start;
    int j = mid+1;
    int k = 0;
    vector<int> temp(end-start+1);

    
    while(i <= mid && j <= end )
    {
        if(arr[i]<arr[j])
        {
            temp[k] = arr[i];
            i++;
        }
        else
        {
            temp[k] = arr[j];
            j++;
        }
        k++;
    }

    // add remaining element of first part in the temp_array
    while(i<=mid)
    {
        temp[k] = arr[i];
        i++;
        k++;
    }

    // add remaining element of second part in the temp_array
    while(j<=end)
    {
        temp[k] = arr[j];
        j++;
        k++;
    }

    // copy temp array into original array
    for(int i=0; i<k; i++)
    {
        arr[start+i] = temp[i];
    }


}


void mergeSort(vector<int>&arr, int start, int end)
{
    // base condition
    if(start>=end)
    {
        return;
    }

    // mid

    int mid = start + (end-start) / 2;  

    // divide left part

    mergeSort(arr,start,mid);

    // divide right part
    mergeSort(arr,mid+1,end);

    // merge

    merge(arr,start,mid,end);

}




int main()
{
    vector<int> arr = {40,20,30,10};
    mergeSort(arr,0,3);

    for(auto i : arr)
    {
        cout<<i<<" ";
    }

  

    return 0;
}