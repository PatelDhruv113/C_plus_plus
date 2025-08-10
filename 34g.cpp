#include<iostream>
using namespace std;

//bubble sort useing Recursion

void print(int arr[], int n){
    for(int i=0; i<5; i++){
        cout << arr[i] << " ";
    }cout << endl;
} 

void sortArray(int *arr, int n){
    print(arr, n);
   //base case
   if(n == 0 || n == 1){
      return;
   }

   //process
   for(int i=0; i<n; i++){
      int minIndex = i;

      for(int j = i+1; j<n; j++){
         if(arr[j] < arr[minIndex]){
            minIndex = j;
         }
        swap(arr[i], arr[minIndex]);
      }
   }
   sortArray(arr, n-1);
}
int main(){
 
    int arr[5] = {64, 25, 12, 22, 11};

    sortArray(arr, 5);

    for(int i=0; i<5; i++){
        cout << arr[i] << " ";
    }cout << endl;
    return 0;
}