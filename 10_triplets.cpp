#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

//sum triplet pairs  of  12 
/*
1 5 6 
      
2 3 7 
      
2 4 6 

3 4 5
*/

void print(vector<vector<vector <int>>> &arr){

    for(int i=0; i<arr.size(); i++){
        for(int j=0; j<arr[i].size(); j++){
            for(int k=0; k<arr[i][j].size(); k++){
                cout << arr[i][j][k] << " ";
            }
            cout << endl;
        }
        cout << endl;
    }
}

vector<vector<vector<int>>> sumTriplet(vector <int> &arr, int t){

    vector<vector<vector<int>>> ans;

    for(int i=0; i<arr.size(); i++){
        for(int j=i+1; j<arr.size(); j++){
            for(int k=j+1; k<arr.size(); k++){

                int sum = arr[i] + arr[j] + arr[k]; 
                if(sum == t){
                   vector<int> temp = {arr[i], arr[j], arr[k]};
                   sort(temp.begin(), temp.end());
                   ans.push_back({temp});
                }
            }
        }
    }
    sort(ans.begin(), ans.end());
    return ans;
}


int main() {

    vector<int> arr = {1, 2, 3, 4, 5, 6, 7};

    int t = 12;

    vector<vector<vector<int>>> result = sumTriplet(arr, t);

    print(result);

return 0;
}
