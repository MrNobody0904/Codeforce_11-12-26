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
 
        vector<long long> cnt(n + 1, 0);
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            cnt[x]++;
        }
 
        long long score = 0;
 
        for (int x = 1; x <= n; x++) {
            int y = k - x;
            if (y < 1 || y > n) continue;
            if (x > y) continue;
 
            if (x == y) {
                score += cnt[x] / 2;
            } else {
                score += min(cnt[x], cnt[y]);
            }
        }
 
        cout << score << endl;
    }
    return 0;
}