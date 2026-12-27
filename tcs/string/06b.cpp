#include <bits/stdc++.h>
using namespace std;

string removeDuplicates(string s) {

    // Stores the final string without duplicate characters
    string result = "";

    // Stores characters that we have already visited
    unordered_set<char> seen;

    // Traverse each character of the string
    for (int i = 0; i < s.length(); i++) {

        char c = s[i];

        // If character is not present in the set
        if (seen.find(c) == seen.end()) {

            // Mark this character as visited
            seen.insert(c);

            // Add character to the result
            result += c;
        }
    }

    // Return the string after removing duplicates
    return result;
}

int main() {

    string s;

    cout << "Enter a string: ";
    cin >> s;

    // Call the function and print the result
    cout << "String after removing duplicates: "
         << removeDuplicates(s) << endl;

    return 0;
}

/*
SAMPLE INPUT:
zvvo

SAMPLE OUTPUT:
zvo

VS CODE TERMINAL:

1. Save the file as main.cpp

2. Compile:
   g++ -std=c++17 main.cpp -o main

3. Run:
   .\main.exe

4. Enter:
   zvvo

TIME COMPLEXITY: O(N) average
SPACE COMPLEXITY: O(K)
K = number of distinct characters.
*/