
#include <bits/stdc++.h>
using namespace std;

int minGroups(vector<vector<int>>& intervals) {

    vector<int> arr, dep;

    // Separate start and end times
    for (auto it : intervals) {
        arr.push_back(it[0]);
        dep.push_back(it[1]);
    }

    // Sort arrival and departure times
    sort(arr.begin(), arr.end());
    sort(dep.begin(), dep.end());

    int i = 0;
    int j = 0;

    int cnt = 0;
    int maxCnt = 0;

    int n = arr.size();

    while (i < n) {

        if (arr[i] <= dep[j]) {

            cnt++;
            i++;

        }
        else {

            cnt--;
            j++;

        }

        maxCnt = max(maxCnt, cnt);
    }

    return maxCnt;
}

int main() {

    vector<vector<int>> intervals = {
        {5, 10},
        {6, 8},
        {1, 5},
        {2, 3},
        {1, 10}
    };

    cout << "Minimum Groups Required: "
         << minGroups(intervals);

    return 0;
}
