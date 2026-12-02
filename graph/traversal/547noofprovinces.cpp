
#include <bits/stdc++.h>
using namespace std;

class Solution {
private:

    // DFS (Depth First Search)
    // This function visits all cities connected to the current city.
    void dfs(int node, vector<vector<int>>& isConnected,
             vector<int>& visited) {

        // Mark the current city as visited.
        // This prevents us from visiting the same city again.
        visited[node] = 1;

        // Check every city to find its connections
        // with the current city.
        for (int i = 0; i < isConnected.size(); i++) {

            // isConnected[node][i] == 1 means:
            // There is a direct connection between city node and city i.
            //
            // visited[i] == 0 means:
            // City i has not been visited yet.
            if (isConnected[node][i] == 1 && visited[i] == 0) {

                // Visit the connected and unvisited city.
                // DFS goes deeper into the graph.
                dfs(i, isConnected, visited);
            }
        }
    }

public:

    // This function returns the total number of provinces.
    int findCircleNum(vector<vector<int>>& isConnected) {

        // Total number of cities.
        int n = isConnected.size();

        // Initially, every city is unvisited.
        // 0 means unvisited.
        // 1 means visited.
        vector<int> visited(n, 0);

        // This variable counts the number of provinces.
        int provinces = 0;

        // Traverse all cities.
        for (int i = 0; i < n; i++) {

            // If the city is not visited,
            // it means we have found a new province.
            if (visited[i] == 0) {

                // Increase the province count.
                provinces++;

                // Start DFS from this city.
                // DFS will visit all cities belonging
                // to the same province.
                dfs(i, isConnected, visited);
            }
        }

        // Return the total number of provinces.
        return provinces;
    }
};

int main() {

    // Create an object of the Solution class.
    Solution obj;

    // Connection matrix:
    //
    // City 0 is connected to city 1.
    // City 1 is connected to city 0.
    // City 2 is connected only to itself.
    //
    // Therefore:
    // Province 1 = {0, 1}
    // Province 2 = {2}

    vector<vector<int>> isConnected = {
        {1, 1, 0},
        {1, 1, 0},
        {0, 0, 1}
    };

    // Call the function to calculate provinces.
    int result = obj.findCircleNum(isConnected);

    // Print the answer.
    cout << "Number of Provinces: " << result << endl;

    return 0;
}
