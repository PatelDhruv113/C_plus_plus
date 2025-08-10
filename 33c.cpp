//Binary Search using Recursion
#include<iostream>
using namespace std;

void print(int arr[], int s, int e){
    for(int i=s; i<=e; i++){
        cout << arr[i] << " ";
    }cout << endl;
}
bool binarySearch(int *arr, int s, int e, int k){
      cout << endl;
      print(arr, s, e);

     //element not found - Base case
     if(s > e)
        return false;      
     
     int mid = s + (e-s)/2;
     cout << "Mid Element is "<< arr[mid] << endl     ;

     //element found - Base case
     if(arr[mid] == k)
        return true;     

     if(arr[mid] < k){
       return  binarySearch(arr, mid+1, e, k); //right part
     }
     else{
       return  binarySearch(arr, s, mid-1, k); //left part
     } 

}
int main(){
    
    int arr[11] = {2, 4, 6, 10, 14, 18, 22, 38, 49, 55, 222};
    int size = 11;
    int key = 222;

    cout << "Present or Not " <<  binarySearch(arr, 0, size-1, key) << endl;
    
    // if(ans){
    //     cout << "Key Absent" << endl;
    // }else{
    //     cout << "Key Present" << endl;
    // }
    return 0;
}