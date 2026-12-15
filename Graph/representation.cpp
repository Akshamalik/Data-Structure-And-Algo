#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,m;
    cout<<"enter the number of vertices and edges";
    cin>>n>>m;

    //adjacency matrix
    int adjmat[n+1][n+1];
    //traverse to no of edges O(n)
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        adjmat[u][v]=1;
        adjmat[v][u]=1;
    }

    //adjacency list O(2*E)
    vector<int> adjlis[n+1];
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        adjlis[u].push_back(v);
        adjlis[v].push_back(u);
    }

    //for weighted use pair of vector vector<pair<int,int>> wghgraph[n+1]
}