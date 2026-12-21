#include "iostream"
//#include "pair"
#include "vector"
using namespace std;


pair<int,int> two_sum(const vector<int>&arr, int target)
{
    for(int i=0; i<arr.size()-1; i++)
    {
        for(int j= i+1; j<arr.size()-1; j++)
        {
            if(arr[i]+arr[j]==target)
            {
                return {arr[i],arr[j]};
            }
        }
    }
    return {0,0};
}


void two_sum_2(vector<int>arr,int target)
{
    for(int i=0; i<arr.size(); i++)
    {
        for(int j=i+1; j<arr.size(); j++)
        {
            if(arr[i] + arr[j] == target)
            {
                cout<<arr[i]<<" "<<arr[j]<<endl;
            }
        }
    }
}

void two_sum_3(vector<int>arr,int target)
{
    int start = 0;
    int end = arr.size() - 1;
    int sum = 0;
    while(start<end)
    {
        sum = arr[start] + arr[end];
        if(arr[start]+arr[end]==target)
        {
            cout<<arr[start]<<" "<<arr[end]<<endl;
        }
        if(sum>target)
        {
            end--;
        }
        else
        {
            start++;
        }
    }
}

int main()
{
    vector<int> arr = {1, 2, 4, 6, 8, 9};
    int target = 10;

    pair<int,int> ans = two_sum(arr,target);
    cout<<ans.first<<endl;
    cout<<ans.second<<endl;

    two_sum_2(arr,target);
    cout<<endl;
    two_sum_3(arr,target);


    return 0;
}


