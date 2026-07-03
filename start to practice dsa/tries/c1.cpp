#include<iostream>
#include<vector>
using namespace std;

class TrieNode{
public:
char value;
 TrieNode* children[26];
 bool isTerminal;

 TrieNode(char val)
 {
    this->value=val;
     for(int i=0;i<26;i++)
     {
        children[i]= NULL;
     }
     this->isTerminal = false;
 }
     
};

 // insertion
void insertWord(TrieNode* root, string word)
{
    cout<<"recieved word: "<<word<<"for insertion"<<endl;
  // base case
  if(word.length()==0){
  root->isTerminal=true;
    return;
  }  

  char ch= word[0];
  int index=ch-'a';
  TrieNode * child;

  if(root->children[index]!=NULL)
  {
      // present hai
      child = root->children[index];
  }

  else{
      // absent
      child =  new TrieNode(ch);
      root->children[index]=child;
  }

  // recursion sambhal lega........
  insertWord(child,word.substr(1));
}

bool searchWord(TrieNode* root, string word)
{
    if(word.length()==0) {
        return root->isTerminal;
    }
    char ch=word[0];
    int index= ch- 'a';
    TrieNode* child;
    if(root->children[index]!= NULL)
    {
        // PRESENT OR FOUND
          child=root->children[index];
    }
    else{
        //not found
        return false;
    }
    // baki recursion sambahl lega
    bool recursionAns =  searchWord(child, word.substr(1));
}
void deleteWord(TrieNode* root, string word) {
    if(word.length()==0)
    {
        root->isTerminal=false;
        return;
    }
    //1 case i will solve
     char ch= word[0];
     int index=ch-'a';
     TrieNode* child;
     if(root->children[index]!=NULL) {
        // present
        child= root->children[index];
     }
     else{
        //not return 
        return; 
     }
    // rest recursion 
       
}
int main()
{
   TrieNode* root = new TrieNode('-');

insertWord(root,"cater");
insertWord(root,"care");
insertWord(root,"com");
insertWord(root,"lover");
insertWord(root,"loved");
insertWord(root,"load");
insertWord(root,"lov");
insertWord(root,"bat");
insertWord(root,"cat");
insertWord(root,"car");
cout<<"insertion done"<<endl;
if(searchWord(root, "love")) {
    cout<<"found"<<endl;
}
else{
    cout<<"not found"<<endl;
}
    return 0;
}