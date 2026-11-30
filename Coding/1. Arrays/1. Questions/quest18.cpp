/*
Question 18 : Pair Sum
    -> Two pointer approach works when array is sorted 
    -> For an unsorted array, this logic is not directly valid.
    Complexity
        For your two-pointer approach:
            - Time: O(n)
            - Space: O(1)
        That's much better than your brute-force O(n²).
    
    Functions 
        1. pair_sum  : Brute Force
            -> Time  : O(n^2)
            -> Space : O(1)
        2. pair_sum1 : Brute Force
            -> Time  : O(n^2)
            -> Space : O(1)
        3. pair_sum2 : Two pointer Approach : valid only when array is sorted
            -> Time  : O(n)
            -> Space : O(1)

Ways To solve this question
    -> 1. Brute force like pair_sum and pair_sum1 function -> O(n^2)
    -> 2. Two pointer approach (Array is sorted) -> O(n)
    -> 3. unordered_map approach for Two Sum -> O(n)
*/

#include "iostream"
#include "vector"
using namespace std;

struct element
{
    int first = 0;
    int second = 0;
};

pair<int,int> pair_sum(const vector<int>&arr,int target)
{
    for(int i=0; i<arr.size(); i++)
    {
        for(int j=i+1; j<arr.size(); j++)
        {
            if(arr[i]+arr[j]==target)
            {
                return {arr[i],arr[j]};
            }
        }
    }
    return {0,0};
}

element pair_sum1(const vector<int>&arr,int target)
{
    for(int i=0;i<arr.size();i++)
    {
        for(int j=i+1;j<arr.size();j++)
        {
            if(arr[i]+arr[j]==target)
            {
                return {arr[i],arr[j]};
            }
        }
    }
    return {0,0};

}

pair<int,int> pair_sum2(const vector<int>&arr,int target)
{
    int start = 0;
    int end = arr.size()-1;
    int sum = 0;
    while(start<end)
    {
        sum = arr[start]+arr[end];
        if(sum ==target)
        {
            return {arr[start],arr[end]};
        }
        else if(sum>target)
        {
            end--;
        }
        else
        {
            start++;
        }
    }
    return {0,0};
}

int main()
{
    vector<int> arr = {2, 7, 11, 15};
    int target = 9;
    pair<int,int> result = pair_sum(arr,target);
    if(result.first == 0 && result.second==0)
    {
        cout<<"Target sum is not present"<<endl;
    }
    else
    {
        cout<<"first element:"<<result.first<<endl;
        cout<<"second element:"<<result.second<<endl;
    }

    element result1 = pair_sum1(arr,target);
    cout<<"first_element:"<<result1.first<<endl;
    cout<<"second_element:"<<result1.second<<endl;

    pair<int,int> result2 = pair_sum2(arr,target);
    if(result2.first == 0 && result2.second==0)
    {
        cout<<"Target sum is not present"<<endl;
    }
    else
    {
        cout<<"first element:"<<result2.first<<endl;
        cout<<"second element:"<<result2.second<<endl;
    }

}

