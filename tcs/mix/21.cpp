
/*
PROBLEM: Convert Speed from m/s to km/h

You are given:
d = distance travelled in meters.
t = time taken in seconds.

Calculate speed in km/h.

Formula:
Speed = (Distance / Time) * 3.6

Print the result rounded to exactly 2 decimal places.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    // Take distance in meters.
    double d;
    cin >> d;

    // Take time in seconds.
    double t;
    cin >> t;

    // Calculate speed in kilometers per hour.
    double speed = (d / t) * 3.6;

    // Print exactly 2 digits after decimal.
    cout << fixed << setprecision(2) << speed << endl;

    return 0;
}
