
#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int s, n;
    cin >> s >> n;
    vector<pair<int, int>> v;

    for (int i = 0; i < n; i++) {
        int a, b;
        cin >> a >> b;

        v.push_back({a, b});
    }

    sort(v.begin(), v.end());

    for (int i = 0; i < v.size(); i++) {
        if (s <= v[i].first) {
            s = 0;
            break;
        } else
            s += v[i].second;
    }

    if (s > 0)
        cout << "YES";
    else
        cout << "NO";
}
