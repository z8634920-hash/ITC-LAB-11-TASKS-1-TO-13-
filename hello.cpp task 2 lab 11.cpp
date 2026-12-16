// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int seats;
    int working = 0, broken = 0;

    cout << "Enter number of seats: ";
    cin >> seats;

    cout << "Working seats: ";

    for (int i = 1; i <= seats; i++)
    {
        if (i % 3 == 0)
        {
            broken++;
            continue;
        }

        cout << i << " ";
        working++;
    }

    cout << endl;
    cout << "Working seats count: " << working << endl;
    cout << "Broken seats: " << broken << endl;

    return 0;
}