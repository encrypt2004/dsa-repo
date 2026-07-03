#include <iostream>
#include <map>
#include <cmath> // for abs()
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
          int n;
        cin >> n;
        
        map<int, int> freq;
        for (int i = 0; i < n; ++i) {
            int x;
            cin >> x;
            freq[x]++;
        }
       if(freq.size()>2)
       {
        cout<<"No"<<endl;
       }
       else if(freq.size()==1)
       {
        cout<<"Yess"<<endl;
       }
       else{
        // when there is exactly size of 2 
        auto it = freq.begin();
        int f1= it->second
       }
    }
    return 0;
}