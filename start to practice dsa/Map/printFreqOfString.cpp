#include<iostream>
#include<map>
using namespace std;
 void countChar( map<char,int>&mp,string name)
{
   for(char it:name)
   {
    mp[it]++;
   }
}
int main()
{
    string name="lovebabber";
    map<char, int>mp;
    countChar(mp,name);
    // Output the frequency of each character
    for (auto pair : mp) {
        cout << pair.first << " : " << pair.second << endl;
    }

    return 0;
}