
#include <bits/stdc++.h>
using namespace std;

struct Data {
    int start;
    int end;
    int pos;
};

// Comparator function
bool comp(Data val1, Data val2) {
    return val1.end < val2.end;
}

vector<int> maxMeetings(int N, vector<int>& start,
                        vector<int>& end) {

    Data arr[N];

    // Store start, end and original position
    for (int i = 0; i < N; i++) {
        arr[i].start = start[i];
        arr[i].end = end[i];
        arr[i].pos = i + 1;
    }

    // Sort based on ending time
    sort(arr, arr + N, comp);

    int cnt = 1;
    int freeTime = arr[0].end;

    vector<int> ds = {arr[0].pos};

    for (int i = 1; i < N; i++) {

        // Check if meeting can be selected
        if (arr[i].start > freeTime) {

            cnt++;

            freeTime = arr[i].end;

            ds.push_back(arr[i].pos);
        }
    }

    return ds;
}

int main() {

    int N = 6;

    vector<int> start = {1, 3, 0, 5, 8, 5};
    vector<int> end   = {2, 4, 6, 7, 9, 9};

    vector<int> ans = maxMeetings(N, start, end);

    cout << "Selected meetings: ";

    for (int x : ans) {
        cout << x << " ";
    }

    cout << endl;
    cout << "Total meetings: " << ans.size();

    return 0;
}
