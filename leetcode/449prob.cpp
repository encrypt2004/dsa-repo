#include<iostream>
#include<unordered_map>
#include<vector>
#include<algorithm>

using namespace std;
void deleteString(string s, int k)
{
    unordered_map<char, int>freq;
    for(auto c : s){
        
        freq[c]++;
    }
    for(int i=0;i<k & i< vect.size();i++)
    {
        freq.erase(vect[i].first);
}}

int main()
{
    string s;
    int k;
    deleteString(s, k);
}