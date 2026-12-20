#include <bits/stdc++.h>
using namespace std;

int minBitFlips(int start, int goal) {
    int ans = start ^ goal; // 1s mark positions where bits are different
    int count = 0;
// by count no of set bits
    while (ans != 0) {
        ans = ans & (ans - 1); // Remove the rightmost set bit
        count++;               // Count each flip needed
    }
    return count;
}

int main() {
    int start = 10; // Binary: 1010
    int goal = 7;   // Binary: 0111

    cout << "Minimum bit flips: " << minBitFlips(start, goal) << endl; // Output: 3
    return 0;
}
