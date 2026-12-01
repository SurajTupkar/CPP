// sort 0's

#include "iostream"
#include "vector"
using namespace std;


void sort_0_end(vector<int>&arr)
{
    int j = 0;
    for(int i=0;i<arr.size();i++)
    {
        if(arr[i]!=0)
        {
            swap(arr[i],arr[j]);
            j++;
        }
    }
}

void sort_0_start(vector<int>&arr)
{
    int j = 0;
    for(int i=0;i<arr.size();i++)
    {
        if(arr[i] == 0 )
        {
            swap(arr[i],arr[j]);
            j++;
        }
    }
}

void print(vector<int>&arr)
{
    for(int i=0; i<arr.size();i++)
    {
        cout<<arr[i]<<" ";
    }
}

int main()
{
    //vector<int>arr = {0,1,0,2,3,0};
    vector<int>arr = {1, 2, 0, 3, 4, 0};
    sort_0_end(arr);
    print(arr);
    cout<<endl;
    sort_0_start(arr);
    print(arr);




    return 0;
}