#include <iostream>
using namespace std;

int main()
{
    const int max_row = 2;
    const int max_col = 3;

    int table_A[max_row][max_col];
    int table_B[max_row][max_col];

    cout << "Enter values for matrix A (2x3):" << endl;

    for (int row = 0; row < max_row; row++) 
    {
        for (int col = 0; col < max_col; col++) 
        {
            cout << "A[" << row << "][" << col << "]: ";
            cin >> table_A[row][col];
        }
    }

    for (int row = 0; row < max_row; row++) 
    {
        for (int col = 0; col < max_col; col++) 
        {
            table_B[row][col] = table_A[row][col];
        }
    }

    cout << "\nMatrix B (copy of A): " << endl;

    for (int row = 0; row < max_row; row++) 
    {
        for (int col = 0; col < max_col; col++) 
        {
            cout << table_B[row][col] << "\t";
        }
        cout << endl;
    }
    return 0;
}

