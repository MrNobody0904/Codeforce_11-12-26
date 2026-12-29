#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n, k;
    cin >> n >> k;
 
    vector<int> a(n);
    for (int &x : a) cin >> x;
 
    if (k == 0) {
        cout << -1 << '
';
        return;
    }
 
    if (k == 1) {
        cout << 0 << '
';
        return;
    }
 
    vector<vector<int>> groups(1, a);
    int ans = 0;
 
    for (int bit = 19; bit >= 0; bit--) {
        vector<vector<int>> nextGroups;
 
        for (auto &g : groups) {
            vector<int> zero, one;
 
            for (int x : g) {
                if (x & (1 << bit))
                    one.push_back(x);
                else
                    zero.push_back(x);
            }
 
            if ((int)zero.size() >= k)
                nextGroups.push_back(move(zero));
 
            if ((int)one.size() >= k)
                nextGroups.push_back(move(one));
        }
 
        if (!nextGroups.empty()) {
            groups = move(nextGroups);
        } else {
            ans |= (1 << bit);
        }
    }
 
    cout << ans << '
';
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        solve();
    }
 
    return 0;
}