#include <bits/stdc++.h>
using namespace std;

int setIthBit(int n, int i) {
    // Shift 1 left by i positions, then OR with n to make that bit 1
    return n | (1 << i);
}

int main() {
    int n = 9;  // Binary: 1001
    int i = 2;  // Set 2nd bit from right

    cout << setIthBit(n, i) << endl; // Output: 13 (Binary: 1101)
    return 0;
}
