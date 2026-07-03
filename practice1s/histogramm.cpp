#include<iostream>
#include<stack>
#include<vector>
#include <climits>
using namespace std;

class solution{
    public:
    vector<int>nextSmallerElement(vector<int> &arr)
    {
        vector<int>ans(arr.size());
        stack<int>st;
        st.push(-1);
        for(int i=arr.size()-1; i>=0;i++)
        {
             int curr=arr[i];
             while(st.top()!=-1 && arr[st.top()]>=curr){
             st.pop();
             }
             ans[i]=st.top();
             st.push[i]; // here we got next smaller index
        }
        return ans;
    }
    vector<int>prevSmallerElement(vector<int> &arr)
    {
        {
        vector<int>ans(arr.size());
        stack<int>st;
        st.push(-1);
        for(int i=0; i<=arr.size();i++)
        {
             int curr=arr[i];
             while(st.top()!=-1 && arr[st.top()]>=curr){
             st.pop();
             }
             ans[i]=st.top();
             st.push(i); // here we got next larger index
        }
        return ans;
    }
    int largestRectangularArea(vector<int>& height)
    {
        vector<int> next=nextSmallerElement(hight);
       // make sure krna ki next me ans -1 na ho
       for(int i=0;i<next.size();i++)
       {
        if(next[i]==-1)
        {
            next[i]=next.size();
        }
       }
    }
    vector<int>prev=prevSmallerElement(height)
    int maxArea=INT_MIN;
    for(int i=0;i< height.size();i++)
    {
        int length=height[i];
        int width=next[i]-prev[i]-1;
        int currArea=length*width;
        int max=max(currArea,maxArea)
    }
}

int main() {
    vector<int> heights = {2, 1, 5, 6, 2, 3};
    Solution sol;
    cout << "Largest Rectangular Area: " << sol.largestRectangularArea(heights) << endl;
    return 0;
}


//////////////////



#include <iostream>
#include <stack>
#include <vector>
#include <climits> // For INT_MIN

using namespace std;

class Solution {
public:
    vector<int> nextSmallerElement(vector<int>& arr) {
        vector<int> ans(arr.size());
        stack<int> st;
        st.push(-1); // -1 acts as a marker for "no smaller element"
        
        for (int i = arr.size() - 1; i >= 0; i--) {
            int curr = arr[i];
            while (st.top() != -1 && arr[st.top()] >= curr) {
                st.pop();
            }
            ans[i] = st.top(); // Storing the index of the next smaller element
            st.push(i);
        }
        return ans;
    }

    vector<int> prevSmallerElement(vector<int>& arr) {
        vector<int> ans(arr.size());
        stack<int> st;
        st.push(-1); // -1 acts as a marker for "no smaller element"

        for (int i = 0; i < arr.size(); i++) {
            int curr = arr[i];
            while (st.top() != -1 && arr[st.top()] >= curr) {
                st.pop();
            }
            ans[i] = st.top(); // Storing the index of the previous smaller element
            st.push(i);
        }
        return ans;
    }

    int largestRectangularArea(vector<int>& height) {
        vector<int> next = nextSmallerElement(height);
        
        // Handle the case where no smaller element exists (next[i] = -1)
        for (int i = 0; i < next.size(); i++) {
            if (next[i] == -1) {
                next[i] = height.size(); // Set to the size of the array
            }
        }

        vector<int> prev = prevSmallerElement(height);
        int maxArea = INT_MIN;

        for (int i = 0; i < height.size(); i++) {
            int length = height[i];
            int width = next[i] - prev[i] - 1; // Width is based on indices
            int currArea = length * width;
            maxArea = max(currArea, maxArea);
        }
        return maxArea;
    }
};

// int main() {
//     vector<int> heights = {2, 1, 5, 6, 2, 3};
//     Solution sol;
//     cout << "Largest Rectangular Area: " << sol.largestRectangularArea(heights) << endl;
//     return 0;
// }
