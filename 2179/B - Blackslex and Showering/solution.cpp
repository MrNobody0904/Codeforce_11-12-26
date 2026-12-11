#include <bits/stdc++.h>
using namespace std;
 
int main() {
	int T;
	cin>>T;
	while(T--){
	    int n;
	    cin>>n;
	    vector<int>a(n);
	    for(int i=0;i<n;i++){
	        cin>>a[i];
	    }
	    long long total = 0;
        for (int i = 0; i < n - 1; i++)
            total += abs(a[i] - a[i + 1]);
 
        long long ans = total;
 
        for (int i = 0; i < n; i++) {
            long long cur = total;
 
            if (i > 0)
                cur -= abs(a[i] - a[i - 1]);
            if (i < n - 1)
                cur -= abs(a[i] - a[i + 1]);
            if (i > 0 && i < n - 1)
                cur += abs(a[i - 1] - a[i + 1]);
 
            ans = min(ans, cur);
        }
 
        cout << ans << "
";
	}
return 0;
}