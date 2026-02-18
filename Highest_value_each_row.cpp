#include <iostream>
using namespace std;

int main()
{
    const int students = 3;
    const int subjects = 4;
    int marks[students][subjects];

    cout << "Enter marks for 3 students and 4 subjects:\n ";

    for (int row = 0; row < students; row++) 
    {
        cout << "Student " << (row + 1) << ":\n";
        for (int col = 0; col < subjects; col++) 
        {
            cout << " Subject " << (col + 1) << ": ";
            cin >> marks[row][col];
        }
    }
    cout << "Highest mark for each student: " << endl;

    for (int row = 0; row < students; row++) 
    {
        int max = marks[row][0];
        for (int col = 0; col < subjects; col++) 
        {
            if (marks[row][col] > max) 
            {
                max = marks[row][col];
            }
        }
        cout << "Student " << (row + 1) << " highest = " << max << endl;
    }
    return 0;
}
