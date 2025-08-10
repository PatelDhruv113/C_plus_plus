#include<iostream>
using namespace std;

int partition(int arr[], int s, int e)
{
  int pivot = arr[s];
  int cnt = 0;
  for(int i=s+1; i<=e; i++)
  {
    if(arr[i] <= pivot)
    {
       cnt++;
    }
  }

   //place pivot at right position
  int pivotInex = s + cnt;
  swap(arr[pivotInex], arr[s]);

  //left and right wala part smbhal lete h
  int i = s;
  int j = e;

  while( i < pivotInex && j > pivotInex)
  {
    if(arr[i] <= pivot)
    {
      i++;
    }
    
    if (arr[j]>pivot)
    {
      j--;
    }
   
    if(arr[i] > pivot && arr[j] < pivot){
       swap(arr[i++], arr[j--]);
    } 
    
  } 
   return pivotInex;
}

void quickSort(int arr[] , int s, int e)
{
    //base case
    if(s>=e)
      return;

    //partitioon karenge
    int p = partition(arr, s, e);

    //left part sort karenge
    quickSort(arr, s, p-1);

    //right part sort karenge
    quickSort(arr, p+1, e);  
}

int main()
{
  int arr[10] = {2, 4, 1, 6, 9, 9, 9, 9, 9, 9};
  int n = 10;
  
  quickSort(arr, 0, n-1);

  for(int i=0; i<n; i++)
  {
    cout << arr[i] << " ";
  }cout << endl;

  return 0;
}