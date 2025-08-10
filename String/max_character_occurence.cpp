// chracter occurence

#include<iostream>
using namespace std;

char getMaxOcc(string s)
{
   //create an array of count of charaters 
   int arr[26] = {0};

   for(int i = 0; i<s.length(); i++)
   {
     char ch = s[i];

     int number = 0;
     number = ch - 'a';
     arr[number]++;
   }
    
    //find maximum Occ character
     int maxi = -1, ans = 0;
     for(int i=0; i<26; i++)
     {
        if(maxi < arr[i])
        {
              ans = i;
              maxi = arr[i];
        }
     }
     char finalAns = 'a'  + ans;
     return finalAns;
}
int main()
{
   string s = "sampl tst";

    cout << "Max Occurence is a : " << getMaxOcc(s) << endl;

    return 0;
}
