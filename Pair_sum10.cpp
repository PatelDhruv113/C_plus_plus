#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

void pairSum(int arr[], int n, int sum)
{
    vector<pair<int, int>> pairs;

    for(int i = 0; i < n; i++)
    {
        for(int j = i + 1; j < n; j++)
        {
            if(arr[i] + arr[j] == sum)
            {
                pairs.push_back(make_pair(arr[i], arr[j]));
            }
        }
    }

    for(auto p : pairs)
    {
        cout << p.first << " " << p.second << endl;
    }
}

int main()
{
    int arr[5] = {1, 2, 3, 4, 5};

    cout << "Pair sum:" << endl;
    pairSum(arr, 5, 5);

    return 0;
}