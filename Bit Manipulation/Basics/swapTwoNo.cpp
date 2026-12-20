#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    void swap(int &a, int &b) {
        if (&a == &b) return; // Stop if both are the same variable

        a = a ^ b; // a now holds both numbers combined
        b = a ^ b; //  (a^b)^b = a cuz b^b=0
        a = a ^ b; // a (a^b)^b but b=a:- (a^b)^a =b
    }
};
