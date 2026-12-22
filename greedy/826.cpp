
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxProfitAssignment(vector<int>& difficulty,
                            vector<int>& profit,
                            vector<int>& worker) {

        int n = difficulty.size();

        // Step 1: Store difficulty and profit together
        // Each job contains {difficulty, profit}
        vector<pair<int, int>> jobs;

        for (int i = 0; i < n; i++) {
            jobs.push_back({difficulty[i], profit[i]});
        }

        // Step 2: Sort jobs according to difficulty
        // Easier jobs will come first
        sort(jobs.begin(), jobs.end());

        // Step 3: Sort workers according to their ability
        // Workers with less ability come first
        sort(worker.begin(), worker.end());

        int j = 0;          // Pointer for jobs
        int maxProfit = 0;  // Maximum profit found so far
        int ans = 0;        // Total profit earned by all workers

        // Step 4: Process each worker
        for (int i = 0; i < worker.size(); i++) {

            // Find all jobs that this worker can perform
            while (j < n && jobs[j].first <= worker[i]) {

                // Update the maximum profit among available jobs
                maxProfit = max(maxProfit, jobs[j].second);

                // Move to the next job
                j++;
            }

            // Give this worker the most profitable job
            // that they are capable of performing
            ans += maxProfit;
        }

        return ans;
    }
};

int main() {

    // Difficulty required for each job
    vector<int> difficulty = {2, 4, 6, 8, 10};

    // Profit offered by each job
    vector<int> profit = {10, 20, 30, 40, 50};

    // Ability of each worker
    vector<int> worker = {4, 5, 6, 7};

    Solution obj;

    // Calculate maximum total profit
    int result = obj.maxProfitAssignment(difficulty, profit, worker);

    cout << "Maximum Total Profit: " << result << endl;

    return 0;
}
