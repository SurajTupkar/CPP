// Question 7 : Find the second largest (second_max) element.



#include "iostream"
#include "vector"
using namespace std;

void sec_max(vector<int>arr)
{
    int first_max = INT_MIN;
    int sec_max = INT_MIN;

    for(int i=0;i<arr.size();i++)
    {
        if(arr[i]>first_max)
        {
            sec_max = first_max;
            first_max = arr[i];
        }
        else if(arr[i]>sec_max)
        {
            sec_max = arr[i];
        }
    }
    cout<<"first_max:"<<first_max<<endl;
    cout<<"sec_max:"<<sec_max<<endl;
}

int main()
{
    vector<int> arr = {3,1,7,6};
    // first_max = 5
    // sec_max = 4
    sec_max(arr);



    return 0;
}