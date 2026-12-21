/*
Question 2 — Check Palindrome
Problem:

Given a string, determine whether it is a palindrome using the Two Pointers approach.

A palindrome reads the same forward and backward.

Examples:
"madam"  → true
"level"  → true
"hello"  → false
"abba"   → true

*/


#include "iostream"
using namespace std;

bool check_palindrome(const string& str)
{
    if(str.empty())
    {
        return true;
    }
    
    int start = 0;
    int end = str.length()-1;
    while(start<end)
    {
        if(str[start] != str[end])
        {
            return false;
        }
        else
        {
            start++;
            end--;
        }
    }
    return true;
}

int main()
{
   string str1 =  "madam"; //  → true
   string str2 =  "level"; //  → true
   string str3 =  "hello"; //  → false
   string str4 =   "abba"; //  → true

   cout<<check_palindrome(str1)<<endl;
   cout<<check_palindrome(str2)<<endl;
   cout<<check_palindrome(str3)<<endl;
   cout<<check_palindrome(str4)<<endl;




    return 0;
}