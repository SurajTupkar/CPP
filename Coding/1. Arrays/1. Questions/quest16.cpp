/*
sort 0's to start, end
but when i am moving 0's to start the element order is not preserving
so for that i need another vector where i can count no.of zeros in original vector and push this no.of 0's into the new vector and after that non-zeros element
*/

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