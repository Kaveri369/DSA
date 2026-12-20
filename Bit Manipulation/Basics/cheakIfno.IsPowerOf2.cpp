#include <bits/stdc++.h>
using namespace std;

bool isPowerOfTwo(int n) {
    // Power of 2 must be positive and have only one set bit
    // Removing its last set bit with (n & (n - 1)) gives 0
    return n > 0 && (n & (n - 1)) == 0;
}

int main() {
    int n = 16; // Binary: 10000

    if (isPowerOfTwo(n)) {
        cout << "Yes, power of 2" << endl;
    } else {
        cout << "Not a power of 2" << endl;
    }
    return 0;
}
