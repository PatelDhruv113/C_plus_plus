#include<iostream>
using namespace std;

//Default Arguments  = agar koi ae value aapi hashe to print kari daish , nahitar niche apel value ne print kari daish start = 2

/*Default Argument Condition => Rigth mode se start karo Ex:(start ---> n --> arr)*/

void print(int arr[], int n, int start = 2){ // this is default arguments

    for(int i = start; i<n; i++){
        cout << arr[i]  << endl;
    }
}
int main() {

   int arr[5] = {1, 4, 7, 8, 9};

   int size = 5;

   print(arr, size);
   cout <<  endl;
   print(arr, size, 4);

   
    return 0;
}