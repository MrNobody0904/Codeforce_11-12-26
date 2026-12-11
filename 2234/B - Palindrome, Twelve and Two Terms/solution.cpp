#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//AI SE MADAAD LI H 
ll buildPalin(ll prefix, int len) {
    string s = to_string(prefix);
    if ((int)s.size() != (len + 1) / 2) return -1;
    string r = s; reverse(r.begin(), r.end());
    string full = s + (len % 2 ? r.substr(1) : r);
    ll val = 0;
    for (char c : full) val = val * 10 + (c - '0');
    return val;
}
 
void solve() {
    ll n; cin >> n;
    string ns = to_string(n);
    int nd = ns.size();
 
    for (int len = 1; len <= 19; len++) {
        int half = (len + 1) / 2;
        ll base = (len <= nd) ? stoll(ns.substr(0, half))
                              : (ll)pow(10, half - 1);
        for (int d = -13; d <= 13; d++) {
            ll a = buildPalin(base + d, len);
            if (a >= 0 && a <= n && (n - a) % 12 == 0) {
                cout << a << " " << n - a << "
";
                return;
            }
        }
    }
    cout << -1 << "
";
}
 
int main() {
    int t; cin >> t;
    while (t--) solve();
}