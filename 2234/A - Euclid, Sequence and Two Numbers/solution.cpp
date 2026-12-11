#include <bits/stdc++.h>
using namespace std;
 
bool checkSequence(long long x, long long y, const multiset<long long>& target, int n) {
    vector<long long> seq = {x, y};
    while ((int)seq.size() < n) {
        long long nxt = seq[seq.size()-2] % seq.back();
        if (nxt == 0) return false; 
        seq.push_back(nxt);
    }
    if ((int)seq.size() != n) return false;
 
    multiset<long long> ms(seq.begin(), seq.end());
    return ms == target;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<long long> b(n);
        for (int i = 0; i < n; i++) cin >> b[i];
 
        multiset<long long> target(b.begin(), b.end());
        sort(b.begin(), b.end());
 
        bool found = false;
 
       
        if (n == 2) {
            cout << b[1] << " " << b[0] << "
";
            continue;
        }
 
        
        for (int i = n-1; i >= 1 && !found; i--) {
            for (int j = i-1; j >= 0 && !found; j--) {
                long long x = b[i], y = b[j];
                if (checkSequence(x, y, target, n)) {
                    cout << x << " " << y << "
";
                    found = true;
                }
            }
        }
        if (!found) cout << -1 << "
";
    }
    return 0;
}