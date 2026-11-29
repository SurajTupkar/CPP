/* Question 7 : Find the second largest (second_max) distinct element.
    This Logic Find Distinct Element in an array
    means when we have duplicate element in an array

    and if second largest element is not exist then this logic handle this case as well
*/


#include "iostream"
#include "vector"
using namespace std;

void second_largest(vector<int>&arr)
{
    int first_max = INT_MIN;
    int sec_max = INT_MIN;

    for(int i=0;i<arr.size();i++)
    {
        if(arr[i]>first_max)
        {
            sec_max =  first_max;
            first_max = arr[i];
        }
        else if(arr[i]>sec_max && arr[i] != first_max)
        {
            sec_max = arr[i];
        }
    }

    cout<<"first_max:"<<first_max<<endl;
    if(sec_max == INT_MIN)
    {
         cout << "Second largest distinct element does not exist" << endl;
    }
    else
    {
        cout<<"Sec_max:"<<sec_max<<endl;
    }
}



int main()
{
    vector<int> arr = {1,1,2,3,4,4};
    vector<int> arr1 = {5, 5, 5};
    second_largest(arr);
    second_largest(arr1);




    return 0;
}