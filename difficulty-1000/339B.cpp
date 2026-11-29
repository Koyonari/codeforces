
#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    cin >> n >> m;
    vector<int> a(m);

    for (int i = 0; i < m; i++)
        cin >> a[i];

    ll res = 0;
    int cur = 1;

    for (int i = 0; i < m; i++) {
        if (a[i] >= cur) {
            res += a[i] - cur;
        } else {
            res += n - cur + a[i];
        }
        cur = a[i];
    }

    cout << res << '\n';
}
