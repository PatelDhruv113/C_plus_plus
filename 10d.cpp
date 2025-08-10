#include<iostream>
using namespace std;

void print(int arr[], int n){
    for(int i=0; i<n ;i++){
        cout << arr[i] << " ";
    }
}
void sortArray(int *arr, int n){
    int i = 0;
    int j = n-1;

    while(i< j){
    while(i<j && arr[i] == 1 && arr[j] == 0){
        swap(arr[i], arr[j]);
        i++;
        j--;
    }       
    while(arr[i] == 0 && i<j){
        i++;
    }
    while (arr[j] == 1 && i<j)
    {
        j--;
    }
    
    
  }
}
int main() {
   
   int arr[6] = {0, 1, 1, 0, 0, 1};

   sortArray(arr, 6);
    
   print(arr, 6);  
    return 0;
}