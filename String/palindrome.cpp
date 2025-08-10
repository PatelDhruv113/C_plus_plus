#include<iostream>
using namespace std;

// bool isAlphaNum(char ch)
// {
//   if (ch>='0' && ch<='9' || (tolower(ch)>='a' && tolower(ch)<='z')){
//     return true;
//   }
//     return false;
// }

// iswalnum() function is use a for check alphanumeric

bool  sentencePalindrome(string s)
{
   int st = 0, e = s.length()-1;

   while (st<=e)
   {
     if (!iswalnum(s[st]))
     {
        st++;
     }
     if(!iswalnum(s[e]))
     {
        e--;
     }
     if(tolower(s[st]) != tolower(s[e]))
     {
         return false;
     }else{
        st++;
        e--;
     }
   }
   return true;
}

int main()
{
    string s = "race car";

    bool found = sentencePalindrome(s);

    if(found){
        cout << " Palindrome";
    }else{
        cout << "Not Palindrome";
    }

    return 0;
}