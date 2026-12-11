#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        vector<int> a(n);
        for (int &x : a) cin >> x;
 
        if (k == 2 || k == 3 || k == 5) {
            int ans = INT_MAX;
            for (int x : a) {
                int r = x % k;
                int ops = (k - r) % k;
                ans = min(ans, ops);
            }
            cout << ans << "
";
            continue;
        }
 
    
        int best4 = INT_MAX;
        vector<int> need2;
 
        for (int x : a) {
            int r4 = x % 4;
            int ops4 = (4 - r4) % 4;
            best4 = min(best4, ops4);
 
            int r2 = x % 2;
            int ops2 = (2 - r2) % 2;
            need2.push_back(ops2);
        }
 
        sort(need2.begin(), need2.end());
        int best2 = need2[0] + need2[1];
 
        cout << min(best4, best2) << "
";
    }
    return 0;
}