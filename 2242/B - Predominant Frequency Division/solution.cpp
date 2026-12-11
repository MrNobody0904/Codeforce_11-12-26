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
        vector<long long> a(n);
        for (auto &x : a) cin >> x;
 
        vector<long long> left(n), mid(n);
        for (int i = 0; i < n; i++) {
            int p = (a[i] == 1 ? 1 : -1);   
            int q = (a[i] == 3 ? -1 : 1);   
            left[i] = p + (i ? left[i - 1] : 0);
            mid[i]  = q + (i ? mid[i - 1] : 0);
        }
 
        vector<long long> suf(n, LLONG_MIN);
        if (n >= 2) {
            suf[n - 2] = mid[n - 2];
            for (int i = n - 3; i >= 0; i--)
                suf[i] = max(suf[i + 1], mid[i]);
        }
 
        bool ok = false;
        for (int i = 0; i <= n - 3; i++) {
            if (left[i] >= 0 && suf[i + 1] >= mid[i]) {
                ok = true;
                break;
            }
        }
        cout << (ok ? "YES
" : "NO
");
    }
    return 0;
}