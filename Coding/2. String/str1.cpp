#include "iostream"
#include "map"
using namespace std;


bool anagram(string str1, string str2)
{
    if(str1.length() != str2.length())
        return false;

    map<char,int>freq;

    for(auto ch : str1)
    {
        freq[ch]++;
    }

    for(auto ch : str2)
    {
        freq[ch]--;
    }

    for(auto i : freq)
    {
        if(i.second != 0)
        {
            return false;
        }
    }
    return true;


}

int main()
{
    string str1 = "aabbc";
    string str2 = "abcab";

    if(anagram(str1,str2))
    {
        cout<<"both are anagram of each other"<<endl;
    }
    else
    {
        cout<<"They are not anagram"<<endl;
    }



    return 0;
}

