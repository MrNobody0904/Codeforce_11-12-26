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
        vector<int> p(n + 1, 0);
        for (int i = 1; i <= n; i++) {
            long long x;
            cin >> x;
            p[i] = (p[i - 1] + x % k) % k;
        }
 
        vector<int> cnt(k, 0);
        long long ans = 0;
        for (int r = k + 1; r <= n; r++) {
            cnt[p[r - k - 1]]++;   // l = r-k-1 valid answer aa jayega 
            ans += cnt[p[r]];
        }
        cout << ans << "
";
    }
    return 0;
}