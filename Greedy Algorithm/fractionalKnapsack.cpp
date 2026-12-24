
#include <bits/stdc++.h>
using namespace std;

struct Item {
    int value;
    int weight;
};

// Comparator function
bool comp(Item val1, Item val2) {

    if ((double)val1.value / val1.weight >
        (double)val2.value / val2.weight) {
        return true;
    }

    return false;
}

double fractionalKnapsack(Item arr[], int W, int n) {

    // Sort items using comparator
    sort(arr, arr + n, comp);

    double totalVal = 0;

    for (int i = 0; i < n; i++) {

        if (arr[i].weight <= W) {

            // Take complete item
            totalVal += arr[i].value;
            W = W - arr[i].weight;
        }

        else {

            // Take fractional item
            totalVal += ((double)arr[i].value /
                         arr[i].weight) * W;

            break;
        }
    }

    return totalVal;
}

int main() {

    Item arr[] = {
        {100, 20},
        {60, 10},
        {120, 30}
    };

    int n = 3;
    int W = 50;

    cout << fractionalKnapsack(arr, W, n);

    return 0;
}
