
#include <bits/stdc++.h>
using namespace std;

int candy(vector<int>& ratings) {

    int n = ratings.size();

    int sum = 1;
    int i = 1;

    while (i < n) {

        if (ratings[i] == ratings[i - 1]) {
            sum = sum + 1;
            i++;
            continue;
        }

        int peak = 1;

        while (i < n && ratings[i] > ratings[i - 1]) {
            peak++;
            sum += peak;
            i++;
        }

        int down = 1;

        while (i < n && ratings[i] < ratings[i - 1]) {
            sum += down;
            i++;
            down++;
        }

        if (down > peak) {
            sum += down - peak;
        }
    }

    return sum;
}

int main() {

    vector<int> ratings = {1, 0, 2};

    cout << candy(ratings);

    return 0;
}
