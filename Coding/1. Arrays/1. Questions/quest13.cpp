// Question 13 : swap alternate

#include "iostream"
#include "vector"
using namespace std;

void swap_alternate(vector<int>&arr)
{
    for(int i=0; i<arr.size()-1; i+=2)
    {
        swap(arr[i],arr[i+1]);
    }

    for(int i=0;i<arr.size();i++)
    {
        cout<<arr[i]<<" ";
    }
}

int main()
{
    vector<int>arr = {1,2,3,4,5};
    swap_alternate(arr);



    return 0;
}