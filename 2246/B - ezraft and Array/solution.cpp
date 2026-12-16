#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        if (n == 1) {
            cout << 1 << '
';
        }
        else if (n == 2) {
            cout << -1 << '
';
        }
        else {
            cout << 1 << ' ' << 2;
            long long cur = 3;
 
            for (int i = 3; i <= n; i++) {
                cout << ' ' << cur;
                cur *= 2;
            }
            cout << '
';
        }
    }
 
    return 0;
}