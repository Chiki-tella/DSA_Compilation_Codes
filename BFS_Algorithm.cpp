//IZERE Joshua
//MUNEZERO IMPANO Christella
//NDANYUZWE UHIRWA SHAMI MelissaSS

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void bfs(int start, vector<vector<int>>& graph, int n) {
    vector<bool> visited(n, false);  // Track visited nodes
    queue<int> q;                    // Queue for BFS

    visited[start] = true;
    q.push(start);

    while (!q.empty()) {
        int current = q.front();
        q.pop();

        cout << current << " ";  // Process the node

        // Visit all neighbors
        for (int neighbor : graph[current]) {
            if (!visited[neighbor]) {
                visited[neighbor] = true;
                q.push(neighbor);
            }
        }
    }
}

int main() {
    int n = 5; // number of nodes

    // Adjacency list representation
    vector<vector<int>> graph(n);

    // Add edges (undirected graph)
    graph[0] = {1, 2};
    graph[1] = {0, 3, 4};
    graph[2] = {0};
    graph[3] = {1};
    graph[4] = {1};

    cout << "BFS starting from node 0: ";
    bfs(0, graph, n);

    return 0;
}
