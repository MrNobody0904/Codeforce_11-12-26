#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        long long a, b;
        cin >> a >> b;
 
        long long cur = 1;
        long long w = 0, d = 0;
        int ans = 0;
 
        for (int i = 1; i <= 60; i++) {
            if (i % 2 == 1) w += cur;
            else d += cur;
 
            // Case 1: top = white
            bool ok1 = (w <= a && d <= b);
            // Case 2: top = dark
            bool ok2 = (w <= b && d <= a);
 
            if (ok1 || ok2) {
                ans = i;
            } else {
                break;
            }
 
            cur *= 2;
            if (cur > 2e6) break;
        }
 
        cout << ans << '
';
    }
    return 0;
}