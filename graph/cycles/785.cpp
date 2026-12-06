
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    bool isBipartite(vector<vector<int>>& graph) {

        // Number of vertices in the graph
        int n = graph.size();

        // Color array:
        // -1 = Uncolored
        //  0 = First color
        //  1 = Second color
        vector<int> color(n, -1);

        // Check every node because the graph
        // may contain disconnected components.
        for (int i = 0; i < n; i++) {

            // If the node is not colored,
            // start BFS from this node.
            if (color[i] == -1) {

                // Queue stores nodes that need to be processed.
                queue<int> q;

                // Assign the starting node color 0.
                color[i] = 0;

                // Push starting node into the queue.
                q.push(i);

                // Perform BFS.
                while (!q.empty()) {

                    // Get the front node from the queue.
                    int node = q.front();
                    q.pop();

                    // Explore all adjacent neighbours.
                    for (int neighbour : graph[node]) {

                        // CASE 1:
                        // Neighbour is not colored yet.
                        if (color[neighbour] == -1) {

                            // Assign the opposite color.
                            // If current node is 0, neighbour becomes 1.
                            // If current node is 1, neighbour becomes 0.
                            color[neighbour] = 1 - color[node];

                            // Add neighbour to queue for BFS.
                            q.push(neighbour);
                        }

                        // CASE 2:
                        // Neighbour is already colored.
                        // If both adjacent nodes have the same color,
                        // the graph is NOT bipartite.
                        else if (color[neighbour] == color[node]) {

                            return false;
                        }
                    }
                }
            }
        }

        // Every adjacent pair has different colors.
        // Therefore, the graph is bipartite.
        return true;
    }
};

int main() {

    // Number of vertices = 4
    // Graph adjacency list:
    //
    // 0 -- 1
    // |    |
    // 3 -- 2

    vector<vector<int>> graph = {
        {1, 3},
        {0, 2},
        {1, 3},
        {0, 2}
    };

    Solution obj;

    // Check whether graph is bipartite.
    bool ans = obj.isBipartite(graph);

    if (ans) {
        cout << "Graph is Bipartite" << endl;
    }
    else {
        cout << "Graph is NOT Bipartite" << endl;
    }

    return 0;
}
