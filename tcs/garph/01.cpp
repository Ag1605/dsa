
#include <bits/stdc++.h>
using namespace std;

/*
    Q15. WORD SEARCH

    ORIGINAL QUESTION:

    An archaeologist must find hidden magical words
    by moving horizontally or vertically through
    adjacent cells.

    A cell cannot be used more than once while
    forming a word.

    Determine whether the given word exists
    in the board.

    Example:

    board = [
        ['A','B','C','E'],
        ['S','F','C','S'],
        ['A','D','E','E']
    ]

    word = "ABCCED"

    Output:
    true

    APPROACH:
    DFS + BACKTRACKING

    1. Traverse every cell.
    2. If a cell matches the first character,
       start recursive DFS.
    3. Check the current character.
    4. Mark the current cell as visited.
    5. Explore all four directions.
    6. Restore the cell using backtracking.
    7. If the complete word is found, return true.
*/

// Recursive function to search the word
bool searchWord(vector<vector<char>>& board,
                string& word,
                int row,
                int col,
                int index) {

    // Base condition: all characters matched
    if (index == word.length()) {
        return true;
    }

    int rows = board.size();
    int cols = board[0].size();

    // Check boundaries
    if (row < 0 || col < 0 ||
        row >= rows || col >= cols) {
        return false;
    }

    // Check whether the character matches
    // Also prevents using an already visited cell
    if (board[row][col] != word[index]) {
        return false;
    }

    // Store the original character
    char original = board[row][col];

    // Mark current cell as visited
    board[row][col] = '#';

    // Four possible directions

    // Move Up
    bool up = searchWord(board, word,
                         row - 1, col, index + 1);

    // Move Down
    bool down = searchWord(board, word,
                           row + 1, col, index + 1);

    // Move Left
    bool left = searchWord(board, word,
                           row, col - 1, index + 1);

    // Move Right
    bool right = searchWord(board, word,
                            row, col + 1, index + 1);

    // Restore the original character
    // This is called backtracking
    board[row][col] = original;

    // Return true if any direction finds the word
    return up || down || left || right;
}

// Function to check whether word exists
bool exist(vector<vector<char>>& board, string word) {

    int rows = board.size();
    int cols = board[0].size();

    // Try starting from every cell
    for (int i = 0; i < rows; i++) {

        for (int j = 0; j < cols; j++) {

            // Start DFS if first character matches
            if (board[i][j] == word[0]) {

                if (searchWord(board, word, i, j, 0)) {
                    return true;
                }
            }
        }
    }

    return false;
}

int main() {

    int rows, cols;

    // Input number of rows and columns
    cin >> rows >> cols;

    vector<vector<char>> board(rows, vector<char>(cols));

    // Input board characters
    for (int i = 0; i < rows; i++) {

        for (int j = 0; j < cols; j++) {
            cin >> board[i][j];
        }
    }

    // Input word to search
    string word;
    cin >> word;

    // Check whether word exists
    if (exist(board, word)) {
        cout << "true";
    }
    else {
        cout << "false";
    }

    return 0;
}

/*
    SAMPLE INPUT:

    3 4
    A B C E
    S F C S
    A D E E
    ABCCED

    SAMPLE OUTPUT:

    true

    VS CODE TERMINAL:

    1. Save as main.cpp

    2. Compile:
       g++ -std=c++17 main.cpp -o main

    3. Run:
       .\main.exe

    4. Enter:
       3 4
       A B C E
       S F C S
       A D E E
       ABCCED

    TIME COMPLEXITY:
    O(R * C * 4^L)

    R = Number of rows
    C = Number of columns
    L = Length of the word

    SPACE COMPLEXITY:
    O(L) auxiliary recursion stack.

    No separate visited matrix is required.
*/
