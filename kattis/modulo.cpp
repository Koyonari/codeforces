#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    set<int> num;
    for (int i = 0; i < 10; i++) {
	int n;
	cin >> n;
	int rem = n % 42;

	num.insert(rem);
    }

    cout << num.size();
}

