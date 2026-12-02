
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// ----------------------------------------------------
// BFS FUNCTION
// Traverses all vertices belonging to one component
// ----------------------------------------------------
void bfs(int start, vector<vector<int>>& adj,
         vector<bool>& visited) {

    // Queue is used in BFS to visit vertices level by level
    queue<int> q;

    // Mark the starting vertex as visited
    // before inserting it into the queue
    visited[start] = true;

    q.push(start);

    // Continue until the queue becomes empty
    while (!q.empty()) {

        // Get the front vertex from the queue
        int node = q.front();

        // Remove the front vertex
        q.pop();

        // Print the current vertex
        cout << node << " ";

        // Traverse all neighbors of the current vertex
        for (int i = 0; i < adj[node].size(); i++) {

            int neighbor = adj[node][i];

            // If the neighbor is not visited
            if (!visited[neighbor]) {

                // Mark it visited to avoid revisiting
                visited[neighbor] = true;

                // Add it to the queue for future processing
                q.push(neighbor);
            }
        }
    }
}

// ----------------------------------------------------
// DFS FUNCTION
// Traverses all vertices belonging to one component
// ----------------------------------------------------
void dfs(int node, vector<vector<int>>& adj,
         vector<bool>& visited) {

    // Mark the current vertex as visited
    visited[node] = true;

    // Print the current vertex
    cout << node << " ";

    // Traverse all neighbors of the current vertex
    for (int i = 0; i < adj[node].size(); i++) {

        int neighbor = adj[node][i];

        // If the neighbor is not visited
        if (!visited[neighbor]) {

            // Recursively explore the neighbor
            dfs(neighbor, adj, visited);
        }
    }
}

// ----------------------------------------------------
// COUNT COMPONENTS USING BFS
// ----------------------------------------------------
int countComponentsBFS(int V, vector<vector<int>>& adj) {

    // Initially, all vertices are unvisited
    vector<bool> visited(V, false);

    // Stores the total number of components
    int components = 0;

    // Check every vertex in the graph
    for (int i = 0; i < V; i++) {

        // If the vertex is not visited,
        // it belongs to a new component
        if (!visited[i]) {

            // Increase component count
            components++;

            cout << "BFS Component " << components << ": ";

            // Start BFS from this unvisited vertex
            bfs(i, adj, visited);

            cout << endl;
        }
    }

    // Return total connected components
    return components;
}

// ----------------------------------------------------
// COUNT COMPONENTS USING DFS
// ----------------------------------------------------
int countComponentsDFS(int V, vector<vector<int>>& adj) {

    // Initially, all vertices are unvisited
    vector<bool> visited(V, false);

    // Stores the total number of components
    int components = 0;

    // Check every vertex in the graph
    for (int i = 0; i < V; i++) {

        // If the vertex is not visited,
        // it belongs to a new component
        if (!visited[i]) {

            // Increase component count
            components++;

            cout << "DFS Component " << components << ": ";

            // Start DFS from this unvisited vertex
            dfs(i, adj, visited);

            cout << endl;
        }
    }

    // Return total connected components
    return components;
}

// ----------------------------------------------------
// MAIN FUNCTION
// ----------------------------------------------------
int main() {

    // Total number of vertices
    int V = 7;

    // Adjacency list representation of graph
    vector<vector<int>> adj(V);

    // -------------------------------
    // Component 1: 0, 1, 2, 3
    // -------------------------------
    adj[0].push_back(1);
    adj[1].push_back(0);

    adj[0].push_back(2);
    adj[2].push_back(0);

    adj[1].push_back(3);
    adj[3].push_back(1);

    adj[2].push_back(3);
    adj[3].push_back(2);

    // -------------------------------
    // Component 2: 4, 5
    // -------------------------------
    adj[4].push_back(5);
    adj[5].push_back(4);

    // -------------------------------
    // Component 3: 6
    // Isolated vertex
    // -------------------------------

    // Count components using BFS
    int bfsCount = countComponentsBFS(V, adj);

    cout << "Total BFS Components: "
         << bfsCount << endl;

    cout << endl;

    // Count components using DFS
    int dfsCount = countComponentsDFS(V, adj);

    cout << "Total DFS Components: "
         << dfsCount << endl;

    return 0;
}
