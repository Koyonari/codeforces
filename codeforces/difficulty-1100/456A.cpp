
#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    bool ans = false;
    vector<pair<int, int>> v(n);
    for (int i = 0; i < n; i++) {
        int a, b;
        cin >> a >> b;
        v[i] = {a, b};
    }

    sort(v.begin(), v.end());

    for (int i = 0; i + 1 < n; i++) {
        if (v[i].second > v[i+1].second) ans = true;
    }

    if (ans == true) cout << "Happy Alex";
    else cout << "Poor Alex";
}
