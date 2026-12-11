#include <bits/stdc++.h>
using namespace std;
 
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        static char buf1[200005], buf2[200005];
        cin >> buf1;
        cin >> buf2;
        string r0 = buf1, r1 = buf2;
 
        vector<long long> dp(n+1, 0);
 
        auto vcost = [&](int c)->int{
            return (r0[c] != r1[c]) ? 1 : 0;
        };
        auto hcost = [&](int c1, int c2)->int{
            int cost = 0;
            if(r0[c1] != r0[c2]) cost++;
            if(r1[c1] != r1[c2]) cost++;
            return cost;
        };
 
        if(n >= 1) dp[1] = vcost(0);
        for(int i = 2; i <= n; i++){
            long long opt1 = dp[i-1] + vcost(i-1);
            long long opt2 = dp[i-2] + hcost(i-2, i-1);
            dp[i] = min(opt1, opt2);
        }
 
        cout << dp[n] << "
";
    }
    return 0;
}