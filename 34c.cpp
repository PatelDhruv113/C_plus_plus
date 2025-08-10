// Exponent Using Recursion
#include<iostream>
using namespace std;

int power(int a, int b){
    //base case
    if(b == 0)
       return 1;
    if(b == 1)
       return a;

    //Recursive Call
    int ans = power(a, b/2);

    //if b i even
    if(b%2 == 0){
        return ans * ans;   
    }else{
       //if b is odd
       return a * ans * ans;
    }      
}
int main()
{
   int a, b;
   cin >> a >> b;
   cout <<  endl;
   cout << power(a, b);
   return 0;   
}