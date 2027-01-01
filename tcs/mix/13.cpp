
/*
PROBLEM: Minimum Pollution for Passenger Transportation

Given N passengers:

1. A car carries at most 4 passengers
   and produces X pollution.

2. A van carries at most 100 passengers
   and produces Y pollution.

We can use any number of cars and vans.

Find the minimum pollution required to
transport at least N passengers.

INPUT:
3
120 3 50
400 20 40
205 5 15

OUTPUT:
65
160
40
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {

        long long n, x, y;

        cin >> n >> x >> y;

        // Option 1: Use only cars
        long long cars = (n + 3) / 4;

        long long cost1 = cars * x;

        // Option 2: Use complete vans and cars
        // for remaining passengers

        long long vans = n / 100;

        long long rem = n % 100;

        long long remainingCars = (rem + 3) / 4;

        long long cost2 = (vans * y) + (remainingCars * x);

        // Option 3: Use only vans
        long long totalVans = (n + 99) / 100;

        long long cost3 = totalVans * y;

        // Find minimum pollution
        long long ans = min(cost1, min(cost2, cost3));

        cout << ans << endl;
    }

    return 0;
}

/*
TIME COMPLEXITY: O(T)
SPACE COMPLEXITY: O(1)
*/
