//subsets
#include<iostream>
#include<vector>
using namespace std;

void solve(vector<int> nums, vector<int> output, int index, vector<vector<int>>& ans){
    //base case
    if(index >= nums.size()){
        ans.push_back(output);
        return;
    }

    //exclude
    solve(nums, output, index+1, ans);

    //include
    int element = nums[index];
    output.push_back(element);
    solve(nums, output, index+1, ans);
}

vector<vector<int>> subsets(vector<int>& nums){
    vector<vector<int>> ans;
    vector<int> output;
    int index = 0;
    solve(nums, output, index, ans);
    return ans;
}

void print(vector<vector<int>> v) {
    for (int i = 0; i < v.size(); i++) {
        cout << "{ ";
        for (int j = 0; j < v[i].size(); j++) {
            cout << v[i][j] << " ";
        }
        cout << "} ";
    }
    cout << endl; // For better formatting
}

int main()
{
    vector<int> nums = {1, 2, 3};
    
    vector<vector<int>> result = subsets(nums);

    print(result);

    return 0;
}