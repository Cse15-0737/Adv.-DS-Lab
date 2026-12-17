#include<bits/stdc++.h>

using namespace std;

class Graph{
    public:
    vector<vector<int>> matrix;
    Graph(int n){
        matrix.resize(n, vector<int>(n, 0));
    }
    void addEdge(int u, int v, bool direction){
        matrix[u][v] = 1;
        if(direction == 0){
            matrix[v][u] = 1;
        }
    }
    void printMatrix(){
        for(int i = 0; i < matrix.size(); i++){
            for(int j = 0; j < matrix[i].size(); j++){
                cout<<matrix[i][j]<<" ";
            }
            cout<<endl;
        }
    }
};
int main(){
    int n, m;
    cout<<"Enter the number of nodes and edges (nodes are numbered 1 to n): ";
    cin>>n>>m;

    Graph g(n);
    for(int i = 0; i < m; i++){
        int u, v;
        cin>>u>>v;
        if(u < 1 || u > n || v < 1 || v > n){
            cout<<"Invalid node number. Use numbers from 1 to "<<n<<"."<<endl;
            return 1;
        }
        g.addEdge(u - 1, v - 1, 0);
    }
    g.printMatrix();
return 0;
}