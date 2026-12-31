
#include <bits/stdc++.h>
using namespace std;

/*
    Q. RANSOM NOTE

    ORIGINAL QUESTION:

    Given two strings ransomNote and magazine,
    return true if ransomNote can be constructed
    using the letters from magazine and false otherwise.

    Each letter in magazine can only be used once
    in ransomNote.

    APPROACH:
    Frequency Array

    1. Create a frequency array of size 26.
    2. Count every character present in magazine.
    3. Traverse ransomNote.
    4. If a required character is unavailable,
       return false.
    5. Otherwise, decrease its frequency.
    6. If all characters are available, return true.
*/

bool canConstruct(string ransomNote, string magazine) {

    // Store frequency of all lowercase characters
    int freq[26] = {0};

    // Count characters in magazine
    for (int i = 0; i < magazine.length(); i++) {

        int index = magazine[i] - 'a';

        freq[index]++;
    }

    // Check whether ransomNote can be constructed
    for (int i = 0; i < ransomNote.length(); i++) {

        int index = ransomNote[i] - 'a';

        // Character is not available
        if (freq[index] == 0) {
            return false;
        }

        // Use this character once
        freq[index]--;
    }

    // All required characters were available
    return true;
}

int main() {

    string ransomNote, magazine;

    cin >> ransomNote;
    cin >> magazine;

    if (canConstruct(ransomNote, magazine)) {
        cout << "true" << endl;
    }
    else {
        cout << "false" << endl;
    }

    return 0;
}

/*
    SAMPLE INPUT:
    aa
    aab

    SAMPLE OUTPUT:
    true

    MORE TEST CASES:

    Input:
    a
    b

    Output:
    false

    Input:
    aa
    ab

    Output:
    false

    VS CODE TERMINAL:

    1. Save as main.cpp

    2. Compile:
       g++ -std=c++17 main.cpp -o main

    3. Run:
       .\main.exe

    4. Enter:
       aa
       aab

    TIME COMPLEXITY:
    O(N + M)
    N = length of magazine
    M = length of ransomNote

    SPACE COMPLEXITY:
    O(1), because the frequency array always has 26 elements.
*/
