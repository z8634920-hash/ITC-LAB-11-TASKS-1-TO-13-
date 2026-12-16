// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int A, B;

    cout << "Enter Bus A interval (minutes): ";
    cin >> A;

    cout << "Enter Bus B interval (minutes): ";
    cin >> B;

    cout << "Minutes checked: ";

    for (int i = 1; i <= 100; i++)
    {
        cout << i << " ";

        if (i % A == 0 && i % B == 0)
        {
            cout << endl;
            cout << "Both buses meet at minute: " << i;
            break;
        }
    }

    return 0;
}