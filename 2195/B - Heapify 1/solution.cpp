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
        vector<int> a(n + 1);
        for (int i = 1; i <= n; i++) cin >> a[i];
 
        vector<bool> used(n + 1, false);
        bool ok = true;
 
        for (int i = 1; i <= n; i++) {
            if (used[i]) continue;
 
            vector<int> idx;
            int x = i;
            while (x <= n) {
                idx.push_back(x);
                used[x] = true;
                x *= 2;
            }
 
            vector<int> cur, need;
            for (int j : idx) cur.push_back(a[j]);
            for (int j : idx) need.push_back(j);
 
            sort(cur.begin(), cur.end());
            sort(need.begin(), need.end());
 
            if (cur != need) {
                ok = false;
                break;
            }
        }
 
        cout << (ok ? "YES" : "NO") << endl;
    }
    return 0;
}