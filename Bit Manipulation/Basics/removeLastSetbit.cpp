#include <bits/stdc++.h>
using namespace std;

int removeLastSetBit(int n) {
    // ANDing n with (n - 1) turns off the rightmost 1 bit
    return n & (n - 1);
}

int main() {
    int n = 12; // Binary: 1100

    cout << removeLastSetBit(n) << endl; // Output: 8 (Binary: 1000)
    return 0;
}
