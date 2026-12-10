
#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    ll mod = 1e9 + 7;
    ll ans = 1;

    for (int i = 0; i < n; i++) ans = (ans * 2) % mod;

    cout << ans;
}
