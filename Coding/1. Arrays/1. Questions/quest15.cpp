// sort 0's and 1's


#include "iostream"
#include "vector"
using namespace std;

// Move 1's to end and 0's to start
void sorting_1(vector<int>&arr)
{
    int start = 0;
    int end = arr.size()-1;
    while(start<end)
    {
        if(arr[start]==0)
        {
            start++;
        }
        else if(arr[end]==1)
        {
            end--;
        }
        else
        {
            swap(arr[start],arr[end]);
        }
    }

}

// Move 1's to start and 0's to end
void sorting_2(vector<int>&arr)
{
    int start = 0;
    int end   = arr.size()-1;
    while(start<end)
    {
        if(arr[start] == 1)
        {
            start++;
        }
        else if(arr[end] == 0)
        {
            end --;
        }
        else
        {
            swap(arr[start],arr[end]);
        }
    } 
}

void print(vector<int>arr)
{
    for(int i=0;i<arr.size();i++)
    {
        cout<<arr[i]<<" ";
    }
}

int main()
{
    vector<int> arr = {0,1,0,0,1};
    sorting_1(arr);
    print(arr);
    cout<<endl;
    sorting_2(arr);
    print(arr);



    return 0;
}