#include<iostream>
using namespace std;
void print(int n){
    //base case
    if(n == 0){
        return;
    }

    //Recursive relation
    print(n-1);           // Head Recursion

    cout   << n << endl;
}
int main(){
    
    int n;
    cin >> n;

    cout << endl;

    print(n);
    
    return 0;
}


/*
void print(int n){
    //base case
    if(n == 0){
        return;
    }

     cout   << n << endl;
    
    //Recursive relation
    print(n-1);             //Tail Recursion

}
*/