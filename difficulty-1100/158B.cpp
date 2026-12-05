
#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int ans = 0;
    int n;
    cin >> n;
    vector<int> vec(n);

    for (int i = 0; i < n; i++) cin >> vec[i];
    sort(vec.begin(), vec.end());

    int left = 0;
    int right =  n-1;
    while (left <= right) {
        int seats = 4 - vec[right--];
        while (left <= right && vec[left] <= seats) {
            seats -= vec[left++];
        }
        ans++;
    }

    cout << ans;
}
