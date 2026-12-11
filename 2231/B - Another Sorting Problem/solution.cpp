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
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
 
        long long L = 0;
 
        for (int i = 0; i < n - 1; i++) {
            if (a[i] > a[i + 1]) {
                L = max(L, a[i] - a[i + 1]);
            }
        }
 
        vector<int> val(n, -1); 
        bool ok = true;
 
        queue<pair<int, int>> q;
 
        auto setValue = [&](int idx, int v) -> bool {
            if (val[idx] == -1) {
                val[idx] = v;
                q.push({idx, v});
                return true;
            }
            return val[idx] == v;
        };
 
        for (int i = 0; i < n - 1; i++) {
            if (a[i] > a[i + 1]) {
                if (!setValue(i, 0) || !setValue(i + 1, 1)) {
                    ok = false;
                    break;
                }
            }
        }
 
        if (!ok) {
            cout << "NO
";
            continue;
        }
 
        
        vector<int> constrained(n - 1, 0);
        for (int i = 0; i < n - 1; i++) {
            long long d = a[i + 1] - a[i];
            if (d >= 0 && d < L) {
                constrained[i] = 1;
            }
        }
 
        while (!q.empty() && ok) {
            auto [idx, v] = q.front();
            q.pop();
 
            
            if (v == 1) {
                if (idx < n - 1 && constrained[idx]) {
                    if (!setValue(idx + 1, 1)) {
                        ok = false;
                        break;
                    }
                }
            }
 
       
            if (v == 0) {
                if (idx > 0 && constrained[idx - 1]) {
                    if (!setValue(idx - 1, 0)) {
                        ok = false;
                        break;
                    }
                }
            }
        }
 
        cout << (ok ? "YES" : "NO") << '
';
    }
 
    return 0;
}