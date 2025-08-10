#include<iostream>
using namespace std;

const int N = 3;

// Reverse a single row
void reverse(int arr[], int size)
{
    int s = 0, e = size - 1;
    while (s < e)
    {
        swap(arr[s++], arr[e--]);
    }
}

// Rotate the matrix 90° clockwise
void rotate(int arr[][N], int rows, int cols)
{
    // Transpose the matrix
    for(int i = 0; i < rows; i++)
    {
        for(int j = i + 1; j < cols; j++)
        {
            swap(arr[i][j], arr[j][i]);
        }
    }

    // Reverse each row
    for(int i = 0; i < rows; i++)
    {
        reverse(arr[i], cols);
    }
}

// Print matrix
void printMatrix(int arr[][N], int rows, int cols)
{
    for(int i = 0; i < rows; i++)
    {
        for(int j = 0; j < cols; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

int main()
{
    int arr[N][N] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    cout << "Original matrix:" << endl;
    printMatrix(arr, N, N);

    rotate(arr, N, N);

    cout << "\n90° rotated matrix:" << endl;
    printMatrix(arr, N, N);

    return 0;
}
  