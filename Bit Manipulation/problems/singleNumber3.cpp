
#include <iostream>
#include <vector>
using namespace std;

vector<int> singleNumber(vector<int>& nums) {

    // Step 1: XOR all elements
    int long xorr = 0;

    for (int i = 0; i < nums.size(); i++) {
        xorr = xorr ^ nums[i];
    }

    // Step 2: Find rightmost set bit
    int rightmost = (xorr & (xorr - 1)) ^ xorr;

    // Step 3: Initialize two buckets
    int b1 = 0;
    int b2 = 0;

    // Step 4: Divide elements into two buckets
    for (int i = 0; i < nums.size(); i++) {

        if (nums[i] & rightmost) {

            // Bucket 1
            b1 = b1 ^ nums[i];
        }
        else {

            // Bucket 2
            b2 = b2 ^ nums[i];
        }
    }

    // Return both unique numbers
    return {b1, b2};
}

int main() {

    vector<int> nums = {1, 2, 1, 3, 2, 5};

    vector<int> ans = singleNumber(nums);

    cout << "Unique Numbers: ";

    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " ";
    }

    return 0;
}
