#include<iostream>
using namespace std;

int fibonaaci(int n){
    
    //base case
    if(n == 0){
        return 0;
    }
    if(n == 1){
        return 1;
    }
    
      
    return fibonaaci(n-1) + fibonaaci(n-2);
     
}

int main(){

   int n;
   cin >> n;
   int sum = 0;
  
    while(fibonaaci(sum) <= n){
        cout << fibonaaci(sum) << " ";
        sum++;
    }
   
}