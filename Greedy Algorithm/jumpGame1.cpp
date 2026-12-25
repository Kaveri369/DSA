
#include <bits/stdc++.h>
using namespace std;

bool canJump(vector<int>& arr) {

    int maxInd = 0;

    for (int i = 0; i < arr.size(); i++) {

        // Check if current index is reachable
        if (i > maxInd)
            return false;

        // Update maximum reachable index
        maxInd = max(maxInd, i + arr[i]);
    }

    return true;
}

int main() {

    vector<int> arr = {2, 3, 1, 1, 4};

    if (canJump(arr))
        cout << "true";
    else
        cout << "false";

    return 0;
}
