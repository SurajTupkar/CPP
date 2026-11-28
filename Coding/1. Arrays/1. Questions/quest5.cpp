/*
6. Search for a given element (Linear Search).
7. Find the index of a given element.
*/


#include "iostream"
#include "vector"
using namespace std;


int search_index(const vector<int>&arr,int key)
{
    for(int i=0;i<arr.size();i++)
    {
        if(arr[i] == key)
        {
            // cout<<"index of given element:"<<i<<endl;
            // cout<<"key is found"<<endl;
            return i;
        }
    }
    return -1;
    
}

int main()
{
    int n;
    int key;

    cout<<"Enter the size of array:";
    cin>>n;
    cout<<"Enter key to search"<<endl;
    cin>>key;
    vector<int>arr(n);
    int elements;
    cout<<"Enter elements to add in an array";
    for(int i=0;i<n;i++)
    {
        cin>>elements;
        arr[i] = elements;
    }

    int result = search_index(arr,key);

    cout<<"index of given key:"<<result<<endl;
    if(result != -1)
    {
        cout<<"Key is Found"<<endl;
    }
    else
    {
        cout<<"Key is Not Found"<<endl;
    }



    return 0;
}