
#include <bits/stdc++.h>
using namespace std;

long long solve(vector<int>& arr) {

    int n = arr.size();

    // Sort burst times in ascending order
    sort(arr.begin(), arr.end());

    long long t = 0, wtTime = 0;

    for (int i = 0; i < n; i++) {

        // Add current process waiting time
        wtTime += t;

        // Update total execution time
        t += arr[i];
    }

    // Calculate average waiting time
    return wtTime / n;
}

int main() {

    vector<int> arr = {4, 3, 7, 1};

    cout << solve(arr);

    return 0;
}
