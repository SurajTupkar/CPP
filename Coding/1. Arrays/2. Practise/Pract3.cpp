/*

Question 1 : Find the largest element (max_element) in an array.  
DONE

Questions 2 : Find the smallest (Min_element) in an array.
Question 3 : Find the maximum and minimum in a single traversal.
Question 4 :
4.1. Calculate the sum of all elements.
4.2. Calculate the average of all elements.
4.3. Count the number of even and odd elements.
Question 5 :
5.1 Search for a given element (Linear Search).
5.2. Find the index of a given element.
Question : 6 Reverse an array
        -> 1. Swap
Question 7 : Find the second largest (second_max) element.
Question 8 : Find the second smallest (second_min) element.

*/


#include "iostream"
#include "vector"
#include <climits> // INT_MIN ke liye <climits> include karo.
using namespace std;

// Question 1 : Find the largest element (max_element) in an array.

// Reason: By value pass karne par vector ki copy create hoti hai. Reference use karne se unnecessary copy avoid hoti hai.
// Function ka naam findMax rakhna better hai, kyunki max_element STL algorithm ka bhi naam hai.

int find_max(vector<int>&arr)
{
    int max = INT_MIN;
    for(int i=0; i<arr.size();i++)
    {
        if(arr[i]>max)
        {
            max = arr[i];
        }
    }
    return max;

}

// Question 2: Find the Smallest Element in an Array

int find_min(vector<int>&arr)
{
    int min = INT_MAX;
    for(int i=0; i<arr.size(); i++)
    {
        if(arr[i]<min)
        {
            min = arr[i];
        }
    }
    return min;
}

// Question 3: Find Maximum and Minimum in a Single Traversal

pair<int,int> find_min_max(vector<int>&arr)
{
    int min = INT_MAX;
    int max = INT_MIN;

    for(int i = 0; i<arr.size(); i++)
    {
        if(arr[i]>max)
        {
            max = arr[i];
        }

        if(arr[i]<min)
        {
            min = arr[i];
        }
    }

    return {max,min};
}

// Question 4: Sum, Average, Even and Odd Count

struct elements
{
    float sum;
    float avg;
    int even;
    int odd;
};

elements find_sum_avg_even_odd(vector<int>&arr)
{
    float sum = 0;
    float avg = 0;
    int even = 0;
    int odd = 0;

    for(int i=0; i<arr.size(); i++)
    {
        sum+=arr[i];
        if(arr[i]%2==0)
        {
            even++;
        }
        else
        {
            odd++;
        }
    }
    
    avg = sum/arr.size();
    return {sum,avg,even,odd};
}

// Question 4.1: Calculate the average of all elements in an array.

double find_avg(vector<int>&arr)
{
    double avg = 0;
    double sum = 0; 
    for(int i=0;i<arr.size(); i++)
    {
        sum+=arr[i];
    }

    if(!arr.empty())
    {
        avg = sum/arr.size();
    }

    return avg;
}

// Question 4.2: Count Even and Odd Elements

pair<int,int>find_even_odd(vector<int>&arr)
{
    int even = 0; 
    int odd = 0;

    for(int i=0; i<arr.size(); i++)
    {
        if(arr[i]%2 == 0)
        {
            even++;
        }
        else
        {
            odd++;
        }
    }

    return {even,odd};
}


/*
Question 5.1: Linear Search
Problem: Given an array and a target element, check whether the target element exists in the array using Linear Search.
*/

bool check_found(const vector<int>&arr, int target)
{
    for(int i=0; i < arr.size(); i++)
    {
        if(arr[i] == target)
        {
            return true;
        }
    }
    return false;
}


/*
Question 5.2: Find the Index of a Given Element
Problem: Given an array and a target element, return the index where the target is present.
*/

int find_index(const vector<int>&arr,int target)
{
    for(int i=0; i<arr.size(); i++)
    {
        if(arr[i] == target)
        {
            return i;
        }
    }
    return -1;
}

/*
Question 6: Reverse an Array (Using Swap)
Problem: Reverse the given array using swapping.
*/


void reverse_1(vector<int>arr)
{
    int start = 0;
    int end = arr.size()-1;

    while(start<end)
    {
        swap(arr[start],arr[end]);
        start++;
        end--;
    }

    for(int i=0; i<arr.size(); i++)
    {
        cout<<arr[i]<<" ";
    }cout<<endl;
}

void reverse_2(vector<int>arr)
{
    for(int i=0,j=arr.size()-1; i<j; i++,j--)
    {
        swap(arr[i],arr[j]);
    }
    for(int i=0; i<arr.size(); i++)
    {
        cout<<arr[i]<<" ";
    }cout<<endl;
}

int main()
{
    vector<int> arr = {10, 25, 5, 45, 30, 15};
    int max = find_max(arr);
    cout<<"max_element in an array:"<<max<<endl;

    vector<int> arr1 = {25, 10, 45, 5, 30, 15};
    int min = find_min(arr1);
    cout<<"min_element in an array:"<<min<<endl;

    vector<int> arr2 = {10, 25, 5, 45, 30, 15};
    pair<int,int> min_max = find_min_max(arr2);
    cout<<"maximum_element:"<<min_max.first<<endl;
    cout<<"minimum_element:"<<min_max.second<<endl;

    vector<int>arr3 = {10, 20, 30, 40, 50};
    elements obj = find_sum_avg_even_odd(arr3);
    cout<<"sum:"<<obj.sum<<endl;
    cout<<"avg:"<<obj.avg<<endl;
    cout<<"even:"<<obj.even<<endl;
    cout<<"odd:"<<obj.odd<<endl;

    vector<int> arr4 = {10, 20, 30, 40, 50, 60};
    cout<<"Average:"<<find_avg(arr4);
    cout<<endl;

    vector<int>arr5 = {10, 15, 20, 25, 30, 35, 40};
    pair<int,int> p = find_even_odd(arr5);
    cout<<"Even:"<<p.first<<endl;
    cout<<"Odd:"<<p.second<<endl;

    vector<int>arr6 = {10, 25, 30, 45, 50, 60};
    int target = 45;
    int target1 = 100;
    bool flag = check_found(arr6,target1);
    if(flag)
    {
        cout<<"Element Found"<<endl;
    }
    else
    {
        cout<<"Element Not Found"<<endl;
    }

    vector<int> arr7 = {10, 25, 30, 45, 50, 60};
    int target2 = 45;
    int target3 = 100;
    int index = find_index(arr7,target3);
    cout<<"Element present at index:"<<index<<endl;

    vector<int> arr8 = {10, 20, 30, 40, 50};
    reverse_1(arr8);
    reverse_2(arr8);
    










}


/*
4. Interview Question
Why do we initialize max with INT_MIN instead of 0?

Example:
arr = {-10, -20, -5, -30};

Agar max = 0 initialize karoge, toh output incorrect aayega.

Isliye INT_MIN use karte hai

*/