#include<iostream>
#include<map>
#include<unordered_map>
#include<list>
#include<stack>
#include<queue>
using namespace std;
 class Graph{
    public:
    unordered_map<int,list<int>>adj;
    void addEdges(int u,int v, bool direction)
    {
        if(direction)
        {
            adj[u].push_back(v);
        }
        else{
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        cout<<"print the adjecent lists";
         printAdg();
       
    }
      void printAdg()
    {
        for(auto i:adj){
            cout<<i.first<<": {";

            for(auto j:i.second)
            {
                cout<<j<<" ,";
            }
            cout<<"}"<<endl;
        }
    }
    void topoSortDfs(int src, map<int,bool>& visited, stack<int>& st){
    visited[src]=true;
    for(auto nbr:adj[src])
    {
        if(!visited[nbr]){
            topoSortDfs(nbr,visited , st);
        }
    }
    st.push(src);
 }
   void topoSortBfs(int n){
    queue<int>q;
    map<int,int>indegree;

    // initialise kardi indegree ssanki

    for(auto i:adj){
        for(auto nbr:i.second){
           indegree[nbr]++ ;
        }
    }
    // push all zero indegree node into queue
    for(int node=0;node<n;node++)
    {
        if(indegree[node]==0){
               q.push(node);
        }
    }
    // BFS chalate hai

    while(!q.empty()){
        int frontNode=q.front();
        q.pop();
        cout<<frontNode<<",";

        for(auto nbr:adj[frontNode])
        {
            indegree[nbr]--;
            //check for zero 
            if(indegree[nbr]==0){
                q.push(nbr); 
            }
        }
    }
   }
};

int main() {
    Graph g;

    // Adding directed edges
    g.addEdge(0, 1, 1);
    g.addEdge(1, 2, 1);
    g.addEdge(2, 3, 1);
    g.addEdge(3, 4, 1);
    g.addEdge(4, 5, 1);
    g.addEdge(5, 6, 1);
    g.addEdge(6, 7, 1);
    g.addEdge(7, 8, 1);

    cout << "\nAdjacency List:\n";
    g.printAdj();

    int n = 9; // Total number of nodes
    g.topoSortBfs(n);
    map<int, bool> visited;
    stack<int> st;

    for (int node = 0; node < n; node++) {
        if (!visited[node]) {
            g.topoSortDfs(node, visited, st);
        }
    }

    cout << "\nTopological Sort Order:\n";
    while (!st.empty()) {
        cout << st.top() << " ";
        st.pop();
    }
    cout << endl;

    return 0;
}

