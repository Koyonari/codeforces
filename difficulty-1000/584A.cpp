#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, t;
    cin >> n >> t;

    if (t == 10) {
        if (n == 1)
            cout << -1 << '\n';
        else
            cout << '1' << string(n - 1, '0') << '\n';
    } else {
        cout << t << string(n - 1, '0') << '\n';
    }
}
