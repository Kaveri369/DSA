
#include <bits/stdc++.h>
using namespace std;

// Comparator function
bool comp(vector<int>& a, vector<int>& b) {
    return a[1] < b[1];
}

int eraseOverlapIntervals(vector<vector<int>>& arr) {

    int n = arr.size();

    if (n == 0) return 0;

    // Sort according to ending time
    sort(arr.begin(), arr.end(), comp);

    int cnt = 1;
    int lastEndTime = arr[0][1];

    for (int i = 1; i < n; i++) {

        // Check if current interval does not overlap
        if (arr[i][0] >= lastEndTime) {

            cnt++;

            // Update ending time
            lastEndTime = arr[i][1];
        }
    }

    return n - cnt;
}

int main() {

    vector<vector<int>> arr = {
        {1, 2},
        {2, 3},
        {3, 4},
        {1, 3}
    };

    cout << eraseOverlapIntervals(arr);

    return 0;
}
