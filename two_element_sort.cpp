// two element sort
#include<iostream>
using namespace std;
void sort(int arr[], int n)
{
    int s = 0;
    int e = n-1;

    while(s<e)
    {
        if(arr[s] == 1 && arr[e] == 0)
        {
            swap(arr[s], arr[e]);
            s++;
            e--;
        }else if(arr[s] == 0 && s<e)
        {
            s++;
        }else{
            e--;
        }
    }
    for(int i=0; i<n; i++)
    {
        cout<< arr[i]<<" ";
    }
}
int main()
{
    int arr[6] = {0, 1, 1, 0, 1, 0};

    sort(arr,6);

    return 0;
}