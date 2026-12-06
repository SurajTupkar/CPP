// 1. Merge Two sorted Array

#include "iostream"
#include "vector"
using namespace std;

void merge(vector<int>arr1,vector<int>arr2,vector<int>result)
{
    int i = 0 , j = 0;
    while( i < arr1.size() && j < arr2.size())
    {
        if(arr1[i] < arr2[j])
        {
            result.push_back(arr1[i]);
            i++;
        }
        else
        {
            result.push_back(arr2[j]);
            j++;
        }
    }

    while(i < arr1.size())
    {
        result.push_back(arr1[i]);
        i++;
    }

    while(j < arr2.size())
    {
        result.push_back(arr2[j]);
        j++;
    }

    for(int i=0; i<result.size();i++)
    {
        cout<<result[i]<<" ";
    }

}

int main()
{
    vector<int>arr1 = {10,30};
    vector<int>arr2 = {20,40};
    vector<int>result;
    merge(arr1,arr2,result);
    cout<<endl;

    vector<int>arr3 = {2, 8, 15};
    vector<int>arr4 = {4,10};
    vector<int>result1;
    merge(arr3,arr4,result1);


    return 0;
}