
#include <bits/stdc++.h>
using namespace std;

class Solution {
private:

    // DFS to detect a cycle in a directed graph.
    bool dfs(int node,
             vector<vector<int>>& adj,
             vector<int>& vis,
             vector<int>& pathVis) {

        // Mark current node as globally visited.
        vis[node] = 1;

        // Mark current node as part of the current DFS path.
        pathVis[node] = 1;

        // Traverse all neighbours of the current node.
        for (int neighbour : adj[node]) {

            // CASE 1:
            // Neighbour has not been visited yet.
            if (!vis[neighbour]) {

                // Explore neighbour using DFS.
                if (dfs(neighbour, adj, vis, pathVis)) {
                    return true;
                }
            }

            // CASE 2:
            // Neighbour is already visited and is present
            // in the current DFS recursion path.
            // This means a directed cycle exists.
            else if (pathVis[neighbour]) {

                return true;
            }
        }

        // DFS exploration of this node is complete.
        // Remove it from the current recursion path.
        pathVis[node] = 0;

        // No cycle found from this node.
        return false;
    }

public:

    bool canFinish(int numCourses,
                   vector<vector<int>>& prerequisites) {

        // STEP 1: Create an adjacency list.
        // Each course is represented as a graph node.
        vector<vector<int>> adj(numCourses);

        // STEP 2: Build the directed graph.
        for (int i = 0; i < prerequisites.size(); i++) {

            int course = prerequisites[i][0];
            int prerequisite = prerequisites[i][1];

            // prerequisite -> course
            //
            // We must complete the prerequisite
            // before taking the course.
            adj[prerequisite].push_back(course);
        }

        // STEP 3: Create two visited arrays.

        // vis[node] = 1 means node was visited globally.
        vector<int> vis(numCourses, 0);

        // pathVis[node] = 1 means node is in current DFS path.
        vector<int> pathVis(numCourses, 0);

        // STEP 4: Check every course.
        // The graph may contain disconnected components.
        for (int i = 0; i < numCourses; i++) {

            // Start DFS only from unvisited courses.
            if (!vis[i]) {

                // If a cycle is detected,
                // completing all courses is impossible.
                if (dfs(i, adj, vis, pathVis)) {
                    return false;
                }
            }
        }

        // No cycle exists, so all courses can be completed.
        return true;
    }
};

int main() {

    int numCourses = 4;

    // prerequisites[i] = {course, prerequisite}
    vector<vector<int>> prerequisites = {
        {1, 0},
        {2, 1},
        {3, 2}
    };

    Solution obj;

    bool ans = obj.canFinish(numCourses, prerequisites);

    if (ans) {
        cout << "All courses can be completed." << endl;
    }
    else {
        cout << "All courses cannot be completed." << endl;
    }

    return 0;
}
