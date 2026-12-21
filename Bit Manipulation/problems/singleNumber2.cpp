
#include <iostream>
#include <vector>
#include <algorithm>  // Required for sort()
using namespace std;

int singleNumber(vector<int>& nums) {

    int ans = 0;

    // Check all 32 bits of an integer
    for (int bit = 0; bit < 32; bit++) {

        int cnt = 0;

        // Count set bits at the current position
        for (int i = 0; i < nums.size(); i++) {

            if (nums[i] & (1 << bit)) {
                cnt++;
            }
        }

        // If count is not divisible by 3,
        // this bit belongs to the unique number
        if (cnt % 3 != 0) {

            ans = ans | (1 << bit);
        }
    }

    return ans;
}





// Sorting approach:
int singleNumber(vector<int>& nums) {

    // Step 1: Sort the array
    sort(nums.begin(), nums.end());

    int n = nums.size();

    // Step 2: Check elements in groups of 3
    for (int i = 0; i < n - 1; i += 3) {

        // If current element is different from next,
        // current element is the unique number
        if (nums[i] != nums[i + 1]) {
            return nums[i];
        }
    }

    return nums[n - 1];
}



// bucket solution: most optimal
int singleNumber(vector<int>& nums) {

    // Bucket 1: Stores bits appearing once
    int ones = 0;
  // Bucket 2: Stores bits appearing twice
    int twos = 0;

    for (int i = 0; i < nums.size(); i++) {

        // Update ones bucket
        // Add current number and remove bits
        // which are already present in twos
        ones = (ones ^ nums[i]) & ~twos;

        // Update twos bucket
        // Add current number and remove bits
        // which are already present in ones
        twos = (twos ^ nums[i]) & ~ones;
    }

    // Unique number remains in ones
    return ones;
}

int main() {

    vector<int> nums = {2, 2, 3, 2};

    cout << "Single Number: " << singleNumber(nums);

    return 0;
}
