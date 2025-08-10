//check if array sorted & rotated or never
#include<iostream>
#include<vector>
using namespace std;

bool check(vector<int>& nums)
{
  int count = 0;
  int n = nums.size();

   for(int i=1; i<n; i++) //i=1 aetala mate rakhyo k i-1 =0-1
   {
     if(nums[i-1] > nums[i])
     {
        count++;
     }
   }

   if(nums[n-1] > nums[0])
      count++;

     
      return count<=1;
}
void print(vector<int> v)
{
    for(int i=0; i<v.size(); i++)
    {
        cout<< v[i] <<" ";
    }
}
int main()
{
    vector<int> nums = {3, 4, 5, 1, 2};

    

    bool result = check(nums);
    vector<bool> ans = { result };
  
   if(result)
   {
    cout<< "arrays sorted & Rotated" <<endl;
   }
   print(nums);
    return 0;
}