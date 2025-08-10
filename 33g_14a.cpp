// Find  Pivot Element using recursion in Binary Search
#include<iostream>
using namespace std;

int pivotElement(int arr[], int s, int e)
{
    //base case
    if(s == e)
       return s;
    
    if(arr[s] < arr[e])
       return 0;   

    int mid = s + (e-s)/2;
     
    if(arr[mid] >= arr[0]){
        return pivotElement(arr, mid+1, e);
    }else{
        return pivotElement(arr, s, mid-1);
    }
}
int main(){
    // int arr[5] = {3, 8, 10, 17, 1};
    int arr[5] = {1, 2, 3, 7, 9};
    int size = 5;
    cout << "Pivot Element : " << pivotElement(arr, 0, size-1);
    return 0;
}