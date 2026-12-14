#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int T;
    cin >> T;
 
    while (T--) {
        int n, m;
        cin >> n >> m;
 
        vector<string> available;
        set<string> have;
 
        for (int i = 0; i < n; i++) {
            string w;
            cin >> w;
 
            string s(1, char(toupper(w[0])));
 
            if (!have.count(s)) {
                have.insert(s);
                available.push_back(s);
            }
        }
 
        vector<string> abbr(m);
        for (int i = 0; i < m; i++) {
            cin >> abbr[i];
        }
 
        vector<bool> done(m, false);
        int created = 0;
        bool progress = true;
 
        while (progress) {
            progress = false;
 
            for (int i = 0; i < m; i++) {
                if (done[i]) continue;
 
                string &t = abbr[i];
                int L = (int)t.size();
 
                vector<int> dp(L + 1, 0);
                dp[0] = 1;
 
                for (int pos = 0; pos < L; pos++) {
                    if (!dp[pos]) continue;
 
                    for (const string &p : available) {
                        int len = (int)p.size();
 
                        if (pos + len <= L &&
                            t.compare(pos, len, p) == 0) {
                            dp[pos + len] = 1;
                        }
                    }
                }
 
                if (dp[L]) {
                    done[i] = true;
                    created++;
 
                    if (!have.count(t)) {
                        have.insert(t);
                        available.push_back(t);
                    }
 
                    progress = true;
                }
            }
        }
 
        cout << (created == m ? "YES" : "NO") << '
';
    }
 
    return 0;
}