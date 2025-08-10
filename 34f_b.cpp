#include<iostream>
using namespace std;
bool checkPalindrome(string str, int i){

  //base case 
  if(i> str.length()/2)
     return true;

  if(str[i] != str[str.length()-1-i]){
    return false;
    }else{
    return checkPalindrome(str, i+1);
  }
  
}
int main()
{
    string name = "dhruv";
    cout <<  endl;

    bool isPalindrome = checkPalindrome(name, 0);

    if(isPalindrome){
      cout << " Palindrome";
    }else {
      cout << "not palindrome";
    }
  return 0;
}