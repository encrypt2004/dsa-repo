#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    string s;
    cin>>s;
     vector<int>freq(26,0);
      for(char c : s) {
        freq[c - 'A']++;
    }
    int oddCount=0;
    int oddIndex=-1;
    for(int i=0;i<26;i++)
    {
        if(freq[i]%2!=0){
            oddCount++;
            oddIndex=i;
        }
    }
    if(oddCount>1) {
    cout<<"NO SOLUTION"<<"\n";
    return 0;
}
    string left="";
    string middle="";
    for(int i=0;i<26;i++){
        left +=string(freq[i]/2,char('A'+i));
    }
    if(oddIndex!=-1)
    {
        middle += char('A' + oddIndex);
    }
     string right = left;
    reverse(right.begin(), right.end());


    cout << left + middle + right;
    return 0;
}

// phle freq store kre
// multiple odd index to nii hai ye check kre 
//uske baad ek new method to build string oo pta chla string(feq,char); se repeated char ek string  bnati hai  
//left string half of freq se bna liye ,or right  ko just reverse kr diye , or mid ko alg se handle kr liye