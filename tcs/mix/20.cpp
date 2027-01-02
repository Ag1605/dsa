
/*
PROBLEM: Happy and Sad People Simulation

Initially:
Happy = n
Sad = 0

In every iteration:
1. 70% of happy people become sad.
2. 30% of happy people remain happy.
3. 50% of sad people remain sad.
4. 50% of sad people become happy.

Simulate exactly 4 iterations.

Print:
1. Final sad people.
2. Final happy people.

Both values must have exactly 2 decimal places.

IMPORTANT:
Calculate both new values using the previous
iteration's happy and sad values.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    double n;
    cin >> n;

    // Initially all people are happy.
    double happy = n;
    double sad = 0;

    // Simulate exactly 4 iterations.
    for (int i = 1; i <= 4; i++) {

        // Calculate new happy people.
        double newHappy = happy * 0.30 + sad * 0.50;

        // Calculate new sad people.
        double newSad = happy * 0.70 + sad * 0.50;

        // Update both values after calculations.
        happy = newHappy;
        sad = newSad;
    }

    // Print exactly 2 digits after decimal.
    cout << fixed << setprecision(2);

    cout << sad << endl;
    cout << happy << endl;

    return 0;
}
