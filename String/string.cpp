#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int main()
{
     /*
   string str = "apna college";  // only {string} is a overwrite not a {character}
   cout << str << endl;

   str = "hello";
   cout << str << endl;
*/

/*
    string str1 = "dhruv";
    
    cout << str1.length() << endl;
*/

/*
    string str;
    cin >> str;

   cout << "enter a sentence: "<< endl;

   cout << "output: " << str << endl;
*/

/*
   string str;
   cout << "enter a sentence: "<< endl;
   
   getline(cin , str);
    
    cout << "output :" << str << endl;
*/
   
   /*
      string str = "apna college";

    //    for (int i = 0; i < str.length(); i++)
    //    {
    //        cout << str[i] << " ";
    //    }cout << endl;
       
       for(char ch : str){
        cout << ch << " ";
       }
*/
     string str = "apna college";

     reverse(str.begin(), str.end());

     cout << " Reverse output : " << str << endl;

    return 0;
}