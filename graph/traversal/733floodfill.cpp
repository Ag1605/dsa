
#include <bits/stdc++.h>
using namespace std;

class Solution {

private:

    // DFS explores all connected pixels having the original color.
    void dfs(vector<vector<int>>& image,
             int i, int j,
             int originalColor, int color) {

        int m = image.size();
        int n = image[0].size();

        // BASE CASE:
        // 1. Stop if row goes outside the image.
        // 2. Stop if column goes outside the image.
        // 3. Stop if the current pixel does not have
        //    the original color.
        if (i < 0 || j < 0 || i >= m || j >= n ||
            image[i][j] != originalColor) {
            return;
        }

        // Change the current pixel to the new color.
        // This also marks the pixel as visited.
        image[i][j] = color;

        // Explore all four neighboring directions.

        dfs(image, i - 1, j, originalColor, color); // UP

        dfs(image, i + 1, j, originalColor, color); // DOWN

        dfs(image, i, j - 1, originalColor, color); // LEFT

        dfs(image, i, j + 1, originalColor, color); // RIGHT
    }

public:

    vector<vector<int>> floodFill(
        vector<vector<int>>& image,
        int sr, int sc, int color) {

        // Get the dimensions of the image.
        int m = image.size();
        int n = image[0].size();

        // Store the original color of the starting pixel.
        int originalColor = image[sr][sc];

        // EDGE CASE:
        // If the original color and new color are same,
        // no modification is required.
        //
        // This condition also prevents infinite recursion.
        if (originalColor == color) {
            return image;
        }

        // Start DFS from the given starting pixel.
        // It will change all connected pixels
        // having the original color.
        dfs(image, sr, sc, originalColor, color);

        // Return the modified image.
        return image;
    }
};

int main() {

    // Given image
    vector<vector<int>> image = {
        {1, 1, 1},
        {1, 1, 0},
        {1, 0, 1}
    };

    // Starting pixel coordinates.
    int sr = 1;
    int sc = 1;

    // New color.
    int color = 2;

    Solution obj;

    // Perform flood fill.
    vector<vector<int>> ans =
        obj.floodFill(image, sr, sc, color);

    // Print the modified image.
    cout << "Modified Image:" << endl;

    for (int i = 0; i < ans.size(); i++) {

        for (int j = 0; j < ans[0].size(); j++) {
            cout << ans[i][j] << " ";
        }

        cout << endl;
    }

    return 0;
}
