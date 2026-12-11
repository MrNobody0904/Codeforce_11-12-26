#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];
 
        if (a[0] != a[1] && a[0] != a[2]) {
            cout << 1 << "
";
        } else if (a[1] != a[0] && a[1] != a[2]) {
            cout << 2 << "
";
        } else {
            for (int i = 2; i < n; i++) {
                if (a[i] != a[0]) {
                    cout << i + 1 << "
";
                    break;
                }
            }
        }
    }
    return 0;
}