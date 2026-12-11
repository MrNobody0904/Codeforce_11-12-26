#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        string a, b;
        cin >> a >> b;
 
        int n = a.size();
        int m = b.size();
 
        vector<int> pa(n), pb(m);
 
        int sum = 0;
        for (int i = 0; i < n; i++) {
            sum = (sum + (a[i] - '0')) % 10;
            pa[i] = sum;
        }
 
        sum = 0;
        for (int i = 0; i < m; i++) {
            sum = (sum + (b[i] - '0')) % 10;
            pb[i] = sum;
        }
 
        if (pa[n - 1] != pb[m - 1]) {
            cout << -1 << '
';
            continue;
        }
 
        vector<int> dp(m, 0);
 
        for (int i = 0; i < n - 1; i++) {
            int prev = 0;
 
            for (int j = 0; j < m - 1; j++) {
                int old = dp[j];
 
                if (pa[i] == pb[j]) {
                    dp[j] = prev + 1;
                } else {
                    dp[j] = max(dp[j], j > 0 ? dp[j - 1] : 0);
                }
 
                prev = old;
            }
        }
 
        int answer = (m > 1 ? dp[m - 2] : 0) + 1;
 
        cout << answer << '
';
    }
 
    return 0;
}