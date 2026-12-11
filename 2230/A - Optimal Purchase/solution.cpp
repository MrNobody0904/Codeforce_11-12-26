#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        long long n, a, b;
        cin >> n >> a >> b;
 
        long long q = n / 3;
        long long r = n % 3;
 
        long long ans = q * min(b, 3 * a) + min(r * a, b);
 
        cout << ans << '
';
    }
 
    return 0;
}