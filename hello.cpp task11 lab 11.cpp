// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int length, width;
    int a, b, remainder;
    int tile, tiles;

    cout << "Enter floor length (cm): ";
    cin >> length;

    cout << "Enter floor width (cm): ";
    cin >> width;

    a = length;
    b = width;

    while (b != 0)
    {
        remainder = a % b;
        a = b;
        b = remainder;
    }

    tile = a;

    tiles = (length / tile) * (width / tile);

    cout << "Largest square tile: " << tile << " cm" << endl;

    cout << "Tiles needed: " << tiles;

    return 0;
}