
#include <bits/stdc++.h>
using namespace std;

int findContentChildren(vector<int>& g, vector<int>& s) {

    int n = g.size();
    int m = s.size();

    int l = 0, r = 0;

    // Sort greed and cookie size arrays
    sort(g.begin(), g.end());
    sort(s.begin(), s.end());

    // Traverse both arrays
    while (l < m && r < n) {

        // Check whether cookie satisfies the child
        if (g[r] <= s[l]) {
            r++;
        }

        // Move to next cookie
        l++;
    }

    return r;
}

int main() {

    vector<int> g = {1, 2, 3};
    vector<int> s = {1, 1};

    cout << findContentChildren(g, s);

    return 0;
}
