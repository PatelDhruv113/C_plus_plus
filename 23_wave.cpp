#include<iostream>
#include<vector>
using namespace std;

vector<int> wavePrint(const vector<vector<int>>& arr)
{   
   vector<int> ans;
   
    int rows = arr.size();
    int cols = arr.size()-1;

    for(int j=0; j<4; j++)
    {
        if(j&1)
        {
            //odd index : bottom to top
            for(int i=rows-1; i>=0; i--)
            {
                ans.push_back(arr[i][j]);
            }
        }else{
            //even Index : top to bottom
            for(int i=0; i<rows; i++)
            {
                ans.push_back(arr[i][j]);
            }
        }
    }
    return ans;
}
void print(const vector<int> v)
{
   for(int num : v)
   {
    cout << num <<" ";
   }
   
   cout << endl;
}

int main()
{
 
  vector<vector<int>>  arr= {
     {1, 2, 3, 4},
     {5, 6, 7, 8},
     {9, 10, 11, 12}
     };
   
  vector<int> v =  wavePrint(arr);

  print(v); 
   
    return 0;
}