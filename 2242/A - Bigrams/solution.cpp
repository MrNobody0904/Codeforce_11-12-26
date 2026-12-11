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
        vector<long long> s(n);
        for (int i = 0; i < n; i++) {
            cin >> s[i];
        }
 
        bool ok = false;
        int cnt = 0;
        for (long long x : s) {
            if (x >= 3) ok = true;
            if (x >= 2) cnt++;
        }
 
        if (ok || cnt >= 2)
            cout << "YES
";
        else
            cout << "NO
";
    }
    return 0;
}