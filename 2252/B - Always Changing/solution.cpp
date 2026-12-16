#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int T;
    cin >> T;
 
    while (T--) {
        int n;
        string s;
        cin >> n >> s;
 
        int zeros = 0, ones = 0;
        for (char c : s) {
            if (c == '0') zeros++;
            else ones++;
        }
 
        const int NEG = -1e9;
 
        int dp[2][3];
        for (int b = 0; b < 2; b++)
            for (int d = 0; d < 3; d++)
                dp[b][d] = NEG;
 
        for (char ch : s) {
            int ndp[2][3];
            for (int b = 0; b < 2; b++)
                for (int d = 0; d < 3; d++)
                    ndp[b][d] = dp[b][d];
 
            if (ch == '0') {
                ndp[0][2] = max(ndp[0][2], 1); // diff = +1
 
                for (int d = 0; d < 3; d++) {
                    if (dp[1][d] == NEG) continue;
 
                    int diff = d - 1;     
                    int ndiff = diff + 1;  
 
                    if (-1 <= ndiff && ndiff <= 1) {
                        ndp[0][ndiff + 1] =
                            max(ndp[0][ndiff + 1], dp[1][d] + 1);
                    }
                }
            } else {
                ndp[1][0] = max(ndp[1][0], 1); 
 
                for (int d = 0; d < 3; d++) {
                    if (dp[0][d] == NEG) continue;
 
                    int diff = d - 1;
                    int ndiff = diff - 1;  
 
                    if (-1 <= ndiff && ndiff <= 1) {
                        ndp[1][ndiff + 1] =
                            max(ndp[1][ndiff + 1], dp[0][d] + 1);
                    }
                }
            }
 
            memcpy(dp, ndp, sizeof(dp));
        }
 
        int best[3];
        for (int d = 0; d < 3; d++) {
            best[d] = max(dp[0][d], dp[1][d]);
        }
 
        int D = zeros - ones;
        int maxKeep = -1;
 
        for (int d = -1; d <= 1; d++) {
            if (abs(D - d) <= 1) {
                maxKeep = max(maxKeep, best[d + 1]);
            }
        }
 
        if (maxKeep < 0) {
            cout << -1 << '
';
        } else {
            cout << n - maxKeep << '
';
        }
    }
 
    return 0;
}