// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int students;
    int teamSize = 0;

    cout << "Enter number of students: ";
    cin >> students;

    for (int i = 2; i < students; i++)
    {
        if (students % i == 0)
        {
            teamSize = i;
            break;
        }
    }

    if (teamSize == 0)
    {
        cout << students
             << " students cannot be split into equal teams.";
    }
    else
    {
        cout << students
             << " students can be split into equal teams." << endl;

        cout << "Smallest team size: " << teamSize;
    }

    return 0;
}