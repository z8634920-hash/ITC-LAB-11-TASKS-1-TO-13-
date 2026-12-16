// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int n;

    cout << "Enter a starting number: ";
    cin >> n;

    cout << "Countdown: ";

start:

    if (n >= 1)
    {
        cout << n << " ";
        n--;
        goto start;
    }

    cout << "Liftoff!";

    return 0;
}