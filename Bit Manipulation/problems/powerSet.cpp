
#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> subsets(vector<int>& nums) {

    int n = nums.size();

    // Total subsets = 2^n
    int subsets = (1 << n);

    vector<vector<int>> ans;

    // Loop through all possible numbers
    for (int num = 0; num < subsets; num++) {

        // Temporary list to store one subset
        vector<int> list;

        // Traverse all array elements
        for (int i = 0; i < n; i++) {

            // Check whether ith bit is set
            if (num & (1 << i)) {

                // Include the element
                list.push_back(nums[i]);
            }
        }

        // Store the current subset
        ans.push_back(list);
    }

    return ans;
}

int main() {

    vector<int> nums = {1, 2, 3};

    vector<vector<int>> ans = subsets(nums);

    // Print all subsets
    cout << "All Subsets:" << endl;

    for (int i = 0; i < ans.size(); i++) {

        cout << "{ ";

        for (int j = 0; j < ans[i].size(); j++) {
            cout << ans[i][j] << " ";
        }

        cout << "}" << endl;
    }

    return 0;
}
