#include <bits/stdc++.h>
using namespace std;

int clearIthBit(int n, int i) {
    // Shift 1 left by i, invert all bits (~), then AND with n to make that bit 0
    return n & ~(1 << i);
}

int main() {
    int n = 13; // Binary: 1101
    int i = 2;  // Clear 2nd bit from right

    cout << clearIthBit(n, i) << endl; // Output: 9 (Binary: 1001)
    return 0;
}
