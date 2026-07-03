#include<iostream>
#include<stack>
#include<vector>
using namespace std;

int celebrity(vector<vector<int>>&M , int n)
{
    stack<int>st;
    for(int i=0;i<n;i++)
    {
        st.push(i);
    }
    // take 2 person at a time and find who might be celebraty.....
    while(st.size()!=1)
    {
        int a=st.top(); st.pop();
        int b=st.top(); st.pop();
         if(M[a][b])
    {
       // kya a b ko janta hai agr haa to 
          st.push(b); // it can be a celebraty
    }
    else{
        // AGR b ,a ko janta hai then.... // discard the b
        st.push(a); // it can be a celebraty
    }
    }
    int impt=st.top(); 
    // celebraty dont know any one
    for(int i=0;i<n ;i++)
    {
        if(M[impt][i] !=0)
    {
        return -1;
    }
    // everyone know celebraty
    else if(M[i][impt]!=1  && i !=impt)
    {
           return -1;
    }
    }
   return impt;

}
int main() {
    vector<vector<int>> m = {
        {0, 1, 0},
        {0, 0, 0},
        {1, 1, 0}
    };
    int n = m.size();
    int ans = celebrity(m, n);

    if (ans == -1) {
        cout << "No celebrity found" << endl;
    } else {
        cout << "Celebrity is: " << ans << endl;
    }
    return 0;
}