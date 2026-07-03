#include<iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        string s;
        cin>>s;
        bool continuous_cells=false;
        int NumberOfCells=0;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='.')
            {
                NumberOfCells++;
            }
          if (i + 2 < n && s[i] == '.' && s[i + 1] == '.' && s[i + 2] == '.')
            {
                continuous_cells=true;
            }
        }
            
            if(continuous_cells){
                cout<<2<<endl;
            }
            else{
                cout<<NumberOfCells;
            }
        }
    }
