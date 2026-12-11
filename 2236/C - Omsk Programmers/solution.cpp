#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
const ll INF = (ll)4e18;
 
void buildStates(long long n, long long x, unordered_map<long long, long long> &dist) {
    function<void(long long, long long)> dfs = [&](long long v, long long cost) {
        auto it = dist.find(v);
        if (it != dist.end() && it->second <= cost) return;
 
        dist[v] = cost;
 
        if (v == 0) return;
 
        long long q = v / x;
        long long r = v % x;
 
        
        dfs(q, cost + 1);
 
   
        dfs(q + 1, cost + (x - r) + 1);
    };
 
    dfs(n, 0);
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        long long a, b, x;
        cin >> a >> b >> x;
 
        unordered_map<long long, long long> A, B;
        buildStates(a, x, A);
        buildStates(b, x, B);
 
        long long ans = INF;
 
        for (auto &[va, ca] : A) {
            for (auto &[vb, cb] : B) {
                ans = min(ans, ca + cb + llabs(va - vb));
            }
        }
 
        cout << ans << '
';
    }
 
    return 0;
}