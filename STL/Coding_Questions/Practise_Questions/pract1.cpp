#include "iostream"
#include "vector"
#include "map"
using namespace std;

// Question 1 : Count Frequency of Each Element


int main()
{
    
    vector<int> v = {1,1,1,2,2,2,3};
    map<int,int> freq;
    cout<<freq.size()<<endl;
    for(auto x: v)
    {
        freq[x]++;
    }

    cout<<freq.size()<<endl;

    map<int,int>::iterator it = freq.begin();
    for(it; it!=freq.end();it++)
    {
        cout<<it->first<<" "<<it->second<<endl;

    }



    return 0;
}