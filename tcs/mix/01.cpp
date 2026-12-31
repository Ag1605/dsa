
#include <bits/stdc++.h>
using namespace std;

/*
    Q. COUNT CHARACTER OCCURRENCES

    ORIGINAL QUESTION:

    You are given two strings, str1 and str2.

    Calculate the total number of occurrences
    of each unique character of str2 inside str1.

    Return the sum of occurrences of all unique
    characters from str2 in str1.

    APPROACH:
    Frequency Array + Visited Array

    1. Count the frequency of every character in str1.
    2. Traverse str2.
    3. Count each unique character only once.
    4. Add its frequency from str1 to the answer.
*/

// Function to calculate total occurrences
int countOccurrences(string str1, string str2) {

    // Stores frequency of characters in str1
    int freq[26] = {0};

    // Stores whether a character is already counted
    int visited[26] = {0};

    int ans = 0;

    // Step 1: Count frequency of each character in str1
    for (int i = 0; i < str1.length(); i++) {

        // Convert character into an index from 0 to 25
        int index = str1[i] - 'a';

        freq[index]++;
    }

    // Step 2: Traverse str2
    for (int i = 0; i < str2.length(); i++) {

        int index = str2[i] - 'a';

        // Count only if this character is not visited
        if (visited[index] == 0) {

            // Add its frequency from str1
            ans = ans + freq[index];

            // Mark this character as visited
            visited[index] = 1;
        }
    }

    return ans;
}

int main() {

    int t;
    cin >> t;

    // Process each test case
    while (t--) {

        string str1, str2;

        cin >> str1;
        cin >> str2;

        cout << countOccurrences(str1, str2) << endl;
    }

    return 0;
}

/*
    SAMPLE INPUT:

    3
    helloworld
    do
    abacaba
    aab
    abc
    abcd

    SAMPLE OUTPUT:

    3
    6
    3

    VS CODE TERMINAL:

    1. Save as main.cpp

    2. Compile:
       g++ -std=c++17 main.cpp -o main

    3. Run:
       .\main.exe

    4. Enter the sample input.

    TIME COMPLEXITY:
    O(N + M) per test case.

    N = length of str1
    M = length of str2

    SPACE COMPLEXITY:
    O(1), because both arrays have fixed size 26.
*/
