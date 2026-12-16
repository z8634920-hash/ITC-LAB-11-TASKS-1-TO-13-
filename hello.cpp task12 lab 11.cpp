// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int first, last;
    int count = 0;
    int isPrime;

    cout << "Enter first ID: ";
    cin >> first;

    cout << "Enter last ID: ";
    cin >> last;

    cout << "Special IDs between " << first
         << " and " << last << ": ";

    for (int i = first; i <= last; i++)
    {
        isPrime = 1;

        if (i <= 1)
        {
            isPrime = 0;
        }

        for (int j = 2; j < i; j++)
        {
            if (i % j == 0)
            {
                isPrime = 0;
            }
        }

        if (isPrime == 1)
        {
            cout << i << " ";
            count++;
        }
    }

    cout << endl;
    cout << "Total special IDs: " << count;

    return 0;
}