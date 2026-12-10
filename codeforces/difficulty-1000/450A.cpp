
#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    cin >> n >> m;

    queue<pair<int, int>> q;

    for (int i = 1; i <= n; i++) {
        int a;
        cin >> a;
        q.push({i, a});
    }

    int last = 0;

    while (!q.empty()) {
        int i = q.front().first;
        int a = q.front().second;
        q.pop();

        if (a-m > 0) q.push({i, a-m});
        else last = i;
    }

    cout << last << '\n';
}
