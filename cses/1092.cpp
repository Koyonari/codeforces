using namespace std;
#include <bits/stdc++.h>

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    vector<int> vec;
    for (int i = 0; i < n; i++) {
        vec.push_back(i+1);
    }
    int sum = (n+1)/2  * n;
    if (sum % 2 == 1)
    {
        cout << "NO";    
    }
    else {
        int expected = sum/2;
        cout << "YES\n";
        vector<int> first, second;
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
