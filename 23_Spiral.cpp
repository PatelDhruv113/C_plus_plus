#include<iostream>
#include<vector>
using namespace std;

vector<int> spiralOrder(vector<vector<int>> & matrix)
{
    vector<int> ans;

    int row =  matrix.size();
    int col = matrix[0].size();

    int count = 0;
    int total = row*col;

    //index initialization
    int startingRow = 0;
    int startingcol = 0;
    int endingRow = row-1;
    int endingCol = col-1;

    while(count < total)
    {
        //print starting row
        for(int index = startingcol;count < total && index<=endingCol; index++)
        {
        ans.push_back(matrix[startingRow][index]);
        count++;      
        }
        startingRow++;

        //print ending column
        for(int index = startingRow; count < total && index<=endingRow; index++)
        {
            ans.push_back(matrix[index][endingCol]);
            count++;
        }
        endingCol--;

        //print ending Row
        for(int index = endingCol; count < total && index>=startingcol; index--)
        {
            ans.push_back(matrix[endingRow][index]);
            count++;
        }
        endingRow--;

        //print starting Col
        for(int index = endingRow; count < total && index>=startingRow; index++)
        {
            ans.push_back(matrix[index][startingcol]);
            count++;
        }
        startingcol++;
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
     {1, 2, 3},
     {4, 5, 6},
     {7, 8, 9}
     };
    
    vector<int> v = spiralOrder(arr);
    print(v);
    return 0;
}