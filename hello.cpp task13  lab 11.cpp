// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int first, last;
    int number, temp;
    int digit, digits;
    int power, sum;
    int count = 0;

    cout << "Enter first ticket number: ";
    cin >> first;

    cout << "Enter last ticket number: ";
    cin >> last;

    cout << "Lucky ticket numbers: ";

    for (int i = first; i <= last; i++)
    {
        temp = i;
        number = i;
        digits = 0;

        // Count digits

        while (temp > 0)
        {
            digits++;
            temp = temp / 10;
        }

        sum = 0;
        temp = i;

        // Calculate sum of digits raised to power

        while (temp > 0)
        {
            digit = temp % 10;

            power = 1;

            for (int j = 1; j <= digits; j++)
            {
                power = power * digit;
            }

            sum = sum + power;

            temp = temp / 10;
        }

        if (sum == number)
        {
            cout << number << " ";
            count++;
        }
    }

    cout << endl;
    cout << "Total lucky tickets: " << count;

    return 0;
}