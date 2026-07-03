#include<iostream>
#include<queue>
#include <string>
using namespace std;

int main()
{
    string str="abcade";
    queue<char>q;// here we have needed a queue bcoz it works from left to right.....
    int freq[26]={0};
  
     // Count frequency of each character
    for(int i = 0; i < str.length(); i++) {
        char ch = str[i]; 
        freq[ch - 'a']++;// update freq of char
        q.push(ch);
    

    while(!q.empty())
    {
        char frontElem=q.front();
       
        if(freq[frontElem-'a']>1)
        {
            
            // ans nii hai pop kr do
            q.pop();
        }
         else{
            // ==1 element sure hoga 
            // ans.push_back(frontElem);
            cout<<frontElem<<"->";
          break;
         }
    }
   if (q.empty())
    {
        /* code */ // agr koi v ans nii milti hai to # print kr dena..  
        cout<<"#"<<"->";
    }
}
    return 0;
}
