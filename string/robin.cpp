
#include <iostream>
#include <string>
using namespace std;

const int d = 256;
const int q = 101;

// Rabin-Karp pattern searching function
int rabinKarp(string text, string pattern) {

    int n = text.size();
    int m = pattern.size();

    // If pattern is longer than text, it cannot exist
    if (m > n) {
        return -1;
    }

    int p = 0;  // Hash value of pattern
    int t = 0;  // Hash value of current text window
    int h = 1;

    // Calculate d^(m-1) % q
    for (int i = 0; i < m - 1; i++) {
        h = (h * d) % q;
    }

    // Calculate initial hash values
    for (int i = 0; i < m; i++) {

        p = (d * p + pattern[i]) % q;

        t = (d * t + text[i]) % q;
    }

    // Slide the pattern over the text
    for (int i = 0; i <= n - m; i++) {

        // If hash values match
        if (p == t) {

            // Verify actual characters to avoid collision
            bool found = true;

            for (int j = 0; j < m; j++) {

                if (text[i + j] != pattern[j]) {
                    found = false;
                    break;
                }
            }

            if (found) {
                return i;
            }
        }

        // Calculate hash for the next window
        if (i < n - m) {

            t = (d * (t - text[i] * h)
                 + text[i + m]) % q;

            // Handle negative hash
            if (t < 0) {
                t += q;
            }
        }
    }

    return -1;
}

int main() {

    string text = "ababcabc";
    string pattern = "abc";

    int result = rabinKarp(text, pattern);

    if (result != -1) {
        cout << "Pattern found at index: " << result;
    }
    else {
        cout << "Pattern not found";
    }

    return 0;
}
