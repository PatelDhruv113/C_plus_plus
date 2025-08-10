#include<iostream>
using namespace std;

int linearSearch(int arr[], int size,int key)
{
     for(int i=0; i<size; i++)
     {
         if(arr[i] == key)
         {
             return 1;
         }
     }
    return 0;

}
int main()
{
     int arr[5] = {2, 3, 1, 4, 6};
    
     int found = linearSearch(arr,5,7);
     //printArray(arr,5,4);
     if(found)
     { 
        cout<< "key is present";
     }
     else{
         cout<< "key is not present";
     }

     return 0;
}