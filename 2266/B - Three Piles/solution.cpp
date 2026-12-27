#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
 
    while (t--) {
        long long a, b, c;
        cin >> a >> b >> c;
 
        long long ans = max(abs(a - b), abs(a + c - b));
 
        cout << ans << '
';
    }
 
    return 0;
}