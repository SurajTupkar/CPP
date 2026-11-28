/*
Questions :
3. Calculate the sum of all elements.
4. Calculate the average of all elements.
5. Count the number of even and odd elements.
*/

#include "iostream"
#include "vector"
using namespace std;


void sum_avg_even_odd(const vector<int>&arr)
{
    float sum = 0;
    int even = 0;
    int odd = 0;
    int avg = 0;
    for(int i=0;i<arr.size();i++)
    {
        sum += arr[i];
        if(arr[i] %2 == 0)
        {
            even++;
        }
        else
        {
            odd++;
        }
  
    }

    cout<<"sum:"<<sum<<endl;
    cout<<"even:"<<even<<endl;
    cout<<"odd:"<<odd<<endl;
    cout<<"avg:"<<sum/arr.size()<<endl;
}

int main()
{

    int n;
    cout<<"Enter size of array:";
    cin>>n;
    vector<int>arr(n);
    int elements;
    cout<<"Elements to store in an array:";
    for(int i=0;i<n;i++)
    {
        cin>>elements;
        arr[i]=elements;
    }

    sum_avg_even_odd(arr);


    return 0;
}