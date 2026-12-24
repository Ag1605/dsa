
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int bulbSwitch(int n) {

        // Initially, all bulbs are OFF.

        // In every round, bulbs at positions that are
        // multiples of the current round number are toggled.

        // A bulb remains ON only if it is toggled an ODD
        // number of times.

        // Every divisor of a bulb's position toggles that bulb.
        
        // Normally, divisors come in pairs:
        // Example: Divisors of 6 = 1, 2, 3, 6
        // So, bulb 6 is toggled 4 times (EVEN) -> OFF.

        // But perfect squares have one unpaired divisor:
        // Example: Divisors of 4 = 1, 2, 4
        // So, bulb 4 is toggled 3 times (ODD) -> ON.

        // Therefore, only perfect square positions remain ON.

        // Number of perfect squares from 1 to n = floor(sqrt(n))

        return sqrt(n);
    }
};

int main() {

    // Take number of bulbs as input
    int n;
    cin >> n;

    // Create Solution class object
    Solution obj;

    // Call function and store the answer
    int ans = obj.bulbSwitch(n);

    // Print number of bulbs that remain ON
    cout << ans << endl;

    return 0;
}
