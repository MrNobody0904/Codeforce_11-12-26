#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        long long n, s;
        cin >> n >> s;
 
        long long sum = n * (n + 1) / 2;
 
        if (s < sum) {
            cout << -1 << endl;
            continue;
        }
 
        long long extra = s - sum;
        long long q = extra / n;
        long long r = extra % n;
 
        for (int i = 1; i <= n; i++) {
            long long ans = i + q;
 
            if (i > n - r) {
                ans++;
            }
 
            cout << ans << " ";
        }
 
        cout << endl;
    }
 
    return 0;
}