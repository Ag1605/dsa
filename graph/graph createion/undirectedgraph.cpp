
#include <bits/stdc++.h>
using namespace std;

int main() {

    // Total number of vertices (nodes) in the graph
    int V = 5;

    // Total number of edges in the graph
    int E = 5;

    /*
        Adjacency List Representation

        We use a 2D vector to store the graph.

        adj[i] stores all the vertices connected
        to vertex i.

        Initially, every vertex has an empty list.

        Example:
        adj[0] = {}
        adj[1] = {}
        adj[2] = {}
        adj[3] = {}
        adj[4] = {}
    */
    vector<vector<int>> adj(V);

    /*
        Store all edges in a vector of pairs.

        Each pair represents an edge:
        {u, v}

        Here:
        u = first vertex
        v = second vertex

        Example:
        {0, 1} means an edge exists between
        vertex 0 and vertex 1.
    */
    vector<pair<int, int>> edges = {
        {0, 1},
        {0, 2},
        {1, 3},
        {2, 3},
        {3, 4}
    };

    /*
        Build the adjacency list.

        We iterate through all E edges.

        For every edge (u, v):
        1. Add v to the adjacency list of u.
        2. Add u to the adjacency list of v.

        We perform both operations because
        this is an UNDIRECTED graph.
    */
    for (int i = 0; i < E; i++) {

        // Extract the first vertex of the edge
        int u = edges[i].first;

        // Extract the second vertex of the edge
        int v = edges[i].second;

        // Connect u to v
        adj[u].push_back(v);

        // Connect v to u
        adj[v].push_back(u);
    }

    /*
        Print the adjacency list.

        The outer loop visits every vertex.

        The inner loop prints all the neighbours
        of the current vertex.
    */
    for (int i = 0; i < V; i++) {

        // Print the current vertex
        cout << i << " -> ";

        // Print all neighbours of vertex i
        for (int j = 0; j < adj[i].size(); j++) {

            cout << adj[i][j] << " ";
        }

        // Move to the next line
        cout << endl;
    }

    return 0;
}
