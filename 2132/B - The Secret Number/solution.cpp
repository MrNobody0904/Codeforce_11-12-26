#include <bits/stdc++.h>
using namespace std;
 
int main() {
    
    int t;
    cin >> t;
    while (t--) {
        long long n;
        cin >> n;
 
        vector<long long> res;
 
        long long pow10 = 10;
        for (int k = 1; k <= 18; k++) {
            long long d = pow10 + 1;
            if (d > n) break;
 
            if (n % d == 0) {
                res.push_back(n / d);
            }
 
            if (pow10 > (long long)1e18 / 10) break;
            pow10 *= 10;
        }
 
        if (res.empty()) {
            cout << 0 << "
";
        } else {
            sort(res.begin(), res.end());
            cout << res.size() << "
";
            for (auto x : res) cout << x << " ";
            cout << "
";
        }
    }
    return 0;
}