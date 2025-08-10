//map
#include<iostream>
#include<map>
using namespace std;

int main()
{
    int n;
    cout << "n: " << endl;
    cin >> n;
    int arr[n];
    for(int i=0; i<n; i++)
    {
        cin >> arr[i];
    }
    //pre compute
    map<int, int> mpp;
    for (int i = 0; i < n; i++)
    {
        mpp[arr[i]]++;
    }
    //iterate in the map 
    // for(auto it : mpp){
    //     cout << it.first << "->" << it.second << endl;
    // }
    int q;
    cout << "q:" << endl;
    cin >> q;
    while (q--)
    {
       int number;
       cin >> number;
       //fetch
    cout << mpp[number]++  << endl;
    }
    
    return 0;
}