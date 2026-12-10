#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int tc;
    cin >> tc;

    while (tc--) {
        string s;
        cin >> s;
        string t(s.size(), '0');
        int s_zeroes = 0, s_ones = 0;

        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '1') {
                s_ones++;
            } else {
                s_zeroes++;
                t[i] = '1';
            }
        }

        int k = 0;
        for (int i = 0; i < t.size(); i++) {
            if (t[i] == '0') {
                if (s_zeroes == 0) break;
                s_zeroes--;
            } else {
                if (s_ones == 0) break;
                s_ones--;
            }
            k++;
        }

        cout << s.size() - k << '\n';
    }
}
