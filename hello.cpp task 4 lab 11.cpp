// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int amount;
    int count = 0, invalid = 0, total = 0;

    while (true)
    {
        cout << "Enter sale amount (0 to finish): ";
        cin >> amount;

        if (amount == 0)
        {
            break;
        }

        if (amount < 0)
        {
            cout << "Invalid entry ignored." << endl;
            invalid++;
            continue;
        }

        total += amount;
        count++;
    }

    cout << "Valid sales entered: " << count << endl;
    cout << "Total sales: " << total << endl;
    cout << "Invalid entries: " << invalid << endl;

    return 0;
}