// 1********1
// 12******21
// 123****321
// 1234**4321
// 1234554321

#include <iostream>
using namespace std;

void print(int r)
{
    for (int i = 0; i < r; i++)
    {
        // Left increasing numbers
        for (int j = 1; j <= i + 1; j++)
        {
            cout << j;
        }

        // Stars
        for (int j = 0; j < 2 * (r - i - 1); j++)
        {
            cout << "*";
        }

        // Right decreasing numbers
        for (int j = i + 1; j >= 1; j--)
        {
            cout << j;
        }
     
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
