#include<iostream>
#include<vector>
using namespace std;
string  findSequence(string s,int start,int end)
{
      if(start>=end)
      {
        return s;
      }
      swap(s[start],s[end]);
      return findSequence(s,size,start+1,end-1);
    
   

}
int main(){
    string s="abc";
   
    int size=s.length();
    int start=0;
    int end=size-1;
    string ans= findSequence(s,start,end);
    cout<<ans;
}


