#include <bits/stdc++.h>
using namespace std;

bool isIthBitSet(int n, int i) {
    // Shift 1 left by i positions, then AND with n
    // If result is not 0, the i-th bit is 1 (set)
    return (n & (1 << i)) != 0;
}

// Using Right Shift (>>)
bool isIthBitSet(int n, int i) {
    // Bring the i-th bit to the rightmost position, then check if it's 1
    return ((n >> i) & 1) == 1;
}


int main() {
    int n = 13; // Binary: 1101
    int i = 2;  // 2nd bit from right is 1

    if (isIthBitSet(n, i)) {
        cout << "Bit is set" << endl;
    } else {
        cout << "Bit is not set" << endl;
    }
    return 0;
}
