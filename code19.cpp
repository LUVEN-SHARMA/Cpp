// make a adjacency list for a graph using vectors and finding indegree and outdegree of each node
#include <iostream>
#include <vector>
using namespace std;
void addEdge(vector<vector<int>>& adjlist, int u, int v){
    adjlist[u].push_back(v);
}
void indegreeOutdegree(vector<vector<int>> adjlist, int n){
    vector<int> indegree(n+1, 0);
    vector<int> outdegree(n+1, 0);
    for(int i=1; i<=n; i++){
        for(int neighbor : adjlist[i]){
            outdegree[i]++;
            indegree[neighbor]++;
        }
    }
    cout << "Node Indegree Outdegree" << endl;
    for(int i=1; i<=n; i++){
        cout << i << "\t\t" << indegree[i] << "\t\t" << outdegree[i] << endl;
    }
}
int main(){
    int n = 5; // number of nodes 
    vector<vector<int>> adjlist(n+1);
    addEdge(adjlist, 1, 2);
    addEdge(adjlist, 1, 3);
    addEdge(adjlist, 2, 4);
    addEdge(adjlist, 3, 4);
    addEdge(adjlist, 4, 5);
    indegreeOutdegree(adjlist, n);
    return 0;
}