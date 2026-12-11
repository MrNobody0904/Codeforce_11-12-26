#include <bits/stdc++.h>
using namespace std;
// AI ki madad li h 
int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n;
        scanf("%d", &n);
        vector<long long> a(n+1), b(n+1);
        for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
        for (int i = 1; i <= n; i++) scanf("%lld", &b[i]);
 
        bool feasible = true;
        long long capN = 0; 
        long long capP = 0; 
 
        for (int i = 1; i <= n; i++) {
            long long D;
            if (i % 2 == 1) D = b[i] - a[i];
            else D = a[i] - b[i];
 
            if (i % 2 == 1) {
                long long need = max(0LL, -D);
                if (capN < need) { feasible = false; break; }
                long long P = D + capN;
                capP = P;
            } else {
                long long need = max(0LL, D);
                if (capP < need) { feasible = false; break; }
                long long N = capP - D;
                capN = N;
            }
        }
 
        printf(feasible ? "YES
" : "NO
");
    }
    return 0;
}