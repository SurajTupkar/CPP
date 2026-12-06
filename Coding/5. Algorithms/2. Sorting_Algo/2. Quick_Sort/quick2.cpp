/*
Quick_Sorting Algorithm
    -> Quick sort is a divide and conquer sorting algorithm that selects an element called a pivot
    and partition the array arround it.
    -> 1. Elements smaller than pivot are placed on its left
    -> 2. Elements greater than the pivot are placed on its right
    -> 3. Then quick sort recursively sorts the left and right partitions

    -> Quick Sort Working
             {40, 20, 10, 50, 30}
                    |
               Pivot = 30
                    |
             {20, 10} 30 {50, 40}
                |          |
              Quick        Quick
              Sort         Sort
               |            |
             {10, 20}   {40, 50}
                    |
             {10, 20, 30, 40, 50}

Quick Sort – Time Complexity Notes
Quick Sort uses the Divide and Conquer approach.
Case	Time Complexity	Explanation
Best Case	O(n log n)	Pivot divides the array into approximately equal parts.
Average Case	O(n log n)	Pivot generally creates reasonably balanced partitions.
Worst Case	O(n²)	Pivot consistently becomes the smallest or largest element.


Why?
Best / Average Case: O(n log n)
- Approximately log n recursion levels.
- Each level processes n elements during partitioning.
- Total = n × log n.
Worst Case: O(n²)
- Each partition creates one empty side and one side containing n-1 elements.
- Recursion depth becomes n.
- Total work = n + (n-1) + (n-2) + ... + 1.
- Therefore, O(n²).
Interview Points
- Best Case: O(n log n)
- Average Case: O(n log n)
- Worst Case: O(n²)
- Partition operation: O(n)
- Pivot selection affects performance, not correctness.
- Choosing the last element as pivot can cause worst-case performance on an already sorted array (with this partition implementation).
*/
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