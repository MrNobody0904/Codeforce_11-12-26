#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        vector<long long> a(n), b(n);
 
        for (int i = 0; i < n; i++) cin >> a[i];
        for (int i = 0; i < n; i++) cin >> b[i];
 
        set<int> available;
        for (int i = 0; i < n; i++) {
            available.insert(i);
        }
 
        vector<int> p;
        bool ok = true;
 
        for (int i = 0; i < n; i++) {
            int pos = lower_bound(b.begin(), b.end(), a[i]) - b.begin();
 
            auto it = available.lower_bound(pos);
 
            if (it == available.end()) {
                ok = false;
                break;
            }
 
            p.push_back(*it);
            available.erase(it);
        }
 
        if (!ok) {
            cout << -1 << '
';
            continue;
        }
 
        long long inv = 0;
 
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                if (p[i] > p[j]) {
                    inv++;
                }
            }
            
        }
 
        cout << inv << '
';
    }
 
    return 0;
}