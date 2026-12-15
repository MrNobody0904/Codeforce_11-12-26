#include <bits/stdc++.h>
using namespace std;
 
using int64 = long long;
 
static const long long NEG = -(1LL << 60);
 
int cntBit[32];
long long K;
long long memo[32][128][2];
bool vis[32][128][2];
 
long long solveDP(int pos, int carryOut, int tight) {
    if (pos == -1) {
        return (carryOut == 0) ? 0 : NEG;
    }
 
    if (vis[pos][carryOut][tight])
        return memo[pos][carryOut][tight];
 
    vis[pos][carryOut][tight] = true;
 
    long long best = NEG;
    int kbit = (K >> pos) & 1;
 
    int maxBit = tight ? kbit : 1;
 
    for (int bit = maxBit; bit >= 0; bit--) {
        int newTight = tight && (bit == kbit);
 
        for (int carryIn = 0; carryIn < 128; carryIn++) {
            int x = bit + 2 * carryOut - carryIn;
 
            if (x < 0 || x > cntBit[pos]) continue;
 
            long long sub = solveDP(pos - 1, carryIn, newTight);
            if (sub == NEG) continue;
 
            best = max(best, sub + ((long long)bit << pos));
        }
    }
 
    return memo[pos][carryOut][tight] = best;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int T;
    cin >> T;
 
    while (T--) {
        int n;
        cin >> n;
 
        memset(cntBit, 0, sizeof(cntBit));
 
        long long S = 0;
 
        for (int i = 0; i < n; i++) {
            int a;
            cin >> a;
            cntBit[a]++;
            S += (1LL << a);
        }
 
        K = S / 2;
 
        memset(vis, 0, sizeof(vis));
 
        long long X = solveDP(31, 0, 1);
 
        cout << X * (S - X) << '
';
    }
 
    return 0;
}