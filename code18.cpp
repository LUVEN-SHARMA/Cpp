// finding bfs using adjacency list with vectors in which starting node is one and goes upto n nodes

#include <iostream>
#include <vector>
#include <queue>
using namespace std;   
void bfs(int start, vector<vector<int>>adjlist, int n){
    vector<bool> visited(n+1, false);
    queue<int> q;
    visited[start] = true;
    q.push(start);
    while(!q.empty()){
        int node = q.front();
        q.pop();
        cout << node << " ";
        for(int neighbor : adjlist[node]){
            if(!visited[neighbor]){
                visited[neighbor] = true;
                q.push(neighbor);
            }
        }
    }
}