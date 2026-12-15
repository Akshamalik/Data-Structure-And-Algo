// Given an undirected graph with V nodes and E edges, create and return an adjacency list of the graph. 0-based indexing is followed everywhere.
//V = 5, E = 7
//edges = [[0,1], [0,4], [4,1], [4,3]]
//Output: 
//[[1,4], [0,2,3,4], [1,3], [1,2,4], [0,1,3]]
#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    vector<vector<int>> printGraph(int V, vector<pair<int, int>> &edges)
    {
        vector<vector<int>> adjlis(V);
        for(pair<int,int> p:edges){
            int v=p.first;
            int e=p.second;
            adjlis[v].push_back(e);
            adjlis[e].push_back(v);
        }
        return adjlis;
    }
};