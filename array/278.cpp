
#include <bits/stdc++.h>
using namespace std;

// Global variable representing the first bad version
int badVersion = 4;

// This function is provided by LeetCode.
// It returns true if the given version is bad.
// It returns false if the given version is good.
bool isBadVersion(int version) {

    if (version >= badVersion) {
        return true;
    }

    return false;
}

class Solution {

public:

    int firstBadVersion(int n) {

        // Initially, our search space contains all versions.
        // We need to find the first bad version between 1 and n.
        int low = 1;
        int high = n;

        // Continue searching until only one possible
        // version remains.
        while (low < high) {

            // Calculate the middle index.
            // This formula avoids integer overflow.
            int mid = low + (high - low) / 2;

            // Check whether the middle version is bad.
            if (isBadVersion(mid) == true) {

                // If mid is bad, the first bad version
                // could be mid itself or somewhere before mid.
                // Therefore, search in the left half.
                // We do NOT use mid - 1 because mid
                // itself could be the answer.
                high = mid;
            }

            else {

                // If mid is good, then all versions
                // before mid are also good.
                // So the first bad version must be
                // somewhere after mid.
                low = mid + 1;
            }
        }

        // When low == high, only one possible version
        // remains. That is our first bad version.
        return low;
    }
};

int main() {

    Solution obj;

    // Total number of versions
    int n = 5;

    // Find the first bad version
    int ans = obj.firstBadVersion(n);

    cout << "First Bad Version: " << ans << endl;

    return 0;
}
