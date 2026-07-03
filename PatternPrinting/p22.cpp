// 5
// **********
// ****  ****
// ***    ***
// **      **
// *        *
// *        *
// **      **
// ***    ***
// ****  ****
// **********

#include <iostream>
using namespace std;

void print(int r)
{
    // upper half
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < r - i; j++)
            cout << "*";

        for (int j = 0; j < 2 * i; j++)
            cout << " ";

        for (int j = 0; j < r - i; j++)
            cout << "*";

        cout << endl;
    }

    // lower half
    for (int i = r - 1; i >= 0; i--)
    {
        for (int j = 0; j < r - i; j++)
            cout << "*";

        for (int j = 0; j < 2 * i; j++)
            cout << " ";

        for (int j = 0; j < r - i; j++)
            cout << "*";

        cout << endl;
    }
}

int main()
{
    int t;
    cout << "Enter number of test cases: ";
    cin >> t;

    while (t--)
    {
        int r;
        cin >> r;
        print(r);
    }
    return 0;
}
