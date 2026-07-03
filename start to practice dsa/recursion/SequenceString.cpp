#include<iostream>
#include<vector>
using namespace std;
void findSequence(string s, int size,string output,int index)
{
  
    if(index>=size)
    {
        // output string me build ho chuka hai
        cout<<"->"<<output<<endl;
       return ;
    }
    char ch=s[index];
    
    // include kro
    output.push_back(ch);
    findSequence(s,size,output,index+1);
     

    // exclude kro
    output.pop_back();
      findSequence(s,size,output,index+1);
      

    

}
int main(){
    string s="abc";
    string output=" ";
    int size=s.length();
    int index=0;
    findSequence(s,size,output,index);
}






// #include<iostream>
// #include<vector>
// using namespace std;
// void findSequence(string s, int size,string output,int index)
// {
  
//     if(index>=size)
//     {
//         // output string me build ho chuka hai
//         cout<<"->"<<output<<endl;
//        return ;
//     }
//     char ch=s[index];
    
 

//     // exclude kro
  
//       findSequence(s,size,output,index+1);
      

//          // include kro
//     output.push_back(ch);
//     findSequence(s,size,output,index+1);
     

    

// }
// int main(){
//     string s="abc";
//     string output=" ";
//     int size=s.length();
//     int index=0;
//     findSequence(s,size,output,index);
// }