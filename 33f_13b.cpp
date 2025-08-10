// Find Peak Element using recursion in Binary Search
#include<iostream>
using namespace std;

void print(int arr[], int s, int e){
for(int i=s; i<=e; i++){
    cout << arr[i] << " ";
}cout << endl;
 }
int peakElement(int arr[], int s, int e){
   print(arr, s, e);
    //base case
    if(s == e)
          return e;
    
    int mid = s + (e-s)/2;

    //base case
    if(arr[mid] > arr[mid - 1] && arr[mid] > arr[mid + 1]) {
        return mid;
    }

    if(arr[mid] < arr[mid]+1)
    {
        return peakElement(arr, mid+1, e);
    }else{
        return peakElement(arr, s, mid);
    }      
}
int main()
{
    int arr[4] = {3, 4, 5, 1};
    int size = 4;

    cout << "peak ele: " << peakElement(arr,0 , size-1);
    return 0;
}