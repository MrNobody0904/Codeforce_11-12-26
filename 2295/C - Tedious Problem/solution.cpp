#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        long long x;
        cin >> n >> x;
 
        string ans = "";
        long long prev = 0;
        bool possible = true;
 
        for (int i = 0; i < n; i++) {
            long long a;
            cin >> a;
 
            long long best = LLONG_MAX;
            char op = '-';
 
            if (a >= prev && a < best) {
                best = a;
                op = '-';
            }
 
            if (a + x >= prev && a + x < best) {
                best = a + x;
                op = '+';
            }
 
            if (a * x >= prev && a * x < best) {
                best = a * x;
                op = '*';
            }
 
            if (best == LLONG_MAX) {
                possible = false;
            } else {
                prev = best;
                ans += op;
            }
        }
 
        if (possible)
            cout << ans << '
';
        else
            cout << -1 << '
';
    }
 
    return 0;
}