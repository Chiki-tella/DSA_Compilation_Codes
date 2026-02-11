//Izere Joshua
//Ndanyuzwe Uhirwa Shami Melissa
//Munezero Impano Christella
//Y2B
#include <bits/stdc++.h>
using namespace std;

int main() {
	 int n;
    
    cout << "Enter number of vertices: ";
    cin >> n;

    int graph[100][100];
     cout << "Enter the " << n << " x " << n 
         << " adjacency matrix:\n";

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cin >> graph[i][j];
        }
    }

    cout << "\nMatrix entered successfully!\n";

    int parent[100];   // Store MST
    int key[100];      // Minimum edge weight
    bool visited[100]; // Track visited vertices

    // Initialize
    for(int i = 0; i < n; i++){
        key[i] = INT_MAX;
        visited[i] = false;
    }

    key[0] = 0;      // Start from vertex 0
    parent[0] = -1;  // First node has no parent

    // Repeat n-1 times
    for(int count = 0; count < n-1; count++){

        int u = -1;
        int minKey = INT_MAX;

        // Pick minimum key vertex not visited
        for(int i = 0; i < n; i++){
            if(!visited[i] && key[i] < minKey){
                minKey = key[i];
                u = i;
            }
        }

        visited[u] = true;

        // Update adjacent vertices
        for(int v = 0; v < n; v++){
            if(graph[u][v] != 0 && !visited[v] && graph[u][v] < key[v]){
                key[v] = graph[u][v];
                parent[v] = u;
            }
        }
    }

    // Print MST
    cout << "Edge   Weight\n";
    for(int i = 1; i < n; i++){
        cout << parent[i] << " - " << i << "   " << graph[i][parent[i]] << endl;
    }

    return 0;
}
