
#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        ll n, k;
        cin >> n >> k;
        if (k * k <= n && n % 2 == k % 2)
            cout << "YES\n";
        else
            cout << "NO\n";
    }
}

// 10 2
// 16 4

// 10 1 -> no
// 10 2 -> 1 + 9
// 10 3 -> no
// 10 4 -> no
// 10 5 -> no
//
// 8 1 -> no
// 8 2 -> 1 + 7
// 8 3 -> no
// 8 4 -> no
// 8 5 -> no
//
// 9 1 -> 9
// 9 2 -> no
// 9 3 -> 1 + 3 + 5
// 9 4 -> no
// 9 5 -> no
//
// 21 1 -> 21
// 21 2 -> no
// 21 3 -> 1 + 3 + 17
// 21 4 -> no
// 21 5 -> no
//
// minus 1 then 3 and so on until either the
// 1. if remainder is even then no after minusing everything
// 2. if remainder is distinct odd within the number of k then yes
