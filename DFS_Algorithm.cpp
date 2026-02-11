//MUNEZERO IMPANO Christella
//IZERE Joshua
//NDANYUZWE UHIRWA SHAMI Melissasa

#include <iostream>
#include <vector>
using namespace std;

void dfs(int node, vector<vector<int>>& graph, vector<bool>& visited) {
    visited[node] = true;        // Step 1: mark visited
    cout << node << " ";         // Step 2: process node

    // Step 3: go deeper to neighbors
    for (int neighbor : graph[node]) {
        if (!visited[neighbor]) {
            dfs(neighbor, graph, visited);  // RECURSIVE CALL
        }
    }
}

int main() {
    int n = 5;
    vector<vector<int>> graph(n);

    // Undirected graph
    graph[0] = {1, 2};
    graph[1] = {0, 3, 4};
    graph[2] = {0};
    graph[3] = {1};
    graph[4] = {1};

    vector<bool> visited(n, false);

    cout << "DFS starting from node 0: ";
    dfs(0, graph, visited);

    return 0;
}
