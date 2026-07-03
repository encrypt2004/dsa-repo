#include<iostream>
#include<vector>
#include<unordered_map>
#include<stack>
#include<list>
#include<limits.h>
//directed and weighted
class Graph{
     public:
       unordered_map<int, list<pair<int,int>>>adj;

       void addEdge(int u,int v, int wt,bool direction){
         if(direction==1)
         {
            adj[u].push_back({v,wt});
         }
         else{
          adj[u].push_back({v,wt});
          adj[v].push_back({u,wt}); 
         }
       }
       void printAdjList(){
        for(auto i:adj)
        {
            cout<<i.first<<" :{ ";
            for(auto j:i.second){
           cout<<"{"<<j.first<<" , "<<j.second<<"}, ";
            }
            cout<<"} "<<endl;
        }
       }
       void topoOrderDfs(int src, stack<int>&topoOrder,unordered_map<int,bool>& visited){
          visited[src]=true;
          for(auto nbrPair:adj[src]){
            int nbrNode=nbrPair.first;
            // int nbrDist = nbrPair.second;
            if(!visited[nbrNode])    
            {
                topoOrderDfs(nbrNode,topoOrder,visited);
            }
       }
       topoOrder.push(src);
    }
    void shortestPathDfs(int dist, stack<int>& topoOrder, int n){
        vector<int>dist(n,INT_MAX);

        //initally  , maintain src
        topoOrder.pop();
        dist[src] = 0;  
        //update nbr distance for this src node
        for(auto nbrPair: adj[src]){
            int nbrNode = nbrPair.first;
            int nbrDist = nbrPair.second;
            if(dist[src]+ nbrDist <dist[nbrNode]){
                dist[nbrNode ]=dist[src]+nbrDist; 
            }
        }
    }
};
using namespace std;
int main(){
    Graph g;

     g.addEdge(0,1,5,1);
      g.addEdge(2,1,2,1);
       g.addEdge(1,3,3,1);
        g.addEdge(2,3,5,1);
         g.addEdge(2,4,6,1);
          g.addEdge(4,3,1,1);

          g.printAdjList();
          int src=0;
          stack<int>topoOrder;
          unordered_map<int,bool>visited;
    g.topoOrderDfs(src,topoOrder,visited);

    cout<<"printing topo order"<<endl;    
    while(!topoOrder.empty())
    {
        cout<<topoOrder.top()<<" ";
        topoOrder.pop();
    }
}