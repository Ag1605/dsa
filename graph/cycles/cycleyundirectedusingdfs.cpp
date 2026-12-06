
#include <bits/stdc++.h>
using namespace std;

class Solution {
private:

    // DFS function to detect a cycle in an undirected graph.
    //
    // node   = current node
    // parent = node from which we reached current node
    // adj    = adjacency list
    // vis    = visited array
    bool dfs(int node, int parent,
             vector<int> adj[],
             vector<int>& vis) {

        // Mark current node as visited.
        vis[node] = 1;

        // Traverse all neighbours of the current node.
        for (int neighbour : adj[node]) {

            // CASE 1:
            // If neighbour is not visited,
            // explore it using DFS.
            if (!vis[neighbour]) {

                // Current node becomes the parent
                // of the neighbour.
                if (dfs(neighbour, node, adj, vis)) {
                    return true;
                }
            }

            // CASE 2:
            // Neighbour is already visited.
            // If it is not the parent, we found a cycle.
            else if (neighbour != parent) {

                return true;
            }
        }

        // No cycle found in this DFS traversal.
        return false;
    }

public:

    bool isCycle(int V, vector<int> adj[]) {

        // Initially, all vertices are unvisited.
        vector<int> vis(V, 0);

        // Check every vertex because the graph
        // may contain multiple disconnected components.
        for (int i = 0; i < V; i++) {

            // Start DFS from an unvisited vertex.
            if (!vis[i]) {

                // Parent of the starting node is -1.
                if (dfs(i, -1, adj, vis)) {
                    return true;
                }
            }
        }

        // No cycle found in any component.
        return false;
    }
};

int main() {

    int V = 5;

    // Adjacency list representation of graph.
    vector<int> adj[V];

    // Add undirected edges.
    adj[0].push_back(1);
    adj[1].push_back(0);

    adj[1].push_back(2);
    adj[2].push_back(1);

    adj[2].push_back(3);
    adj[3].push_back(2);

    adj[3].push_back(4);
    adj[4].push_back(3);

    adj[4].push_back(1);
    adj[1].push_back(4);

    Solution obj;

    // Check whether graph contains a cycle.
    bool ans = obj.isCycle(V, adj);

    if (ans) {
        cout << "Cycle Detected" << endl;
    }
    else {
        cout << "No Cycle Detected" << endl;
    }

    return 0;
}
