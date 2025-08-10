#include<iostream>
using namespace std;


int intersaction(int arr1[], int n,  int arr2[], int m)
{
     int i=0,j=0;
    while(i<n && j<m)
    {
            if(arr1[i] == arr2[j])
            {
                cout<< arr1[i]<<" ";
                i++;
                j++;
                break;
            }
            else if(arr1[i]>arr2[j])
            {
                j++;
            }
            else{
                i++;  
            }
        }

    
    return 0;
}
int main()
{
  int arr1[3] = {1, 2, 3};
  int arr2[2] = {3,4};

  int result = intersaction(arr1,3,arr2,2);

  cout<<" intersaction array is:" << result <<endl;
}