//how many times appear element in array
#include<iostream>
using namespace  std;

int main()
{
  int n;
  cout << " n:";
  cin >> n;   //5
  int arr[n];
  for(int i=0; i<n; i++)
  {
     cin >> arr[i];  
  }
  //precompute
  int hash[13] = {0};
  for(int i=0; i<n; i++){
    hash[arr[i]] += 1;
  }

  int q;
  cin >> q;   //5 any number then appear in array
  while (q--)
  {
    int number;
    cin >> number;
    //fetch
    cout << hash[number] << endl;
  }
  
  

  return 0;
}