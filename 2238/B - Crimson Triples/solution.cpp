#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        long long n;
        cin >> n;
        long long ans = 0;
        for (long long d = 1; d <= n; ++d) {
            long long k = n / d;
            ans += k * k;
        }
        cout << ans << '
';
    }
    return 0;
}