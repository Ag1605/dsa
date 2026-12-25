#include <bits/stdc++.h>
using namespace std;

int main() {

    int n;
    cin >> n;

    vector<int> nums(n);

    // Take array input
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    // Calculate expected sum from 0 to n
    int sum = n * (n + 1) / 2;

    // Calculate actual sum using accumulate()
    int actual = accumulate(nums.begin(), nums.end(), 0);

    // Difference gives the missing number
    int ans = sum - actual;

    cout << ans << endl;

    return 0;
}

/*
INPUT:
5
0 1 3 4 5

OUTPUT:
2

VS CODE TERMINAL:

Compile:
g++ main.cpp -o main

Run:
.\main

Enter:
5
0 1 3 4 5
*/