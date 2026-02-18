#include <iostream>
using namespace std;

int main()
{
    const int max_row = 3;
    const int max_col = 4;

    int seats[max_row][max_col];

    cout << "Enter roll numbers for a 3X4 seating chart: " << endl;

    for (int row = 0; row < max_row; row++) 
    {
        for (int col = 0; col < max_col; col++) 
        {
            cout << "Seat [" << row << "][" << col << "]: ";
            cin >> seats[row][col];
        }
    }

    cout << "Seating Chart: " << endl;

    for (int row = 0; row < max_row; row++) 
    {
        for (int col = 0; col < max_col; col++) 
        {
            cout << seats[row][col];
        }
        cout << endl;
    }

    return 0;
}
