#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        vector<int> a(n);
 
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
 
        long long p = 0;
        bool ok = true;
 
        for (int i = 0; i < n; i++) {
            p += a[i];
            long long d = 1LL * (i + 1) * (i + 2) / 2;
 
            if (p < d) {
                ok = false;
                 }
        }
 
        cout << (ok ? "YES" : "NO") << '
';
    }
 
    return 0;
}