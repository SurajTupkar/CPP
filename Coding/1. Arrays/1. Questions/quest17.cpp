/*Find Unique_Element in an array -> only when elements are repeating twice and one unique_element
 if repeating element count is 3 like 1 1 1 then it's not work then need to find frequence using frequency array

Condition	                                                    Approach
Every other element appears exactly twice	               XOR → O(n), O(1)
Elements can appear any number of times	              unordered_map → O(n) average, O(n) space

 */

#include "iostream"
#include "vector"
using namespace std;

int find_unique(vector<int>&arr)
{
    int ans = 0;
    for(int i=0; i<arr.size(); i++)
    {
        ans = ans^arr[i];
    }
    return ans;


}

int main()
{
    vector<int> arr = {1,2,2,1,3};
    cout<<find_unique(arr);



    return 0;
}