// C++ program to find celebrity
#include<vector>
#include<iostream>
#include<stack>;
using namespace std;

// Function to find the celebrity
int celebrity(vector<vector<int>> & mat) {
    int n = mat.size();
     
    stack<int>st;
       for(int i=0;i<n;i++)
       {
        st.push(i);
       }
       while(st.size()>1)
       {
        // ahha pe elimination ho rha hai........ki kon possible celebrety bn sakta hai
          int i=st.top(); st.pop();
          int j=st.top(); st.pop();
          if(mat[i][j]==0)
          {
            st.push(i);
          }
          else{
            st.push(j);
          }
       }
       int celeb=st.top();
      
    for (int i = 0; i < n; i++) {
        // aaha pe fir se ek baar check kiya ja rha hai ki celb kisi ko janta nii 
        if (i != celeb && (mat[i][celeb] == 0 || mat[celeb][i] == 1)) {
            return -1;
        }
    }
       return celeb;
    }
int main() {
    vector<vector<int> > mat ={{ 0, 1, 0 },
                                { 0, 0, 0 },
                                { 0, 1, 0 }};
    cout << celebrity(mat);
    return 0;
}