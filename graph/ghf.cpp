
/*
PROBLEM: Minimum Cost to Connect All Servers

You are given N servers.

installCost[i] represents the cost of installing
server i individually.

connectCost[i][j] represents the cost of connecting
server i and server j.

Every server must either:
1. Be installed individually, OR
2. Be connected directly or indirectly to an
   installed server.

Find the minimum total cost.

APPROACH:
1. Create a virtual server numbered 0.
2. Connect virtual server 0 to every actual server.
3. The edge cost from virtual server 0 to server i
   is installCost[i].
4. The edge cost between actual servers is
   connectCost[i][j].
5. Find the Minimum Spanning Tree using Prim's Algorithm.

The virtual server represents the option of installing
a server individually.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    int N;
    cin >> N;

    // Store installation costs.
    vector<long long> installCost(N + 1);

    for (int i = 1; i <= N; i++) {
        cin >> installCost[i];
    }

    // Store connection cost matrix.
    vector<vector<long long>> connectCost(
        N + 1, vector<long long>(N + 1)
    );

    for (int i = 1; i <= N; i++) {

        for (int j = 1; j <= N; j++) {

            cin >> connectCost[i][j];
        }
    }

    // Total vertices = N actual servers + 1 virtual server.
    int totalVertices = N + 1;

    // Minimum cost required to include each vertex.
    vector<long long> key(
        totalVertices, LLONG_MAX
    );

    // Track visited vertices.
    vector<bool> visited(totalVertices, false);

    // Start from virtual server 0.
    key[0] = 0;

    long long totalCost = 0;

    // Prim's Algorithm.
    for (int count = 0; count < totalVertices; count++) {

        int u = -1;

        // Find the unvisited vertex with minimum key.
        for (int i = 0; i < totalVertices; i++) {

            if (!visited[i] &&
                (u == -1 || key[i] < key[u])) {

                u = i;
            }
        }

        // Include this vertex in the MST.
        visited[u] = true;

        // Add its minimum connection cost.
        totalCost += key[u];

        // Update all unvisited neighbouring vertices.
        for (int v = 0; v < totalVertices; v++) {

            if (visited[v]) {
                continue;
            }

            long long edgeCost;

            // If u is virtual server 0,
            // connecting to v means installing server v.
            if (u == 0) {

                edgeCost = installCost[v];
            }

            // Otherwise, use the actual connection cost.
            else {

                edgeCost = connectCost[u][v];
            }

            // Update if a cheaper connection is found.
            if (edgeCost < key[v]) {

                key[v] = edgeCost;
            }
        }
    }

    cout << totalCost << endl;

    return 0;
}
