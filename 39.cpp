#include <iostream>
#include <vector>
using namespace std;

void solve(vector<int> nums, vector<vector<int>>& ans, int index) {
    // Base case
    if (index >= nums.size()) {
        ans.push_back(nums);
        return; // Add return here
    }

    for (int j = index; j < nums.size(); j++) {
        swap(nums[index], nums[j]); // Swap to create a new permutation
        solve(nums, ans, index + 1); // Recursive call
        swap(nums[index], nums[j]); // Backtrack to restore original array
    }
}

vector<vector<int>> permute(vector<int>& nums) {
    vector<vector<int>> ans;
    int index = 0;
    solve(nums, ans, index);
    return ans;
}

int main() {
    vector<int> nums;
    int n, num;

    cout << "Enter the number of elements: ";
    cin >> n; // Read the number of elements   //3

    cout << "Enter the elements: " << endl;  // 1 2 3
    for (int i = 0; i < n; i++) {
        cin >> num;
        nums.push_back(num); // Read each element into the vector
    }

    vector<vector<int>> permutes = permute(nums);

    cout << "Permutations: " << endl;
    for (const auto& perm : permutes) {
        for (int i : perm) {
            cout << i << " "; // Print each permutation
        }
        cout << endl; // New line for each permutation
    }

    return 0;
}