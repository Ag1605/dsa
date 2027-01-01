
/*
PROBLEM: Detect Duplicate Fraudulent Transactions

Given N bank transactions.

Each transaction contains:
1. Sender
2. Receiver
3. Amount
4. Timestamp

Two transactions are suspicious if:
1. Sender is the same.
2. Receiver is the same.
3. Amount is the same.
4. Absolute timestamp difference <= 60 seconds.

Print all matching pairs using 1-based indices.

INPUT:
5
ANU JON 200.50 1000
ANU JON 200.50 1050
RAM SAM 300.00 2000
ANU JON 200.50 2000
RAM SAM 300.00 2050

OUTPUT:
1 2
3 5
*/

#include <bits/stdc++.h>
using namespace std;

// Structure to store transaction details
struct Transaction {

    string sender;
    string receiver;

    // Store amount in cents to avoid precision issues
    long long amount;

    long long timestamp;
};

// Convert amount string into integer cents
long long convertAmount(string amount) {

    size_t pos = amount.find('.');

    long long rupees = stoll(amount.substr(0, pos));

    long long paise = stoll(amount.substr(pos + 1));

    return rupees * 100 + paise;
}

int main() {

    int n;
    cin >> n;

    vector<Transaction> transactions(n);

    // Take transaction input
    for (int i = 0; i < n; i++) {

        string amount;

        cin >> transactions[i].sender;
        cin >> transactions[i].receiver;
        cin >> amount;
        cin >> transactions[i].timestamp;

        // Convert amount into integer cents
        transactions[i].amount = convertAmount(amount);
    }

    bool found = false;

    // Compare every pair of transactions
    for (int i = 0; i < n; i++) {

        for (int j = i + 1; j < n; j++) {

            // Check all four suspicious conditions
            if (transactions[i].sender ==
                transactions[j].sender &&

                transactions[i].receiver ==
                transactions[j].receiver &&

                transactions[i].amount ==
                transactions[j].amount &&

                abs(transactions[i].timestamp -
                    transactions[j].timestamp) <= 60) {

                // Print 1-based indices
                cout << i + 1 << " " << j + 1 << endl;

                found = true;
            }
        }
    }

    // If no suspicious pair exists
    if (found == false) {

        cout << -1 << endl;
    }

    return 0;
}

/*
TIME COMPLEXITY: O(N^2)
SPACE COMPLEXITY: O(N)
*/
