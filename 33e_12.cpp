#include<iostream>
using namespace std;

// first & last Occurences using Recursion

void print(int arr[], int s, int e){
    for(int i=s; i<e; i++){
        cout << arr[i] << " ";
    }cout << endl;
}
int firstOccurence(int arr[], int s, int e , int key){
    // print(arr, s, e);

    //base case
    if(s > e)
      return 0;
    int mid = s + (e-s)/2;        
    // cout << "arr mid: " <<arr[mid] <<  endl;   
    int ans = -1;
    if(arr[mid] == key){
         ans = mid;
        e = mid -1;
    }else if(arr[mid] > key){
          return firstOccurence(arr, mid+1, e, key);   
    }else{
        return firstOccurence(arr, s, mid-1, key);
    }
}
int lastOccurence(int arr[], int s, int e, int key){
    // print(arr, s, e);
    //base case
    if(s > e)
        return 0;
    int mid = s + (e-s)/2;
    // cout << "arr mid : " << arr[mid] << endl;
    int ans = -1;
    if(arr[mid] == key){
        ans = mid;
        s = mid + 1;
    }else if(arr[mid] < key){
        return lastOccurence(arr, mid+1, e, key);
    }else{
        return lastOccurence(arr, s, mid-1, key);
    }    
}
int main(){

   int arr[7] = {1, 2, 3, 3, 3, 3, 5};
   int key = 3;
   int size = 7;

   cout << "firstOccurence: " << firstOccurence(arr, 0, size-1,  key) << endl;   
   cout << "last Occurence: " <<lastOccurence(arr,  0, size-1,  key) << endl;

    return 0;
}