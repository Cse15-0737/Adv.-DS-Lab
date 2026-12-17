#include<bits/stdc++.h>

using namespace std;

class Graph{
    public:
    unordered_map<int, list<int>>adj;
    Graph(int n){
        for(int i = 0; i < n; i++){
            adj[i] = list<int>();
        }
    }
    void addEdge(int u, int v, bool direction){
        adj[u].push_back(v);
        if(direction == 0){
            adj[v].push_back(u);
        }
    }
    void printAdj(){
        for(auto i: adj){
            cout<<i.first<<"->";
            for(auto j: i.second){
                cout<<j<<",";
            }
            cout<<endl;
        }
    }
};
int main(){
    int n, m;
    cout<<"Enter the number of nodes and edges: ";
    cin>>n>>m;
    Graph g(n);
    for(int i = 0; i < m; i++){
        int u, v;
        cin>>u>>v;
        g.addEdge(u, v, 0);
    }
    g.printAdj();

return 0;
}