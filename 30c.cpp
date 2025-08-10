#include<iostream>
using namespace std;

//InLine   Function
// Use ->  only  1 line , 2-3 line mate teni Marzi , 3 line above not work

// inline fun  same as #define macro
inline int  getMax(int& a, int& b){
   return (a>b) ? a : b;
}
int main(){

    int a=1, b=2;
    int ans = 0;

    ans = getMax(a, b);
    cout << ans << endl;

    a = a + 3;
    b = b + 1;
   
    ans = getMax(a, b);
    cout << ans << endl;
 
 
 
 
 
 
 
 
    return 0;
}