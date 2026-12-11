#include <bits/stdc++.h>
using namespace std;
 
int main() {
    
 
    int t;
    cin >> t;
    while (t--) { 
    long long l, a, b;
    cin >> l >> a >> b;
 
    long long g = gcd(l, b);
    long long ans = a + g * ((l - 1 - a) / g);
 
        cout << ans << '
';
    }
    return 0;
}