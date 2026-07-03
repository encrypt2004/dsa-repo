// #include <bits/stdc++.h>
#include<iostream>
#include<map>
using namespace std;
const int MAX_CHAR = 26;  
map<char,int>mp;
char nonRep(const string &s) {
   
    for (char c : s) {
        mp[c]++;
    }
    // Find the first character with frequency 1
    for (char c :s) {
        if (mp[c] == 1) {
            return c;
        }
    }
    return '$';
}

int main() {
    string s = "geeksforgeeks";
    cout << nonRep(s) << endl;
    return 0;
}