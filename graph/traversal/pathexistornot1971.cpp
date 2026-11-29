
#include <bits/stdc++.h>
using namespace std;

// DFS function to check whether destination
// is reachable from the current node
bool dfs(int node, int destination,
         vector<vector<int>>& adj,
         vector<int>& visited) {

    // Base Case:
    // If the current node is equal to the destination,
    // it means we have successfully found the path
    if (node == destination) {
        return true;
    }

    // Mark the current node as visited
    // so that we do not visit it again
    visited[node] = 1;

    // Traverse all the neighbours of the current node
    for (int i = 0; i < adj[node].size(); i++) {

        // Get the neighbour at index i
        int neighbor = adj[node][i];

        // Check whether this neighbour is unvisited
        if (visited[neighbor] == 0) {

            // Recursively perform DFS from the neighbour
            // If destination is found, return true
            if (dfs(neighbor, destination, adj, visited)) {
                return true;
            }
        }
    }

    // If all neighbours are explored
    // and destination is not found,
    // return false
    return false;
}

int main() {

    // Number of vertices in the graph
    int n = 6;

    // Number of edges in the graph
    int E = 5;

    // Source vertex from where we start DFS
    int source = 0;

    // Destination vertex we want to reach
    int destination = 5;

    /*
        Given edges:

        0 -- 1
        0 -- 2
        1 -- 3
        2 -- 4
        3 -- 5

        Each edge is represented as {u, v}.
    */
    vector<vector<int>> edges = {
        {0, 1},
        {0, 2},
        {1, 3},
        {2, 4},
        {3, 5}
    };

    // Create an adjacency list
    // adj[i] stores all neighbours of vertex i
    vector<vector<int>> adj(n);

    // Build the undirected graph
    for (int i = 0; i < E; i++) {

        // Extract the two vertices of the edge
        int u = edges[i][0];
        int v = edges[i][1];

        // Add v to the neighbour list of u
        adj[u].push_back(v);

        // Add u to the neighbour list of v
        // because the graph is undirected
        adj[v].push_back(u);
    }

    // Create a visited array
    // Initially, all vertices are unvisited
    vector<int> visited(n, 0);

    // Start DFS from the source vertex
    bool result = dfs(source, destination, adj, visited);

    // Print whether a valid path exists
    if (result == true) {
        cout << "Path exists between "
             << source << " and "
             << destination << endl;
    }
    else {
        cout << "Path does not exist between "
             << source << " and "
             << destination << endl;
    }

    return 0;
}
