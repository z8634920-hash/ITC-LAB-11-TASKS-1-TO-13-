// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int guests;
    unsigned long long factorial = 1;

    cout << "Enter number of guests: ";
    cin >> guests;

    for (int i = 1; i <= guests; i++)
    {
        factorial = factorial * i;
    }

    cout << "Seating arrangements for "
         << guests << " guest(s): " << factorial;

    return 0;
}