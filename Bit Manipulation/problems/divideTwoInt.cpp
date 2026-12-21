
#include <iostream>
#include <climits>
#include <cstdlib>
using namespace std;

int divide(int dividend, int divisor) {

    // If both numbers are equal
    if (dividend == divisor)
        return 1;

    // Step 1: Determine the sign
    bool sign = true;

    if (dividend >= 0 && divisor < 0)
        sign = false;
    else if (dividend < 0 && divisor > 0)
        sign = false;

    // Step 2: Convert into positive numbers
    long long n = llabs((long long)dividend);
    long long d = llabs((long long)divisor);

    long long quotient = 0;

    // Step 3: Division using bit manipulation
    while (n >= d) {

        int cnt = 0;

        // Find the maximum power of 2
        while (n >= (d << (cnt + 1))) {
            cnt++;
        }

        // Update quotient
        quotient += (1LL << cnt);

        // Reduce dividend
        n -= (d << cnt);
    }

    // Step 4: Apply sign
    long long ans = sign ? quotient : -quotient;

    // Step 5: Handle overflow
    if (ans > INT_MAX)
        return INT_MAX;

    if (ans < INT_MIN)
        return INT_MIN;

    return (int)ans;
}

int main() {

    int dividend = 10;
    int divisor = 3;

    cout << "Answer: " << divide(dividend, divisor);

    return 0;
}
