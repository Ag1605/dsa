
#include <bits/stdc++.h>
using namespace std;

int main() {
    int V = 4;

    // {neighbor, weight}
    vector<vector<pair<int, int>>> adj(V);

    // u, v, weight
    vector<tuple<int, int, int>> edges = {
        {0, 1, 10},
        {0, 2, 20},
        {1, 3, 30},
        {2, 3, 40}
    };

    for (int i = 0; i < edges.size(); i++) {
        int u, v, weight;

        tie(u, v, weight) = edges[i];

        // Undirected weighted graph
        adj[u].push_back({v, weight});
        adj[v].push_back({u, weight});
    }

    // Print graph
    for (int i = 0; i < V; i++) {
        cout << i << " -> ";

        for (int j = 0; j < adj[i].size(); j++) {
            cout << "("
                 << adj[i][j].first
                 << ", "
                 << adj[i][j].second
                 << ") ";
        }

        cout << endl;
    }

    return 0;
}
