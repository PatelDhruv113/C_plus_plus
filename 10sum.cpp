#include<iostream>
#include<climits>
#include<vector>
#include<algorithm>
using namespace std;

//sum  pairs  of  12 
/*
1 4 
2 3 
*/

void print(vector<vector<int>> arr){
   for(int i=0; i<arr.size(); i++){
      for(int j=0; j<arr[i].size(); j++){
      cout << arr[i][j] << " ";
   }
   cout << endl;
   } 
}
vector<vector<int>> pairSum(vector<int> &arr, int s){

   vector<vector<int>> ans;

   for(int i=0; i<arr.size(); i++){
      for(int j =i+1; j<arr.size(); j++){

         if(arr[i]+arr[j] == s){
            vector<int> temp;
            temp.push_back(min(arr[i],arr[j]));
            temp.push_back(max(arr[i], arr[j]));
            ans.push_back(temp);
         }
      }
   }
   sort(ans.begin(), ans.end());  // sort fun  is that use so much because return value is sorted form
   return ans;
}
int main(){  
  
  vector<int> arr = {1, 2, 3, 4, 5};
  
  
  int s = 5; // select number for sum many 

  vector<vector<int>> result = pairSum(arr,s);

  print(result);
  
   return 0;
}