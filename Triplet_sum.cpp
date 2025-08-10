#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

void triplet(int arr[], int n, int sum)
{
    
     vector<pair<int, pair<int, int>>> pairs;

    for(int i=0; i<n; i++)
    {
        for(int j=i+1; j<n; j++)
        {
           for(int k = j+1; k<n; k++)
           {
              if(arr[i] + arr[j] + arr[k] == sum)
              {
                 pairs.push_back(make_pair(arr[i], make_pair(arr[j], arr[k])));
              }
           }
        }
    }
    for(auto p : pairs)
    {
        cout<< p.first <<" "<<p.second.first<<" "<<p.second.second<<endl;
    }
}
int main()
{
    int arr[5] = {1, 2, 3, 4, 5};

    cout << "Triplet sum:" << endl;
    triplet(arr, 5, 9); 
    return 0;
}