#include<iostream>
using namespace std;
string  rotateStringByLeft(string s)
{
    if (s.size() <= 1) return s; 
      char first = s[0];
       s.erase(s.begin());            
      s.push_back(first);    
        return s;
}
int main()
{
    int n;
    cin>>n;
    while(n--)
    {
        string s;
        cin>>s;
        int maxLen=0;
        int cnt=0;
        int i=0;
         for (int k = 0; k < s.size(); k++)
    {
        s = rotateStringByLeft(s);
        cout << s << endl;
         while(i+1 <s.size())
        {
            if(s[i]!=s[i+1]) 
            {
                cnt++;
                i++;
            }
            else{
                cnt++;
                i+=2;
            }
        }
               maxLen = max(maxLen, cnt);
               
       // cout << "Rotated String: " << rotated << endl;
        cout << "maxLen: " << maxLen << endl;
    }
       

    }

    return 0;

    }