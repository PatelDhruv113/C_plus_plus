#include<iostream>
#include<climits>
using namespace std;

 //arr variable je int arr[] ne first block in memory address contains that for call by definition and call by variable are's update

/*void update(int arr[],int n){
     cout << "Inside the function"<< endl;

     //uppdating array's first elements
     arr[0] = 120;

     //printing the array
     for(int i=0; i<3; i++)
     {
         cout<< arr[i] << " ";

     }cout<<endl;
     cout << "Going back to main function";
}
int main(){
    int arr[3] = {1, 2, 3};

    update(arr,3);

    //printing the array
    for(int i=0; i<3; i++)
    {
        cout<< arr[i] <<" ";
    } cout<< endl;
    return 0;
}*/


   //SUM OF ARRAY
/*
   int  main(){
    int size;
    cin>> size;
    int sum = 0;
     int arr[size];
     

     for(int i=0; i<size; i++)
     {
         cin >> arr[i];
         sum = sum + arr[i];
     } 
     cout<< sum;
}*/



//REVERSE ARRAY
  int reverse(int arr[],int n)
  {
     int start = 0;
     int end = n-1;

     while(start<=end)
     {
         swap(arr[start],arr[end]);
         start++;
         end--;
     }
  }
  int printArray(int  arr[], int n)
  {
     for(int i=0; i<n; i++)
     {
         cout<< arr[i]<< " ";
     }  
     cout<< endl;
  }
  int main()
  {
     int arr[6] = {1, 4, 0, 5, -2, 15};
     int brr[5] = {2, 6, 3, 9, 4};

     reverse(arr,6);
     reverse(brr,5);

     printArray(arr,6);
     printArray(brr,5);

     return 0;
  }