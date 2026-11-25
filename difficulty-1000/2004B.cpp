
#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        int x, y, z, l;
        cin >> x >> y >> z >> l;
        int a = max(x, z);
        int b = min(y, l);

        if (a > b)
            cout << 1 << '\n';
        else {
            int ans = b-a;
            if (x != z)
                ans++;
            if (y != l)
                ans++;
            cout << ans << '\n';
        }
    }
}

// 4 5
// 2 8
// 1 2 3 4 5 6 7 8
//        A
//    B B B B B B
//       | |
