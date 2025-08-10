//check palindrome a strig using Recursion
#include<iostream>
using namespace std;

int checkPalindrome(string str, int i, int j){

    //base case
    if(i>j)
       return true;

    if(str[i] != str[j]) 
       return false;
    else{
        //Recursive call
        return checkPalindrome(str, i+1, j-1);
    }      
}
int main(){
    
    string name = "abbcbba";
    cout << endl;

    bool isPalindrome = checkPalindrome(name, 0, name.length()-1);
  
    if(isPalindrome){
        cout << "It's a Palindrome" << endl;
    }else{
        cout << "It's not a Palindrome";
    }


   return 0;
}