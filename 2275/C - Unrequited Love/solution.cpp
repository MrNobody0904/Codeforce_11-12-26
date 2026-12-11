#include <iostream>
#include <vector>
 
using namespace std;
 
const int OFFSET = 30000;
const int MAX_VAL = 60005;
 
int cnt[MAX_VAL];
 
void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
 
    int m = n - 4;
    vector<int> val(m);
    for (int i = 0; i < m; ++i) {
        val[i] = a[i] + a[i + 2] - a[i + 4] + OFFSET;
    }
 
    long long ans = 0;
 
    for (int y = 0; y < m; ++y) {
        
        long long valid = cnt[val[y]];
 
     
        if (y - 2 >= 0 && val[y - 2] == val[y]) valid--;
        if (y - 4 >= 0 && val[y - 4] == val[y]) valid--;
 
        ans += valid;
        cnt[val[y]]++;
    }
 
    cout << ans << "
";
 
    for (int i = 0; i < m; ++i) {
        cnt[val[i]] = 0;
    }
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
 
    return 0;
}