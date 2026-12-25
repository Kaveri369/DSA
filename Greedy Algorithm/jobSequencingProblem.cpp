
#include <bits/stdc++.h>
using namespace std;

struct Job {
    int id;
    int dead;
    int profit;
};

// Comparator function
bool comp(Job a, Job b) {
    return a.profit > b.profit;
}

vector<int> JobScheduling(vector<Job>& arr) {

    int n = arr.size();

    // Sort jobs by profit in descending order
    sort(arr.begin(), arr.end(), comp);

    int totalProfit = 0;
    int cnt = 0;
    int maxDeadline = -1;

    // Find maximum deadline
    for (int i = 0; i < n; i++) {
        maxDeadline = max(maxDeadline, arr[i].dead);
    }

    // Initialize hash array
    vector<int> hash(maxDeadline + 1, -1);

    // Traverse all jobs
    for (int i = 0; i < n; i++) {

        // Find latest available slot
        for (int j = arr[i].dead; j > 0; j--) {

            if (hash[j] == -1) {

                cnt++;

                hash[j] = arr[i].id;

                totalProfit += arr[i].profit;

                break;
            }
        }
    }

    return {cnt, totalProfit};
}

int main() {

    vector<Job> arr = {
        {1, 4, 20},
        {2, 1, 10},
        {3, 1, 40},
        {4, 1, 30}
    };

    vector<int> ans = JobScheduling(arr);

    cout << "Jobs completed: " << ans[0] << endl;
    cout << "Total profit: " << ans[1] << endl;

    return 0;
}
