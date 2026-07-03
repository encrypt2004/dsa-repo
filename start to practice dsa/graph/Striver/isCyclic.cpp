#include<iostream>
#include<vector>
using namespace std;
 classs Graph{
    public:{
        unordered_map()
    }
 }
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