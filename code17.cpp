// bfs 
#include <iostream>
#include <vector>
#include <queue>
using namespace std;
void bfs(int start, vector<vector<int>>& graph) {
    vector<bool> visited(graph.size(), false);
    queue<int> q;
    visited[start] = true;
    q.push(start); 
    while (!q.empty()) {
        int node = q.front(); 
        q.pop();
        cout << node << " ";
        for (int neighbor : graph[node]) {
            if (!visited[neighbor]) { 
                visited[neighbor] = true;
                q.push(neighbor);
            }
        }
    }
}
int main() {
    int n, m;
    cout << "Enter number of nodes and edges: ";
    cin >> n >> m;
    vector<vector<int>> graph(n);
    cout << "Enter edges (u v): ";
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }
    int start;
    cout << "Enter starting node for BFS: ";
    cin >> start;
    cout << "BFS traversal starting from node " << start << ": ";
    bfs(start, graph); // Perform BFS
    return 0;
}