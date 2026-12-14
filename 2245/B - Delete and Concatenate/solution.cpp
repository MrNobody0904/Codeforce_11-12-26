#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int T;
    cin >> T;
 
    while (T--) {
        int n;
        long long c;
        cin >> n >> c;
 
        vector<long long> pos;
        long long ans = 0;
 
        for (int i = 0; i < n; i++) {
            long long a;
            cin >> a;
 
            ans += a - c; 
 
            long long p = c - a;
            if (p > 0) pos.push_back(p);
        }
 
        sort(pos.begin(), pos.end(), greater<long long>());
 
        int take = min((int)pos.size(), n / 2);
        for (int i = 0; i < take; i++) {
            ans += pos[i];
        }
 
        cout << ans << '
';
    }
 
    return 0;
}