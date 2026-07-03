// 4
//    *
//   ***
//  *****
// *******
//  *****
//   ***
//    *

#include <iostream>
using namespace std;

void print(int r) {
    int totalRows = 2 * r - 1;

    for (int i = 0; i < totalRows; i++)  {
        int spaces = abs(r - 1 - i);
        int stars  = 2 * r - 1 - 2 * spaces;

        // print spaces
        for (int s = 0; s < spaces; s++)
            cout << " ";

        // print stars
        for (int s = 0; s < stars; s++)
            cout << "*";

        cout << endl;
    }
}

int main() {
    int t;
     cout<<"Enter number of test cases: ";
    cin >> t;
    while (t--) {
        int r;
        cin >> r;
        print(r);
    }
    return 0;
}
