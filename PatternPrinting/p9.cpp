// ********
//  ******
//   ***
//    *

#include <iostream>
using namespace std;

void print(int r) {
    int rows = (r + 1) / 2;

    for(int i = 0; i < rows; i++) {
        // spaces
        for(int s = 0; s < i; s++) {
            cout << " ";
        }

        // stars
        for(int star = 0; star < r - 2*i; star++) {
            cout << "*";
        }

        cout << endl;
    }
}

int main() {
    int t;
    cout<<"number of test cases:";
    cin >> t;
    while(t--) {
        int r;
        cin >> r;
        print(r);
    }
    return 0;
}
