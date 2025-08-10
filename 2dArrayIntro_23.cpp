#include<iostream>
#include<climits>
using namespace std;

bool isPresent(int arr[][3], int target, int i, int j){

    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){

            if(arr[i][j] == target){
                return 1;
            }
        }
    }
    return 0;
}
 //To print sum row wise
void printRowSum(int arr[][3], int i, int j) {

    /*Sum of Row wise*/
     for(int i=0; i<3; i++){
        int sum = 0;
        for(int j=0; j<3; j++){
          sum += arr[i][j];
        }
        cout << sum << " ";
    }
    cout<<endl;
}
void printColSum(int arr[][3], int i, int j){
    /* Sum for Column Wise*/

    for(int j=0; j<3; j++){
        int sum = 0;
        for(int i=0; i<3; i++){
          sum += arr[i][j];
        }
        cout <<sum << " ";
    }
    cout << endl;
}

int  largestRowsSum(int arr[][3], int i, int j){

    int maxi = INT32_MIN;
    int rowIndex = -1;

    for(int i=0; i<3; i++){
        int sum = 0;
        for(int j=0; j<3; j++){
            sum += arr[i][j];       
        }

        if(sum > maxi){
            maxi = sum;
            rowIndex  = i;
        }
    }
     cout << "The maximum sum is" << maxi << endl;
     return rowIndex;
}
int smallerColSum(int arr[][3], int i, int j)
{
    int mini = INT32_MAX;
    int rowIndex = -1;

    for(int i=0; i<3; i++){
        int sum = 0;
        for(int j=0; j<3; j++){
            sum += arr[j][i];
        }
        if(mini > sum)
        {
            mini = sum;
            rowIndex = i;
        }
    }
    cout << "the minimum index is :" <<mini << endl;
    return rowIndex;
}
int main() {

    int arr[3][3];

    //int arr[3][4] = {1, 2,  3, 4, 5, 6, 7, 8, 9, 0, 4, 5};
    //int arr[3][4] = {{1, 11, 111 , 1111}, {2, 22, 222, 2222}, {3, 33, 333, 3333}};
 
     cout << "Enter the elment : "<< endl;
    
    // taking input -> a row wise
     for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            cin>> arr[i][j];
        }
     }
   

   // taking input ->  a Col  wise

   /* for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            cin>> arr[j][i];
        }
     }
   */

    cout<< "Printing the Array: " << endl; 
     for(int i=0; i<3 ; i++){
        for(int j=0; j<3; j++){
            cout<< arr[i][j] << " ";
        }
        cout << endl;
     }

/*
     cout<< "Enter a target element : "<<endl;
     int target;
     cin >> target;

     if(isPresent(arr, target, 3, 3)) {
        cout << "Element is found" <<endl;
     } else {
        cout<< "Not Found";
     }

     cout<< "Print Row Sum : "<<endl;

     printRowSum(arr, 3, 3);
*/

     cout << "Print Column Wise: "<<endl;
     printColSum(arr, 3, 3);
     cout << "The largest Element Index :"<<largestRowsSum(arr, 3, 3);

    int result = smallerColSum(arr, 3, 3);
   cout << "small col sum is: " << result << endl; 
    return 0;
}