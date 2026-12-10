using namespace std;
#include <bits/stdc++.h>

#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    ll n;
    cin >> n;
    ll sum = 0;

    for (int i = 0; i < n-1; i++) {
        ll a;
        cin >> a;
        sum+=a;
    }
    ll expected = n*(n+1)/2;

    cout << expected-sum << '\n'; 
}
