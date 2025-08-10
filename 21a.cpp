 //Rotate Array is a replace element depend on k value 
#include<iostream>
#include<vector>
using namespace std;

vector<int> rotate(vector<int>& nums, int k) {
    vector<int> temp(nums.size());

    for(int i=0; i<nums.size(); i++) {
        temp[(i+k)%nums.size()] = nums[i];
    }
    //copy temp into nums because it's a temp is new array and if not replace in old arrays
    nums = temp;
    return nums;
}

void print(vector<int> nums) {
    for(int i=0; i<7; i++) {
        cout<< nums[i]<<" ";
    }
}

int main() {
    vector<int> nums = {1, 2, 3, 4, 5, 6, 7};

    
    vector<int> ans = rotate(nums, 3);

    print(ans);
    return 0;
}

/*void moves(int arr[], int n, int k){
 
  int temp[4];
  for(int i=0; i<n; i++){
     temp[(i+k)%n] = arr[i];
  }
  arr = temp;

 for(int i=0; i<n; i++){
   cout<< arr[i]<<" ";
 }
}

int main(){
  int arr[4] = {1, 2, 3, 4};

   moves(arr, 4, 2);
 
   return 0;
}*/