
#include <iostream>
#include <vector>
using namespace std;

int singleNumber(vector<int>& nums) {

    int xorr = 0;

    // Traverse the array
    for (int i = 0; i < nums.size(); i++) {

        // XOR operation
        xorr = xorr ^ nums[i];
    }

    return xorr;
}

int main() {

    vector<int> nums = {4, 1, 2, 1, 2};

    cout << "Single Number: " << singleNumber(nums);

    return 0;
}
