#include<iostream>
using namespace std;

/* new keyword used in dynamic memoy allocation*/
int getSum(int *arr, int n){

    int sum = 0;

    for(int i=  0; i<n; i++){
        sum += arr[i];
    }
    return sum;
}
int main(){

    int n;
    cin >> n;

    //variable size array
    int *arr = new int[n];

    //taken input in array
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }

    int ans = getSum(arr, n);

    cout << "answer is : " << ans << endl;
    return 0;
}