#include<iostream>
#include<vector>
#include<climits>
using namespace std;

//Swap Alternate
/*void printArray(int arr[], int n)
{
     for(int i=0; i<n; i++)
     {
         cout<< arr[i] << " ";
     }cout<< endl;
}
void swapAlternate(int arr[], int size)
{ 
    for(int i=0; i<size; i+=2)
    {
         if(i+1 < size)
         {
            // int t;
            // t = arr[i];
            // arr[i] = arr[i+1];
            // arr[i+1] = t;

            swap(arr[i], arr[i+1]);
         }
    }
}


int main()
{
    int even[8] = {5, 2, 9, 4, 7, 6, 1, 0};
    int odd[5] = {11, 33, 9, 76, 43};
  
    swapAlternate(even, 8);
    printArray(even,8);

    swapAlternate(odd, 5);
    printArray(odd, 5);

} 
*/

/*
//Find Unique Number

int main()
{
    int arr[5] = {2, 3, 4, 4, 2};
    int ans = 0;

    for(int i=0; i<5; i++)
    { 
        ans = ans ^ arr[i];
    }
    cout << ans;
}
*/
  // Find Duplicate Value
//   int main()
//   {
//      int arr[6] = {2, 1, 2, 3, 4, 5};

//      int ans = 0;
      
//      // XOR ing all array element 
//      for(int i=0; i<6; i++)
//      {
//          ans = ans ^ arr[i];
//      }
//      //XOR[1, n-1]
//      for(int i=0; i<6; i++)
//      {
//          ans = ans ^ i;
//      }
//      cout << ans;
//   }

 
 
  //H.W = Find All Duplicate Value on LeetCode

// /*
   //Intersaction
 void print(vector<int> v)
{
    for(int i=0; i<v.size(); i++)
    {
        cout<< v[i]<<" ";
    }
}

vector<int> findIntersection(vector<int> &arr1, int n, vector<int> &arr2, int m){

   int i=0, j = 0;

   vector<int> ans;
 
   while (i<n && j<m)
   {
      if(arr1[i] == arr2[j]){
         ans.push_back(arr1[i]);
         i++;
         j++;
      }else if(arr1[i] < arr2[j]){
         i++;
      }else
      {
         j++;
      }
   }
   return ans;
}
int main() {
  
vector<int> arr1 = {1, 2, 2, 2, 3, 4};
    int n = 6;

    vector<int> arr2 = {2, 2, 3, 3};
    int m = 4;

    vector<int> result = findIntersection(arr1, n, arr2, m);

    print(result); 


   return 0;
}


//   */