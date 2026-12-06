#include "iostream"
#include "vector"
using namespace std;

int partition(vector<int>&arr, int start, int end)
{
    int i =start - 1;
    int j = 0;
    int pivot = arr[end];

    for(int j=0; j<end; j++)
    {
        if(arr[j]<pivot)
        {
            i++;
            swap(arr[i],arr[j]);
        }
    }

    swap(arr[i+1],pivot);

    return i+1;
}


int main()
{
    vector<int>arr = {40,20,10,50,30};
    cout<<partition(arr,0,4)<<endl;
    for(auto i:arr)
    {
        cout<<i<<" ";
    }



    return 0;
}