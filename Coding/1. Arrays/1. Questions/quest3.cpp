// Question 3 : Find the maximum and minimum in a single traversal.

#include "iostream"
#include "Vector"
using namespace std;


void min_max_element(const vector<int>&arr)
{
    int min = INT_MAX;
    int max = INT_MIN;
    for(int i=0; i<arr.size(); i++)
    {
        if(arr[i]>max)
        {
            max = arr[i];
        }
        if (arr[i]<min)
        {
            min = arr[i];
        }
    }
    cout<<"max_element in an array:"<<max<<endl;
    cout<<"min_element in an array:"<<min<<endl;
}

int main()
{
    int n;
    cout<<"Enter size of array:";
    cin>>n;
    int elements;
    cout<<"Enter Elements to store in array:";
    vector<int>arr(n);
    for(int i=0;i<n;i++)
    {
        cin>>elements;
        arr[i] = elements;
    }
    min_max_element(arr);

    return 0;
}