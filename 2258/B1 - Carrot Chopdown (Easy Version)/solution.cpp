#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
 
    while (t--) {
        int n, m;
        cin >> n >> m;
 
        vector<int> freq(m + 1, 0);
 
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            freq[x]++;
        }
 
        // Calculate suffix frequencies
        vector<int> suffix(m + 2, 0);
 
        for (int i = m; i >= 1; i--) {
            suffix[i] = suffix[i + 1] + freq[i];
        }
 
        int ans = 0;
 
        for (int x = 1; x <= m; x++) {
            int cnt = suffix[x];
 
            if (2 * x <= m) {
                cnt += freq[2 * x];
            }
 
            ans = max(ans, cnt);
        }
 
        cout << ans << '
';
    }
 
    return 0;
}