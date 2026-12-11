#include <bits/stdc++.h>
using namespace std;
 
int main(){
    int t;
    scanf("%d", &t);
    string out;
    out.reserve(1<<22);
    while(t--){
        long long n, k, m;
        scanf("%lld %lld %lld", &n, &k, &m);
        if(m < k){
            out += "NO
";
        } else {
            out += "YES
";
            long long special = m - k + 1;
            for(long long i = 1; i <= n; i++){
                if(i % k == 0) out += to_string(special);
                else out += "1";
                out += (i==n) ? '
' : ' ';
            }
        }
    }
    fputs(out.c_str(), stdout);
    return 0;
}