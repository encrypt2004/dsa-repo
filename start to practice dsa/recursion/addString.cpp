#include<iostream>
#include<algorithm>
using namespace std;

string addString(string str1,string str2,int maxi,string output,int carry,int ptr1,int ptr2)
{
     if(maxi < 0 && carry==0)
     {
      reverse(output.begin(), output.end());
      return output;
     }
     
     int digit1=(ptr1>=0)?str1[ptr1]-'0':0;
     int digit2=(ptr2>=0)?str2[ptr2]-'0':0;
     int digit= digit1 + digit2 + carry;
     carry=digit/10;
     output.push_back((digit % 10) + '0');

     return   addString(str1, str2 ,maxi - 1,output, carry, ptr1 -1,ptr2 -1);
}
int main()
{
    string str1="123";
    string str2="2345";
    int ptr1= str1.length() -1;
    int ptr2= str2.length() -1;
    int maxi = max(ptr1, ptr2);  // Correct, since ptr1 = length - 1

    string output="";
    int carry=0;
   
    string result = addString(str1, str2, maxi, output, carry, ptr1, ptr2);
    cout << result << endl;

    return 0;
}