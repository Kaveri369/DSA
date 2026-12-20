#include <bits/stdc++.h>
using namespace std;

int toggleIthBit(int n, int i) {
    // Shift 1 left by i positions, then XOR with n to flip that bit
    return n ^ (1 << i);
}

int main() {
    int n = 13; // Binary: 1101
    int i = 2;  // Toggle 2nd bit from right

    cout << toggleIthBit(n, i) << endl; // Output: 9 (Binary: 1001)
    return 0;
}
