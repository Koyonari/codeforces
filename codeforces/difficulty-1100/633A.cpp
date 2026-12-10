
#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int a, b, c;
    cin >> a >> b >> c;

    // Diophantine equation
    if (c % gcd(a, b) != 0)
        cout << "No";
    else {
        for (int x = 0; a * x <= c; x++) {
            int rest = c - a * x;
            if (rest % b == 0) {
                cout << "Yes";
                return 0;
            }
        }
        cout << "No";
    }
}
