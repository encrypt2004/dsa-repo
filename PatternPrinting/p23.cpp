// 5
// *       *
// **     **
// ***   ***
// **** ****
// **********
// ****  ****
// ***    ***
// **      **
// *        *


#include <iostream>
using namespace std;

void print(int r)
{
    // upper half
    for (int i = 1; i <= 2*r-1; i++)
    {
        if(i<=r)
        {
             //stars
             for(int j=1;j<=i;j++)
        {
            cout<<"*";
        }
        //space
        for(int j=1;j<2*r-2*i;j++)
        {
            cout<<" ";
        }
        //stars
        for(int j=1;j<=i;j++)
        {
            cout<<"*";
        }
        }
        else{
            //stars
            for(int j=1;j<=2*r-i;j++)
            {
                cout<<"*";
            }
            //space
             for(int j=1;j<=2*i-2*r;j++)
            {
                cout<<" ";
            }
            //stars
             for(int j=1;j<=2*r-i;j++)
            {
                cout<<"*";
            }
        }
       cout<<endl;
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
