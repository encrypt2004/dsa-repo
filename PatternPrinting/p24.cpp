// 5
// *****
// *   *
// *   *
// *   *
// *****


#include <iostream>
using namespace std;

void print(int r)
{
    for (int i = 0; i < r; i++)
    {
       for(int j=0;j<r;j++)
       {
        if(i==0 || j==0 || i==r-1 || j==r-1)
        {
            cout<<"*";
        }
        else 
        cout<<" ";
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
