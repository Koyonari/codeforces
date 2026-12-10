#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    cin >> n >> m;

    vector<ll> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    ll g = 0;
    for (int i = 1; i < n; i++) {
        g = gcd(g, a[i] - a[0]);
    }

    for (int j = 0; j < m; j++) {
        ll b;
        cin >> b;
        cout << gcd(a[0] + b, g) << ' ';
    }
}
