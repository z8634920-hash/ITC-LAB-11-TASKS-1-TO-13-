// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int months;
    int a = 0, b = 1, next;
    int total = 0;

    cout << "Enter number of months: ";
    cin >> months;

    cout << "Rabbit pairs each month: ";

    for (int i = 1; i <= months; i++)
    {
        cout << a << " ";

        total += a;

        next = a + b;
        a = b;
        b = next;
    }

    cout << endl;
    cout << "Total of all months: " << total;

    return 0;
}