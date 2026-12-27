
#include <bits/stdc++.h>
using namespace std;

bool checkValidString(string s) {

    int min = 0;
    int max = 0;

    for (int i = 0; i < s.size(); i++) {

        if (s[i] == '(') {
            min = min + 1;
            max = max + 1;
        }

        else if (s[i] == ')') {
            min = min - 1;
            max = max - 1;
        }

        else {
            min = min - 1;
            max = max + 1;
        }

        // Check invalid closing brackets
        if (max < 0) {
            return false;
        }

        // Reset minimum to zero
        if (min < 0) {
            min = 0;
        }
    }

    return (min == 0);
}

int main() {

    string s = "(*))";

    if (checkValidString(s)) {
        cout << "Valid Parentheses";
    }
    else {
        cout << "Invalid Parentheses";
    }

    return 0;
}
