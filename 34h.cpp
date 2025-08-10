#include<iostream>
using namespace std;
//insertion sort using recursion

void sortArray(int arr[], int n)
{
   if(n==0 || n==1)
   {
      return;
   }

   for(int i=1; i<n; i++)
   {     
      int temp = arr[i];
      int j = i-1;
      for(; j>=0; j--)
      {
         if(arr[j] > temp)
         {
            arr[j+1] = arr[j];
         }else{
            break;
         }
         
      }
      arr[j+1] = temp;
   }
   sortArray(arr, n-1);
}

int main()
{

  int arr[5] = {64, 25, 12, 22, 11};

  sortArray(arr, 5);

  for(int i=0; i<5; i++)
  {
   cout  << arr[i] << " ";
  }cout << endl;
  return 0;
}