#include<iostream>
#include<vector>
#include<list>
#include<unordered_map>



 using namespace std;
 template<typename T>
 class Graph {
  public:
  
  unordered_map<T,list<pair<T,int>>>adjList;
  void addEdge(T u,T v,T wt, bool direction){
    // direction ->0 ->undirected edge;
    //  direction ->1 ->undirected edge;
    if(direction==1){
        // u se v ki traf ek  edge hai
        // u->v
        adjList[u].push_back({v,wt});
    }
    else{
        // direction =0
        //u -> v
        adjList[u].push_back({v,wt});
             //v-> u 
         adjList[v].push_back({u,wt});
    }
    cout<<endl<<"printing adjList"<<endl;

    printAdjList();
    cout<<endl;
  } 
   void printAdjList(){
    for(auto i:adjList)
    {
        cout<<i.first <<"->{ ";
        for(pair<T ,int>p: i.second){
            cout<<"{"<<p.first<<" ,"<<p.second<<"}";
        }
        cout<<"}"<<endl;
    }
   }
 };
 int main()
 {
    Graph<char> g ;
  
      g.addEdge('a','b',50,0);
    g.addEdge('b','c',70,0);
    g.addEdge('b','c',100,0);
    g.addEdge('c','d',200,0);
    return 0;
 }















//  using namespace std;
//  class graph {
  
//   vector<pair<int,int>>edgeList;
//   int n=edgeList.size();
//   vector<vector<int>>adj(n,vector<int>(n,0));

//   for(auto i:edgeList)
//   {
//     int u=i.first();
//     int v=i.second();
//     adj[u][v]=1;
//   }

//  };

//  int main()
//  {
//     return 0;
//  }