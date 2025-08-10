//Selection Sort 
#include<iostream>
using namespace std;
void selectionSort(int arr[], int n)
{
    for(int i=0; i<n-1 ; i++)
    {
        int minIndex = i;
        for(int j= i+1; j<n ; j++)
        {
            if(arr[minIndex] > arr[j])
            {
                swap(arr[minIndex], arr[j]); 
            }
        }
    }
}
int main()
{
    int arr[5] = {6, 2, 8, 4, 10};
    
     selectionSort(arr, 5);

     for(int i=0; i<5; i++)
     {
        cout<< arr[i]<<" ";
     }
    return 0;
}