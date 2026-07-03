class Solution {
  public:
    vector<int> dfsOfGraph(int V, vector<int> adj[]) {
     
    }
    
    vector<int> bfsOfGraph(int V, vector<int> adj[]) {
      int n=adj.size();
        vis[n]={0};
       queue<int>q;
       q.push(0);
       vis[0]=1;
       vector<int>bfs;
       while(!q.empty()){
         int node=q.front();
        q.pop();
        bfs.push_back(node);
         for(auto &it:adj[node])
         {
          if(!vis[it])
          {
            vis[it]=1;
            q.push(it);
          }
         }
       }
       return bfs;
    }
};
