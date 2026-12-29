#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        int n, m;
        cin >> n >> m;
 
        vector<ll> a(n), sbd(m);
 
        for (auto &v : a) cin >> v;
        for (auto &v : sbd) cin >> v;
 
        sort(a.rbegin(), a.rend());
        sort(sbd.rbegin(), sbd.rend());
 
        vector<ll> pa(n + 1, 0), pb(m + 1, 0);
 
        for (int i = 0; i < n; i++)
            pa[i + 1] = pa[i] + a[i];
 
        for (int i = 0; i < m; i++)
            pb[i + 1] = pb[i] + sbd[i];
 
        ll mscr = LLONG_MIN;
 
        // Equal number of blocks
        for (int k = 1; k <= min(n, m); k++) {
            mscr = max(mscr, 2LL * (pa[k] + pb[k]) - a[k - 1]);
            mscr = max(mscr, 2LL * (pa[k] + pb[k]) - sbd[k - 1]);
        }
 
        // One extra block on A
        for (int k = 1; k < n && k <= m; k++) {
            mscr = max(mscr, 2LL * (pa[k + 1] + pb[k]) - a[k]);
        }
 
        // One extra block on B
        for (int k = 1; k < m && k <= n; k++) {
            mscr = max(mscr, 2LL * (pa[k] + pb[k + 1]) - sbd[k]);
        }
 
        cout << mscr << '
';
    }
 
    return 0;
}