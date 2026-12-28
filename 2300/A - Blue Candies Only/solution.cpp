#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        string s;
        cin >> s;
 
        bool dp[105][105][2] = {};
 
        for (int i = 0; i < n; i++) {
            dp[i][i][s[i] == 'R'] = true;
        }
 
        for (int len = 2; len <= n; len++) {
            for (int i = 0; i + len <= n; i++) {
                int j = i + len - 1;
 
                for (int k = i; k < j; k++) {
                    for (int a = 0; a < 2; a++) {
                        for (int b = 0; b < 2; b++) {
                            if (dp[i][k][a] && dp[k+1][j][b]) {
                                int c = (a == 0 && b == 0);
                                dp[i][j][c] = true;
                            }
                        }
                    }
                }
            }
        }
 
        int best[105] = {};
        
        for (int i = 1; i <= n; i++) {
            best[i] = -1000;
 
            for (int j = 0; j < i; j++) {
                if (dp[j][i-1][0]) {
                    best[i] = max(best[i], best[j] + 1);
                }
            }
        }
 
        cout << best[n] << '
';
    }
 
    return 0;
}