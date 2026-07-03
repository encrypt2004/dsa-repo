#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
vector<int> storeEven(vector<int>&num, int index,vector<int>&even,int size)
{
 
    if(index>=size)
    {
        return even;
    }
    if(num[index]%2 ==0)
    {
        even.push_back(num[index]);
        return storeEven(num,index+1,even,size);
    }
    else{
        return storeEven(num,index+1,even,size);
    }
    
  }
void printVECTOR(vector<int>&ans,int index,int size)
{
    if(index>=size)
    {
        return;
    }
    cout<<ans[index]<<" ";
    printVECTOR(ans,index+1,size);
}

int main(){
    vector<int>num={10,20,3,40,5,60,7,80,9};
    int tar=60;
    vector<int>even;
    int index=0;
    int size=num.size();
    vector<int>ans =storeEven(num,index,even,size);
    int size1=ans.size()-1;
    printVECTOR(ans,0,size1);

}


// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;

// vector<int> storeEven(vector<int>& num, int index, vector<int> even, int size) {
//     if (index >= size) {
//         return even;
//     }

//     if (num[index] % 2 == 0) {
//         even.push_back(num[index]);
//     }

//     return storeEven(num, index + 1, even, size);
// }

// void printVECTOR(vector<int> ans, int index, int size) {
//     if (index >= size) {
//         return;
//     }
//     cout << ans[index] << " ";
//     printVECTOR(ans, index + 1, size);
// }

// int main() {
//     vector<int> num = {10, 20, 3, 40, 5, 60, 7, 80, 9};
//     vector<int> even;
//     int index = 0;
//     int size = num.size();
//     vector<int> ans = storeEven(num, index, even, size);

//     int size1 = ans.size();
//     printVECTOR(ans, 0, size1);
//     return 0;
// }
