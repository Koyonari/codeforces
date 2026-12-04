

#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    unordered_map<string, int> arr;

    string best;
    int bestCount = 0;

    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        arr[s]++;
        int c = arr[s];
        if (c > bestCount) {
            bestCount = c;
            best = s;
        }
    }

    cout << best;
}
