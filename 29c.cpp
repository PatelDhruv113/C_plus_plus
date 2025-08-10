#include<iostream>
using namespace std;

int main(){
     //Jagged Array
    
    int row = 3;
    int** jaggedArray = new int*[row];

       jaggedArray[0] = new int[2] {1,2};
       jaggedArray[1] = new int[3] {3, 4, 5};
       jaggedArray[2] = new int[4] {6, 7, 8};

      for(int i=0; i<row; i++){
        for(int j=0; j<i+2; j++){
          cout << jaggedArray[i][j] << " ";
        }
        cout << endl;
      }

      for(int i=0; i<row; i++){
        delete[] jaggedArray[i];
      }

    return 0;
}