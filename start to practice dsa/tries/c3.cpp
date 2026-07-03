#include <iostream>
#include <string>
using namespace std;

struct Node{
    Node *links[26];
    bool flag = false;
    bool containsKey(char ch){
        return (links[ch-'a'] !=NULL);
    }
  void put(char ch,Node* node){
    links[ch-'a']=node;
  }
  Node* get(char ch){
    return links[ch-'a'];
  }
  bool setEnd(){
   return  flag=true;
  }
  bool isEnd(){
    return flag=true;
  }
};

class Trie{
 private: Node* root;

    public:

    Trie() {
        root= new Node();
    }

    void insert(string word){
        Node* node= root;
        for(int i=0;i<word.size();i++)
        {
            if(!node->containsKey(word[i]))
            {
                node->put(word[i], new Node());
            }
            node-> get(word[i]); 
        }
        node->setEnd();
    }
      // search complexcity o(n)
    bool search(string word){
     Node* node=root;
     for(int i=0;i<word.length();i++)
     {
        if(!node->containsKey(word[i]))
        {
            return false;
        }
        node=node->get(word[i]);
     }
     return node->isEnd();
    }

   // search complexcity o(n)
    bool startWith(string prefix){
        Node*  node=root;
        for(int i=0;i<prefix.length();i++)
        {
           if(!node->containsKey(prefix[i]))
        {
            return false;
        }
        node = node->get(prefix[i]);
        }
        return true;
    }
    
};
int main() {
    Trie trie;
    trie.insert("apple");
    cout << trie.search("apple") << endl;    // true (1)
    cout << trie.search("app") << endl;      // false (0)
    cout << trie.startWith("app") << endl;  // true (1)
    trie.insert("app");
    cout << trie.search("app") << endl;      // true (1)
    return 0;
}
