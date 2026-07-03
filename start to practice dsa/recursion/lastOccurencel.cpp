#include<iostream>
using namespace std;
int findLastOcc(string str,char ch,int i,int cnt)
{
          if(i>=str.length()-1)
          {
            return i;
          }
          if(ch==str[str.length()])
        {
                return str.length();
        }
        if(str[i]==ch)
        {
            cnt=i;
        }
       return findLastOcc(str,ch,i+1,cnt);
}
int main()
{
    string str="abvcdedbad";
    int index=0;
    int count=-1;
    char ch='d';
   cout<<"last occurence of index:"<< findLastOcc(str,ch,index,count);
}


















// #include<iostream>
// using namespace std;
// int findLastOcc(string str,char ch,int i,int cnt)
// {
//           if(i<0)
//           {
//             return i;
//           }
//           if(ch==str[str.length()])
//         {
//                 return str.length();
//         }
//         if(str[i]==ch)
//         {
//             return i;
//         }
//    return findLastOcc(str,ch,i+1,cnt);
// }
// int main()
// {
//     string str="abvcdedbad";
//     int index=str.length()-1;
//     int count=-1;
//     char ch='d';
//    cout<<"last occurence of index:"<< findLastOcc(str,ch,index,count);
// }