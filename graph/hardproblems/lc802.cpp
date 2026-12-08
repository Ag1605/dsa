
#include <bits/stdc++.h>
using namespace std;

class Solution {
private:

    // DFS function to check whether the current node is safe or unsafe.
    bool dfs(int node, vector<vector<int>>& graph,
             vector<int>& state) {

        // CASE 1: If the node is already being visited in the
        // current DFS traversal, we have found a cycle.
        //
        // A node involved in a cycle is unsafe because we can
        // keep moving inside the cycle forever.
        if (state[node] == 1) {
            return false;
        }

        // CASE 2: If the node is already marked as SAFE,
        // there is no need to explore it again.
        // We can directly return true.
        if (state[node] == 2) {
            return true;
        }

        // CASE 3: If the node is already marked as UNSAFE,
        // there is no need to explore it again.
        // We can directly return false.
        if (state[node] == 3) {
            return false;
        }

        // CASE 4: The node has not been visited yet.
        // Mark it as VISITING before exploring its neighbors.
        //
        // This helps us detect a cycle if DFS reaches
        // this same node again.
        state[node] = 1;

        // Explore all adjacent nodes of the current node.
        for (int i = 0; i < graph[node].size(); i++) {

            // Get the current neighbor.
            int neighbor = graph[node][i];

            // If even one neighbor is unsafe,
            // the current node is also unsafe.
            //
            // This is because starting from the current node,
            // we can eventually reach an infinite cycle.
            if (!dfs(neighbor, graph, state)) {

                // Mark the current node as UNSAFE.
                state[node] = 3;

                // Return false because this node is unsafe.
                return false;
            }
        }

        // If we successfully explored all neighbors and
        // none of them led to a cycle, the current node is SAFE.
        //
        // Mark it as SAFE so we don't need to process it again.
        state[node] = 2;

        return true;
    }

public:

    // Function to find all eventual safe nodes.
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {

        // Total number of vertices in the graph.
        int n = graph.size();

        // State array:
        //
        // 0 = Not Visited
        // 1 = Currently Visiting (DFS is exploring this node)
        // 2 = Safe Node
        // 3 = Unsafe Node
        //
        // Initially, every node is unvisited.
        vector<int> state(n, 0);

        // Stores all the eventual safe nodes.
        vector<int> ans;

        // Check every node in the graph.
        for (int i = 0; i < n; i++) {

            // Run DFS for every node.
            //
            // If DFS returns true, this node is safe.
            if (dfs(i, graph, state)) {

                // Add the safe node to our answer.
                ans.push_back(i);
            }
        }

        // Return all safe nodes in ascending order.
        return ans;
    }
};


// Main function to test the solution.
int main() {

    // Example directed graph.
    //
    // graph[i] contains all the outgoing neighbors of node i.
    vector<vector<int>> graph = {
        {1, 2},    // Node 0 -> 1, 2
        {2, 3},    // Node 1 -> 2, 3
        {5},       // Node 2 -> 5
        {0},       // Node 3 -> 0
        {5},       // Node 4 -> 5
        {},        // Node 5 -> No outgoing edges
        {}         // Node 6 -> No outgoing edges
    };

    // Create an object of Solution class.
    Solution obj;

    // Find all eventual safe nodes.
    vector<int> result = obj.eventualSafeNodes(graph);

    // Print the answer.
    cout << "Eventual Safe Nodes: ";

    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }

    cout << endl;

    return 0;
}
