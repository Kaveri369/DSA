
#include <bits/stdc++.h>
using namespace std;

int jump(vector<int>& nums) {

    int n = nums.size();

    int jumps = 0;
    int l = 0;
    int r = 0;

    while (r < n - 1) {

        int farthest = 0;

        for (int ind = l; ind <= r; ind++) {
            farthest = max(ind + nums[ind], farthest);
        }

        l = r + 1;
        r = farthest;

        jumps++;
    }

    return jumps;
}

int main() {

    vector<int> nums = {2, 3, 1, 1, 4};

    cout << jump(nums);

    return 0;
}
