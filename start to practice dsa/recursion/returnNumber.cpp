#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

 vector<int> GiveEachNumber(int num, vector<int>ans)
 {
   int digit=num % 10 ;
   ans.push_back(digit);
    num=num/10;
   if(num==0)
   {
   reverse(ans.begin(),ans.end());
   return ans;
   } 
   return GiveEachNumber(num,ans);
 }

 int main()
 {
     int num = 2145;
     vector<int> ans;
 
     vector<int> Number = GiveEachNumber(num, ans);
 
     // Print the result
     for (int digit : Number)
     {
         cout << digit << " ";
     }
 
     return 0;
 }
