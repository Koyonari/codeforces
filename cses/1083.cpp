using namespace std;
#include <bits/stdc++.h>

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    int sum = 0;

    for (int i = 0; i < n-1; i++) {
        int a;
        cin >> a;
        sum+=a;
    }
    int expected = n*(n+1)/2;

    cout << expected-sum << '\n'; 
}
