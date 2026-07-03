#include<iostream>
#include<vector>
#include<list>
#include<queue>

#include<unordered_map>

 using namespace std;
 class Graph {
  public:
  unordered_map<int,list<int>>adjList;
  void addEdge(int u,int v, bool direction){
    // direction ->0 ->undirected edge;
    //  direction ->1 ->undirected edge;
    if(direction==1){
        // u se v ki traf ek  edge hai
        // u->v
        adjList[u].push_back(v);
    }
    else{
        // direction =0
        //u -> v
        adjList[u].push_back(v);
             //v-> u 
         adjList[v].push_back(u);
    }
    cout<<endl<<"printing adjList"<<endl;

    printAdjList();
    cout<<endl;

  } 
   void printAdjList(){
    for(auto i:adjList)
    {
        cout<<i.first <<"->{} ";
        for(auto neighbour : i.second){
            cout<<neighbour<<",";
        }
        cout<<"}"<<endl;
    }
   }
   
 bool checkCycleUndirectedBFS(int src){
    queue<int>q;
    unordered_map<int ,int>parent;
    unordered_map<int,bool>visited;
    //initial state
    q.push(src);
    visited[src]=true;
    parent[src]=-1;
    while(!q.empty())
    {
        int frontNode=q.front();
        q.pop();

        for(auto& nbr:adjList[frontNode])
        {
            if(!visited[nbr]){
                q.push(nbr);
                visited[nbr]=true;
                parent[nbr]=frontNode;
            }
            if(visited[nbr]==true && nbr !=parent[frontNode] ) 
            {
                cout<<"nbr: "<<nbr;
                cout<<"parrent node: "<<parent[frontNode]<<endl;
                cout<<"frontNode: "<<frontNode<<endl;
                // cycle present hai
                 return true;
            }
          
    }
    
 }
 //cycle is not present
    return false;
} 
 };


 int main()
 {
    Graph g;
    g.addEdge(0,1,0);
    g.addEdge(1,2,0);
    g.addEdge(1,3,0);
    g.addEdge(2,4,0);
    g.addEdge(3,4,0);
    g.addEdge(2,5,0);

    bool isCyclic =g.checkCycleUndirectedBFS(0);

    if(isCyclic){
        cout<<"cycle is present"<<endl;
    }else{
        cout<<"cycle is absent";
    }
    return 0;
 }
