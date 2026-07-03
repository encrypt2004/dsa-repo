#include<iostream>
#include<vector>
#include<list>
#include<unordered_map>

//  using namespace std;
//  class Graph {
//   public:


//   unordered_map<int,list<int>>adjList;
//   void addEdge(int u,int v, bool direction){
//     // direction ->0 ->undirected edge;
//     //  direction ->1 ->undirected edge;
//     if(direction==1){
//         // u se v ki traf ek  edge hai
//         // u->v
//         adjList[u].push_back(v);
//     }
//     else{
//         // direction =0
//         //u -> v
//         adjList[u].push_back(v);
//              //v-> u 
//          adjList[v].push_back(u);
//     }
//     cout<<endl<<"printing adjList"<<endl;

//     printAdjList();
//     cout<<endl;
//   } 
//    void printAdjList(){
//     for(auto i:adjList)
//     {
//         cout<<i.first <<"->{} ";
//         for(auto neighbour : i.second){
//             cout<<neighbour<<",";
//         }
//         cout<<"}"<<endl;
//     }
//    }
//  };
//  int main()
//  {
//     Graph g;
//     g.addEdge(0,1,1);
//     g.addEdge(1,2,1);
//     g.addEdge(1,3,1);
//     g.addEdge(2,3,1);
//     return 0;
//  }





 using namespace std;
 class Graph {
  public:

  
  unordered_map<int,list<pair<int,int>>>adjList;
  void addEdge(int u,int v,int wt, bool direction){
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
        for(pair<int ,int>p: i.second){
            cout<<"{"<<p.first<<" ,"<<p.second<<"}";
        }
        cout<<"}"<<endl;
    }
   }
 };
 int main()
 {
    Graph g;
  
      g.addEdge(0,1,50,0);
    g.addEdge(1,2,70,0);
    g.addEdge(1,3,100,0);
    g.addEdge(2,3,200,0);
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