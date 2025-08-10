#include<iostream>
using namespace std;
//Array is Sorted

void print(int arr[], int n){
    for(int i=0; i<n; i++){
    cout << arr[i] << " ";
    }cout << endl;
}

bool isSorted(int *arr, int size){  //or int arr[]
    print(arr, size);

    //base case
    if(size == 0 || size == 1){
        return true;
    }

    if(arr[0] > arr[1])
        return false;
    else{
        return isSorted(arr+1, size-1);
    }    
}

int main(){
    int arr[5] =  {2, 4, 7, 8, 9};
    int size = 5;

    bool ans = isSorted(arr, size);

    if(ans){
        cout << "Array is Sorted" << endl;
    }else{
        cout  << "Array not Sorted" << endl;
    }
    return 0;
}