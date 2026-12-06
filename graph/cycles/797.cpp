
#include <bits/stdc++.h>
using namespace std;

class Solution {
private:

    // DFS function to find all possible paths
    // from the current node to the destination.
    //
    // node = current node
    // graph = adjacency list
    // path = stores the current path
    // ans = stores all valid paths
    void dfs(int node,
             vector<vector<int>>& graph,
             vector<int>& path,
             vector<vector<int>>& ans) {

        // STEP 1: Add current node to the path.
        path.push_back(node);

        // STEP 2: Check if we have reached the destination.
        // The last node is graph.size() - 1.
        if (node == graph.size() - 1) {

            // We found a complete path.
            // Store a copy of the current path in ans.
            ans.push_back(path);

            // BACKTRACK:
            // Remove destination before returning.
            // This allows other paths to be explored.
            path.pop_back();

            return;
        }

        // STEP 3: Explore all neighbours of current node.
        for (int i = 0; i < graph[node].size(); i++) {

            // Get the current neighbour.
            int neighbour = graph[node][i];

            // Recursively explore the neighbour.
            dfs(neighbour, graph, path, ans);
        }

        // STEP 4: BACKTRACK.
        // Remove the current node after exploring all its neighbours.
        //
        // This ensures that the next path starts
        // without the current node.
        path.pop_back();
    }

public:

    vector<vector<int>> allPathsSourceTarget(
        vector<vector<int>>& graph) {

        // Stores all possible paths from node 0 to node n-1.
        vector<vector<int>> ans;

        // Stores the current path being explored.
        vector<int> path;

        // Start DFS from source node 0.
        dfs(0, graph, path, ans);

        // Return all discovered paths.
        return ans;
    }
};

int main() {

    // Graph represented using an adjacency list.
    vector<vector<int>> graph = {
        {1, 2},       // Neighbours of node 0
        {3},          // Neighbours of node 1
        {3},          // Neighbours of node 2
        {}            // Node 3 is the destination
    };

    Solution obj;

    // Find all paths from source (0) to destination (3).
    vector<vector<int>> ans = obj.allPathsSourceTarget(graph);

    // Print all paths.
    cout << "All paths from source to destination:" << endl;

    for (int i = 0; i < ans.size(); i++) {

        for (int j = 0; j < ans[i].size(); j++) {

            cout << ans[i][j];

            // Print arrow between nodes.
            if (j != ans[i].size() - 1) {
                cout << " -> ";
            }
        }

        cout << endl;
    }

    return 0;
}
