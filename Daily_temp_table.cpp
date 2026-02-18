#include <iostream>
using namespace std;

int main()
{
    const int max_row = 3;
    const int max_col = 4;

    int temp[max_col][max_row];

    cout << "Enter temperatures for 3 cities over 4 days: " << endl;

    for (int row = 0; row < max_row; row++) 
    {
        cout << "City " << (row + 1) << ":\n";
        for (int col = 0; col < max_col; col++) 
        {
            cout << "  Day " << (col + 1) << ": ";
            cin >> temp[row][col];
        }
    }
    cout << "\nTemperature Table: " << endl;

    for (int row = 0; row < max_row; row++) 
    {
        for (int col = 0; col < max_col; col++) 
        {
            cout << temp[row][col] << "\t";
        }
        cout << endl;
    }
    return 0;
}

