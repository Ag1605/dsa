
#include <bits/stdc++.h>
using namespace std;

class Solution {
private:

    // DFS function to detect a cycle in a directed graph.
    //
    // node    = current node
    // adj     = adjacency list
    // vis     = keeps track of globally visited nodes
    // pathVis = keeps track of nodes in the current DFS path
    bool dfs(int node,
             vector<int> adj[],
             vector<int>& vis,
             vector<int>& pathVis) {

        // Mark current node as visited globally.
        vis[node] = 1;

        // Mark current node as part of the current DFS path.
        pathVis[node] = 1;

        // Explore all outgoing neighbours.
        for (int neighbour : adj[node]) {

            // CASE 1:
            // Neighbour has never been visited.
            if (!vis[neighbour]) {

                // Explore neighbour using DFS.
                if (dfs(neighbour, adj, vis, pathVis)) {
                    return true;
                }
            }

            // CASE 2:
            // Neighbour is already visited AND belongs
            // to the current DFS path.
            //
            // This means we found a back edge,
            // which indicates a directed cycle.
            else if (pathVis[neighbour]) {

                return true;
            }
        }

        // Current node's DFS exploration is complete.
        // Remove it from the current DFS path.
        //
        // IMPORTANT:
        // Do not reset vis[node].
        // It remains globally visited.
        pathVis[node] = 0;

        // No cycle found from this node.
        return false;
    }

public:

    bool isCyclic(int V, vector<int> adj[]) {

        // Initially, all nodes are unvisited.
        vector<int> vis(V, 0);

        // Initially, no node belongs to a DFS path.
        vector<int> pathVis(V, 0);

        // Check every node because the graph
        // may contain disconnected components.
        for (int i = 0; i < V; i++) {

            // Start DFS from an unvisited node.
            if (!vis[i]) {

                if (dfs(i, adj, vis, pathVis)) {
                    return true;
                }
            }
        }

        // No directed cycle found.
        return false;
    }
};

int main() {

    int V = 4;

    // Create adjacency list.
    vector<int> adj[V];

    // Add directed edges.
    // 0 -> 1
    // 1 -> 2
    // 2 -> 3
    // 3 -> 1

    adj[0].push_back(1);
    adj[1].push_back(2);
    adj[2].push_back(3);
    adj[3].push_back(1);

    Solution obj;

    // Check whether directed graph contains a cycle.
    bool ans = obj.isCyclic(V, adj);

    if (ans) {
        cout << "Cycle Detected" << endl;
    }
    else {
        cout << "No Cycle Detected" << endl;
    }

    return 0;
}
