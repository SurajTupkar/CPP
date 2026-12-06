#include "iostream"
#include "vector"
using namespace std;


/*

Case	             Time Complexity
Best Case	           O(n log n)
Average Case	       O(n log n)
Worst Case	           O(n log n)
*/

void merge(vector<int>&arr, int start, int mid, int end)
{
    int i = start;
    int j = mid+1;
    int k = 0;
    vector<int>temp(end-start+1);  // why ?

    while(i<=mid && j<=end)
    {
        if(arr[i] < arr[j])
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

    // remaining element from the first part

    while( i <= mid)
    {
        temp[k] = arr[i];
        i++;
        k++;
    }

    // remaining element from the second part
    while( j<= end)
    {
        temp[k] =  arr[j];
        j++;
        k++;
    }

    // copy temp array to original array

    for(int i=0;i<k;i++)
    {
        arr[start+i] = temp[i];
    }
}

void merge_sort(vector<int>&arr,int start, int end)
{
    // recursion : 1) base condition
    if(start>=end)
    {
        return;
    }

    // mid index
    int mid = start + (end-start) / 2; // why formula ?

    // divide

    // left part divide
    merge_sort(arr,start,mid);

    // right_part divide
    merge_sort(arr,mid+1,end);

    // conqure
    merge(arr,start,mid,end);

}

int main()
{
    vector<int>arr = {40,20,30,10};
    merge_sort(arr,0,arr.size()-1);

    for(int i=0;i<arr.size();i++)
    {
        cout<<arr[i]<<" ";
    }


    return 0;
}
