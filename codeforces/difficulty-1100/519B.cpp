
#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    vector<int> a(n, 0);
    vector<int> b(n, 0);
    vector<int> c(n, 0);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < n - 1; i++) {
        cin >> b[i];
    }
    for (int i = 0; i < n - 2; i++) {
        cin >> c[i];
    }

    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    sort(c.begin(), c.end());

    bool first = false, second = false;

    for (int i = 0; i < n; i++) {
        if (a[i] != b[i+1]) {
            cout << a[i] << '\n';
            first = true;
            break;
        }
    }
    for (int i = 0; i < n-2; i++) {
        if (b[i+1] != c[i+2]) {
            cout << b[i+1] << '\n';
            second = true;
            break;
        }
    }

    if (first == false) cout << a[n-1] << '\n';
    if (second == false) cout << b[n-1] << '\n';
}
