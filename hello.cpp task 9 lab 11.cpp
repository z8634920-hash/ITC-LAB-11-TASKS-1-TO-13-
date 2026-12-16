// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int number, original, digit;
    int reverse = 0;

    cout << "Enter bill number: ";
    cin >> number;

    original = number;

    while (number > 0)
    {
        digit = number % 10;

        reverse = reverse * 10 + digit;

        number = number / 10;
    }

    cout << "Bill number reversed: " << reverse << endl;

    if (original == reverse)
    {
        cout << original
             << " is a palindrome - lucky bill!";
    }
    else
    {
        cout << original
             << " is not a palindrome - no prize.";
    }

    return 0;
}