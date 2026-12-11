#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        int n, c;
        cin >> n >> c;
 
        vector<int> a(n), b(n);
        for (int &x : a) cin >> x;
        for (int &x : b) cin >> x;
 
      
        long long cost_no = 0;
        bool ok_no = true;
        for (int i = 0; i < n; i++) {
            if (a[i] < b[i]) {
                ok_no = false;
                break;
            }
            cost_no += (a[i] - b[i]);
        }
 
       
        vector<int> sa = a, sb = b;
        sort(sa.begin(), sa.end());
        sort(sb.begin(), sb.end());
 
        long long cost_re = c;
        bool ok_re = true;
        for (int i = 0; i < n; i++) {
            if (sa[i] < sb[i]) {
                ok_re = false;
                break;
            }
            cost_re += (sa[i] - sb[i]);
        }
 
        long long ans = LLONG_MAX;
        if (ok_no) ans = min(ans, cost_no);
        if (ok_re) ans = min(ans, cost_re);
 
        if (ans == LLONG_MAX) ans = -1;
        cout << ans << "
";
    }
    return 0;
}