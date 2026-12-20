#include <bits/stdc++.h>
using namespace std;

int countSetBits(int n) {
    int count = 0;
    while (n != 0) {
        n = n & (n - 1); // Remove the rightmost set bit
        count++;         // Count each removed 1 bit
    }
    return count;
}

int main() {
    int n = 13; // Binary: 1101 (three 1s)

    cout << "Set bits: " << countSetBits(n) << endl; // Output: 3
    return 0;
}
