// Sum Of Array using Recursion
#include<iostream>
using namespace std;

void print(int arr[], int n){
    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }cout <<  endl;
}
int sumArray(int *arr, int size)
{    
    print(arr,size);
    //base case
    if(size == 0)
        return 0;
    if(size == 1)
        return arr[0];
     
    int remainingpart = sumArray(arr+1, size-1); 
    int sum =arr[0] + remainingpart;  
    return sum;
}
int main(){

    int arr[5] = {3, 2, 5, 1, 6};
    int size = 5;

    cout << "Sum of Array:" << sumArray(arr, size);
}