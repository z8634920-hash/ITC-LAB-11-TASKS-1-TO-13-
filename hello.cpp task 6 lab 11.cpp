// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int code;
    int found = 0;

    cout << "Enter item code (1-100): ";
    cin >> code;

    for (int rack = 1; rack <= 10; rack++)
    {
        for (int shelf = 1; shelf <= 10; shelf++)
        {
            if (rack * shelf == code)
            {
                cout << "Item found: Rack " << rack
                     << ", Shelf " << shelf;

                found = 1;
                goto end;
            }
        }
    }

end:

    if (found == 0)
    {
        cout << "Item code " << code
             << " not found in the warehouse.";
    }

    return 0;
}