//17> Bubble Sort
#include<iostream>
using namespace std;

void bubbleSort(int arr[], int n)
{
    for(int i=0; i<n-1; i++)
    {
        for(int j=0; j<n-i-1; j++) // n-1 pn avi shake OR n OR n-i-1
        {
            if(arr[j] > arr[j+1])
            {
                swap(arr[j], arr[j+1]);
            }
        }
    }
}

int main()
{
    int arr[6] = {10, 1, 7, 6, 14, 9};
      
    bubbleSort(arr, 6);

    for(int i=0; i<6; i++)
    {
        cout<< arr[i]<<" ";
    }   
    return 0;
}

/*
void bubbleSort(int arr[], int n)
{ //Already Sorted Array
    for(int i=0; i<n-1; i++)
    {
        bool swapped = false;
        for(int j=0; j<n-i-1; j++) // n-1 pn avi shake OR n OR n-i-1
        {
            if(arr[j]> arr[j+1])
            {
                swap(arr[j], arr[j+1]);
                swapped = true;
            }
        }
        if(swapped == false)
        {
            //alredy sorted array
            break;
        }
    }
}
*/
