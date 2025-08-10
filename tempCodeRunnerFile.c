#include<iostream>
using namespace std;

int firstOccurence(int *arr, int s, int e, int key)
{
    //base case 
    if(s > e)
       return 0;

    int mid =  s + (e-s) / 2;
    int ans = -1;

    if(arr[mid] == key){
        ans = mid;
        return ans;
       e = mid - 1;   
    }else if(arr[mid] < key){
        return firstOccurence(arr, mid+1, e, key);
    }else{
        return firstOccurence(arr, 0, mid-1, key);
    }

} 
int lastOccurence(int *arr, int s, int e, int key)
{
    //base case 
    if(s > e)
       return 0;

    int mid =  s + (e-s) / 2;
    int ans = -1;

    if(arr[mid] == key){
        ans = mid;
        return ans;
       s = mid + 1;   
    }else if(arr[mid] < key){
        return firstOccurence(arr, mid+1, e, key);
    }else{
        return firstOccurence(arr, 0, mid-1, key);
    }

} 
int main(){

   int arr[7] = {1, 2, 3, 3, 3, 3, 5};
   int key = 3;
   int size = 7;

   cout << "firstOccurence: " << firstOccurence(arr, 0, size,  key) << endl;   
   cout << "last Occurence: " <<lastOccurence(arr,  0, size,  key) << endl;




  

 




    return 0;
}