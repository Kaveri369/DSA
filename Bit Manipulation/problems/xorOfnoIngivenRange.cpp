
#include <iostream>
using namespace std;

// XOR from 0 to N
int xorTillN(int n) {

    if (n % 4 == 0)
        return n;

    else if (n % 4 == 1)
        return 1;

    else if (n % 4 == 2)
        return n + 1;

    else
        return 0;
}

// XOR from L to R
int findXOR(int L, int R) {

    return xorTillN(R) ^ xorTillN(L - 1);
}

int main() {

    int L = 3;
    int R = 7;

    cout << "XOR from L to R: "
         << findXOR(L, R);

    return 0;
}
