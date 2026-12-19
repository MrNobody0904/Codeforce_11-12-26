#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n, k;
        cin >> n >> k;
 
        string s;
        cin >> s;
 
        int zero = 0, one = 0;
 
        for (char c : s) {
            if (c == '0')
                zero++;
            else
                one++;
        }
 
        int mx = max(zero, one);
        int mn = min(zero, one);
 
        int change = min(k, mn);
 
        mx += change;
        mn -= change;
 
        long long ans = 1LL + 1LL * mx * (mx + 1) / 2
                            + 1LL * mn * (mn + 1) / 2;
 
        cout << ans << endl;
    }
 
    return 0;
}