#include<iostream>
using namespace std;


void colSum(int arr[][3], int i, int j)
{
    cout << "Printing Col wise Sum :-> "  << endl;

    for(int j=0; j<3; j++)
    {
            int sum = 0;
         for(int i=0; i<3; i++)
         {
              sum += arr[i][j];
         }
         cout << sum << " ";
    }
}


void rowSum(int arr[][3], int i, int j)
{
    cout << "Printing row wise Sum :-> " << endl;
       for(int i=0; i<3; i++)
       {
          int sum = 0;
          for(int j=0; j<3; j++)
          {
             sum += arr[i][j];
          }
          cout << sum << " ";
       } 
}

int main()
{

    int arr[3][3];

    cout << "Enter Elementes : " << endl;

    for(int i=0; i<3; i++)
    {
        for(int j=0; j<3; j++)
        {
              cin >> arr[i][j];
        }
    }


    cout << "Print the Elementes : " << endl;

    for(int i=0; i<3; i++)
    {
        for(int j=0; j<3; j++)
        {
             cout << arr[i][j] << " ";
        }cout << endl;
    }

    rowSum(arr, 3, 3);
    cout << endl;
    colSum(arr, 3, 3);
    
    return 0;
}