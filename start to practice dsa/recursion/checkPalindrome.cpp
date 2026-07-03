#include<iostream>
#include<algorithm>
using namespace std;
bool checkPal(string pal,int start,int end){
    if(start>=end)
    {
        return true;
    }
    if(pal[start]==pal[end])
    {
       return checkPal(pal,start + 1,end-1);
    }
    else{
        return false;
    }
}

int main()
{
   string pal="abcdcba";
//    cout<<"result is :"<<((checkPal(pal,0,pal.length()-1))==1)?"true" : "false";
cout << "result is :" << (((checkPal(pal,0,pal.length()-1)) == 1) ? "true" : "false");

    return 0;
}