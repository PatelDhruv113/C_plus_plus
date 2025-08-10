//Move Zeros
#include<iostream>
#include<vector> 
using namespace std;

void sort_digit_zero(int arr[], int n)
{
    int i = 0;
    for(int j = 0; j<n; j++)
    {
        if(arr[j] != 0)
        {
            swap(arr[j], arr[i]);
            i++;
        }
    }

}
void print(int ans[])
{
    for(int i=0; i<7; i++)
    {
        cout<< ans[i]<<" ";
    }
}
int main()
{
   int arr[7] ={1, 0, 2, 3, 0 , 0, 5};
     
   sort_digit_zero(arr,7);
   
   cout<< "Printing Array: ";

    print(arr);
  
    return 0;
}    