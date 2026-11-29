// 10. Sort 0's 

#include "iostream"
#include "vector"
using namespace std;


void sort_0_1(vector<int>&arr)
{
    int j = 0 ;
    for(int i=0;i<arr.size();i++)
    {
        if(arr[i]!=0)
        {
            swap(arr[i],arr[j]);
            j++;
        }
    }

    for(int i=0; i<arr.size(); i++)
    {
        cout<<arr[i]<<" ";
    }

}

int main()
{

    vector<int>arr = {0,1,0,0,3};
    sort_0_1(arr);



    return 0;
}