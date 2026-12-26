
#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> insertInterval(
    vector<vector<int>>& arr,
    vector<int>& newInterval
) {
    vector<vector<int>> ans;

    int n = arr.size();
    int i = 0;

    // Step 1: Add intervals before newInterval
    while (i < n && arr[i][1] < newInterval[0]) {
        ans.push_back(arr[i]);
        i++;
    }

    // Step 2: Merge overlapping intervals
    while (i < n && arr[i][0] <= newInterval[1]) {
        newInterval[0] = min(newInterval[0], arr[i][0]);
        newInterval[1] = max(newInterval[1], arr[i][1]);
        i++;
    }

    ans.push_back(newInterval);

    // Step 3: Add remaining intervals
    while (i < n) {
        ans.push_back(arr[i]);
        i++;
    }

    return ans;
}

int main() {

    vector<vector<int>> arr = {
        {1, 3}, {6, 9}
    };

    vector<int> newInterval = {2, 5};

    vector<vector<int>> ans = insertInterval(arr, newInterval);

    for (auto it : ans) {
        cout << "[" << it[0] << "," << it[1] << "] ";
    }

    return 0;
}
