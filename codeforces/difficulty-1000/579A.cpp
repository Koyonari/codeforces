
#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int count = 0;
    int x;
    cin >> x;
    
    while (x/2 != 0) {
        if (x % 2 == 1) count++;
        x /= 2;
    }

    cout << count +1;

}
