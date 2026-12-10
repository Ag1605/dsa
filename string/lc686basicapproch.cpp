
#include <iostream>
#include <string>
using namespace std;

int repeatedStringMatch(string a, string b) {

    // This string will store repeated copies of a
    string temp = "";

    // Count how many times we repeat string a
    int count = 0;

    // Keep repeating a until temp length becomes
    // greater than or equal to b length
    while (temp.size() < b.size()) {

        temp += a;

        // Increase repetition count
        count++;
    }

    // Check whether b exists inside temp
    if (temp.find(b) != string::npos) {
        return count;
    }

    // b might start near the end of temp
    // and continue into the next repetition
    temp += a;
    count++;

    // Check again after adding one more copy
    if (temp.find(b) != string::npos) {
        return count;
    }

    // If b is still not found, it is impossible
    return -1;
}

int main() {

    string a = "abcd";
    string b = "cdabcdab";

    // Find minimum repetitions required
    int result = repeatedStringMatch(a, b);

    cout << "Minimum repetitions: " << result << endl;
    /* 2. What is Rabin-Karp?
Rabin-Karp uses Hashing to search for a pattern instead of comparing every character repeatedly.

The main idea:
1. Calculate the hash of the pattern.
2. Calculate the hash of the first substring of the same length.
3. Compare both hashes.
4. If hashes match, verify the actual characters.
5. Move the window forward and calculate the next substring hash efficiently.
This technique is called Rolling Hash.*/

    return 0;
}
