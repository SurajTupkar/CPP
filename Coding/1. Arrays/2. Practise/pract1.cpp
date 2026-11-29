/*

Question 1 : Find the largest element (max_element) in an array.
Question 2 : Find the smallest (Min_element) in an array.
Question 3 : Find the maximum and minimum in a single traversal.
Question 4:
    Calculate the sum of all elements
    Calculate the average of all elements
    Count the number of even and odd elements
Question 5: 
    Search for a given element (Linear Search)
    Find the index of a given element
Question 6: 
    Reverse an array
         1. Swap using 
            -> while loop
            -> for   loop
*/


#include "iostream"
#include "vector"
using namespace std;


int find_max(const vector<int>&arr)
{
    int max = INT_MIN;
    for(int i=0;i<arr.size();i++)
    {
        if(arr[i]>max)
        {
            max = arr[i];
        }
    }
    return max;
}

int find_min(const vector<int>&arr)
{
    int min = INT_MAX;
    for(int i=0;i<arr.size();i++)
    {
        if(arr[i]<min)
        {
            min = arr[i];
        }
    }
    return min;
}

void find_min_max(vector<int>arr)
{
    int min = INT_MAX;
    int max = INT_MIN;

    for(int i=0;i<arr.size();i++)
    {
        if(arr[i]<min)
        {
            min = arr[i];
        }
        if(arr[i]>max)
        {
            max = arr[i];
        }
    }
    cout<<"max_element:"<<max<<endl;
    cout<<"min_element:"<<min<<endl;
}

void sum_avg_even_odd(vector<int> arr)
{
    float sum = 0;
    int even = 0;
    int odd = 0;
    for(int i=0;i<arr.size();i++)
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

    cout<<"Sum:"<<sum<<endl;
    cout<<"Even:"<<even<<endl;
    cout<<"Odd:"<<odd<<endl;
    cout<<"Avg:"<<sum/arr.size()<<endl;
}

int search_key(vector<int>arr,int key)
{
    for(int i=0;i<arr.size();i++)
    {
        if(arr[i]==key)
        {
            return i;
        }
    }
    return -1;
}

void reverse_1(vector<int>&arr)
{
    int start = 0;
    int end   = arr.size()-1;
    while(start<end)
    {
       // swap(arr[start],arr[end])
       int temp   = arr[start];
       arr[start] = arr[end];
       arr[end]   = temp;
        start++;
        end--;
    }


    for(int i=0; i<arr.size();i++)
    {
        cout<<arr[i]<<" ";
    }
}

void reverse_2(vector<int>arr)
{
    for(int i=0, j=arr.size()-1;i<j;i++,j--)
    {
        swap(arr[i],arr[j]);
    }
    for(int i=0; i<arr.size();i++)
    {
        cout<<arr[i]<<" ";
    }
}

int main()
{
    int n;
    cout<<"Enter size of array:";
    cin>>n;
    vector<int>arr(n);
    int elements;
    cout<<"Enter Elements in an array:";
    for(int i=0;i<n;i++)
    {
        cin>>elements;
        arr[i] = elements;
    }

    cout<<"max_element in an array:"<<find_max(arr)<<endl;
    cout<<"min_element in an array:"<<find_min(arr)<<endl;
    find_min_max(arr);
    sum_avg_even_odd(arr);
    int key;
    cout<<"Enter a key to find in an array:";
    cin>>key;
    int result = search_key(arr,key);
    if(result == -1)
    {
        cout<<"Key is not found";
    }
    else
    {
        cout<<"Key is found at index:"<<result<<endl;
    }

    reverse_1(arr);
    cout<<endl;
    vector<int>arr1 = {6,7,8,9,0};
    reverse_2(arr1);
    return 0;
}