//Swap Alternate
#include<iostream>
using namespace std;

int alternate(int arr[],int n)
{
    for(int i=0; i<n; i+=2)
    {
        if(arr[i] < arr[i+1])
        {
            swap(arr[i], arr[i+1]);
        }
    }
    for(int i=0; i<n; i++)
    {
        cout<< arr[i]<<" ";
    }

       
    return 0;
}
int main()
{
   int arr[6] = {1, 2, 3, 4, 5, 6};
   
   cout<<"result is:"<< alternate(arr, 6);

         return 0;
}
