#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
 
    while (t--) {
        int n, k;
        cin >> n >> k;
 
        int a[25], b[55];
 
        for (int i = 1; i <= k; i++)
            cin >> a[i];
 
        for (int i = 1; i <= n; i++)
            cin >> b[i];
 
        vector<int> ans;
 
        for (int level = k; level >= 1; level--) {
            for (int i = 1; i <= n; i++) {
                if (b[i] == level) {
                    for (int j = level; j <= k; j++) {
                        ans.push_back(i);
                        b[i]++;
                    }
                }
            }
        }
 
        cout << ans.size() << "
";
 
        for (int x : ans)
            cout << x << " ";
 
        cout << "
";
    }
 
    return 0;
}