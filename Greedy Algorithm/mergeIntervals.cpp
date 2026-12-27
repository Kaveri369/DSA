
#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> merge(vector<vector<int>>& intervals) {

    vector<vector<int>> mergedIntervals;

    if (intervals.size() == 0) {
        return mergedIntervals;
    }

    // Sort intervals
    sort(intervals.begin(), intervals.end());

    // Store first interval
    vector<int> tempInterval = intervals[0];

    // Traverse intervals
    for (auto it : intervals) {

        // Check overlapping
        if (it[0] <= tempInterval[1]) {

            tempInterval[1] = max(it[1], tempInterval[1]);

        }
        else {

            mergedIntervals.push_back(tempInterval);

            tempInterval = it;
        }
    }

    // Push last interval
    mergedIntervals.push_back(tempInterval);

    return mergedIntervals;
}

int main() {

    vector<vector<int>> intervals = {
        {1, 3}, {2, 6}, {8, 10}, {15, 18}
    };

    vector<vector<int>> ans = merge(intervals);

    for (auto it : ans) {
        cout << "[" << it[0] << "," << it[1] << "] ";
    }

    return 0;
}
