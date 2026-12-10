using namespace std;
#include <bits/stdc++.h>

#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    ll n;
    cin >> n;
    vector<ll> vec;
    for (int i = 0; i < n; i++) {
        vec.push_back(i+1);
    }
    ll sum = n * (n+1)/2;
    if (sum % 2 == 1)
    {
        cout << "NO";    
    }
    else {
        ll expected = sum/2;
        cout << "YES\n";
        vector<ll> first, second;
        for (int i = n; i >= 1; i--) {
            if (i <= expected) {
                expected -= i;
                first.push_back(i);
            }
            else {
                second.push_back(i);
            }
        }

        cout << first.size() << '\n';
        for (int i = 0; i < first.size(); i++) {
            cout << first[i] << ' ';
        }
        cout << '\n';

        cout << second.size() << '\n';
        for (int i = 0; i < second.size(); i++) {
            cout << second[i] << ' ';
        }
    }


}
