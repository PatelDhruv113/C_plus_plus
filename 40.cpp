//Recursion RAT
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Function to check if a cell can be visited
bool isSafe(int x, int y, int n, vector<vector<int>>& visited, vector<vector<int>>& m) {
    if ((x >= 0 && x < n) && (y >= 0 && y < n) && (visited[x][y] == 0) && (m[x][y] == 1)){
        return true;
    }else{
        return false; 
    }
}

// Recursive function to find all paths
void solve(vector<vector<int>>& m, int n, vector<string>& ans, int x, int y, vector<vector<int>>& visited, string path) {
    // Base case: reached the destination
    if (x == n - 1 && y == n - 1) {
        ans.push_back(path);
        return;
    }

    // Mark the cell as visited
    visited[x][y] = 1;

    // Move down
    int newx = x + 1;
    int newy = y;
    if (isSafe(newx, newy, n, visited, m)) {
        path.push_back('D');
        solve(m, n, ans, newx, newy, visited, path);
        path.pop_back();
    }

    // Move left
    newx = x;
    newy = y - 1;
    if (isSafe(newx, newy, n, visited, m)) {
        path.push_back('L');
        solve(m, n, ans, newx, newy, visited, path);
        path.pop_back();
    }

    // Move right
    newx = x;
    newy = y + 1;
    if (isSafe(newx, newy, n, visited, m)) {
        path.push_back('R');
        solve(m, n, ans, newx, newy, visited, path);
        path.pop_back();
    }

    // Move up
    newx = x - 1;
    newy = y;
    if (isSafe(newx, newy, n, visited, m)) {
        path.push_back('U');
        solve(m, n, ans, newx, newy, visited, path);
        path.pop_back();
    }

    // Backtrack: unmark the cell as visited
    visited[x][y] = 0;
}

// Function to find all paths from (0, 0) to (n-1, n-1)
vector<string> findPath(vector<vector<int>>& m, int n) {
    vector<string> ans;

    // If the starting cell is blocked
    if (m[0][0] == 0) {
        return ans;
    }

    vector<vector<int>> visited(n, vector<int>(n, 0)); // Initialize visited matrix
    string path = "";
    solve(m, n, ans, 0, 0, visited, path);
    sort(ans.begin(), ans.end()); // Sort the paths
    return ans;
}

// Main function
int main() {
    int n;
    cout << "Enter the size of the matrix (n x n): ";
    cin >> n;

    vector<vector<int>> m(n, vector<int>(n));
    cout << "Enter the matrix (0 for blocked, 1 for open):" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> m[i][j];
        }
    }

    vector<string> paths = findPath(m, n);
    cout << "All possible paths from (0, 0) to (" << n-1 << ", " << n-1 << "):" << endl;
    for (const string& path : paths) {
        cout << path << endl;
    }

    return 0;
}