//Munezero Impano Christella
//Ndanyuzwe Uhirwa Shami Melissa
//Izere Joshua  
//Y2B

//Implementing Kruskal's algorithm
#include <bits/stdc++.h>
using namespace std;

struct Edge {
   int u, v, w;
};

bool cmp(Edge a, Edge b) {
    return a.w < b.w;
}

// DSU (Union-Find)
vector<int> parent, sz;

int findSet(int x) {
    while (x != parent[x]) {
       x = parent[x];
    }
    return x;
}

bool same(int a, int b) {
    return findSet(a) == findSet(b);
}

void unite(int a, int b) {
    a = findSet(a);
    b = findSet(b);

    if (sz[a] < sz[b]) swap(a, b);

    parent[b] = a;
    sz[a] += sz[b];
}

int main() {
    int n = 6; // nodes

    vector<Edge> edges = {
        {5, 6, 2},
        {1, 2, 3},
        {3, 6, 3},
        {1, 5, 5},
        {2, 3, 5},
        {2, 5, 6},
        {4, 6, 7},
        {3, 4, 9}
    };

    // DSU init
    parent.resize(n + 1);
    sz.resize(n + 1);

    for (int i = 1; i <= n; i++) {
        parent[i] = i;
        sz[i] = 1;
    }

    // sort edges
    sort(edges.begin(), edges.end(), cmp);

    int totalWeight = 0;
    vector<Edge> mst;

    // Kruskal
    for (auto e : edges) {
        if (!same(e.u, e.v)) {
            unite(e.u, e.v);
            mst.push_back(e);
            totalWeight += e.w;
        }
    }

    cout << "Edges in MST:\n";
    for (auto e : mst) {
       cout << e.u << " - " << e.v << " (weight " << e.w << ")\n";
    }

    cout << "Total MST weight = " << totalWeight << "\n";

    return 0;
}