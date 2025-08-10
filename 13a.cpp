//First and Last Position Occurence Of An Element In Sorted Array.
#include<iostream>
using namespace std;
int firstOcc(int arr[], int n, int key)
{
    int s = 0, e = n-1;
    int mid = s + (e-s) / 2;
    int ans = -1;
    while(s<=e)
    {
         if(arr[mid] == key)
         {
            ans = mid;
            e = mid - 1;
         }
         else if(key > arr[mid]){//Right me jao
            s = mid + 1;
         }
         else if(key < arr[mid]){//Left
             e = mid - 1;
         }
         mid = s + (e-s)/2;
    }
    return ans;
}
int lastOcc(int arr[], int n, int key)
{
    int s = 0, e = n-1;
    int mid = s + (e-s) / 2;
    int ans = -1;
    while(s<=e)
    {
         if(arr[mid] == key)
         {
            ans = mid;
            s = mid + 1;
         }
         else if(key > arr[mid]){//Right me jao
            s = mid + 1;
         }
         else if(key < arr[mid]){//Left
             e = mid - 1;
         }
         mid = s + (e-s)/2; //Update Mid
    }
    return ans;
}

int main()
{
    int even[11] = {1, 2, 3, 3, 3, 3, 3, 3, 3, 3, 5};

    cout<< "First Occurence of 3 is at Index" << firstOcc(even,11,3) << endl;

    cout<< "Last Occurence of 3 is at Index" << lastOcc(even,11,3) << endl;

     // Another Practical is a find out total number of occurence  using a binary search OR we are use Linear Search
     int totalnumber = (lastOcc(even, 11, 3) - firstOcc(even, 11, 3)) + 1;
     cout<< "Total number of Occurence of 3 is :"<< totalnumber;

    return 0;
}