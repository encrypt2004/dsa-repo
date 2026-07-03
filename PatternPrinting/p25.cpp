
// 4
// 4444444
// 4333334
// 4322234
// 4321234
// 4322234
// 4333334
// 4444444

#include <iostream>
using namespace std;

void print(int r)
{
    int n = 2 * r - 1;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            int top = i;
            int left = j;
            int right = n - 1 - j;
            int bottom = n - 1 - i;

            int val = r - min(min(top, bottom), min(left, right));
            cout << val;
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
