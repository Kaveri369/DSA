
#include <bits/stdc++.h>
using namespace std;

bool lemonadeChange(vector<int>& bills) {

    int five = 0, ten = 0;

    for (int i = 0; i < bills.size(); i++) {

        // Customer gives $5
        if (bills[i] == 5) {
            five++;
        }

        // Customer gives $10
        else if (bills[i] == 10) {
// if there is five 
            if (five) {
                five--;
                ten++;
            }
            else {
                return false;
            }
        }

        // Customer gives $20
        else {

            // Prefer $10 + $5 change
            if (ten && five) {
                ten--;
                five--;
            }

            // Otherwise use three $5 bills
            else if (five >= 3) {
                five -= 3;
            }

            else {
                return false;
            }
        }
    }

    return true;
}

int main() {

    vector<int> bills = {5, 5, 5, 10, 20};

    if (lemonadeChange(bills))
        cout << "true";
    else
        cout << "false";

    return 0;
}
