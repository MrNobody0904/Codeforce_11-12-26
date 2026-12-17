#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        vector<int> a(n), b(n);
 
        int onesA = 0, onesB = 0;
        int diff = 0, cnt = 0;
 
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            onesA += a[i];
        }
 
        for (int i = 0; i < n; i++) {
            cin >> b[i];
            onesB += b[i];
 
            if (a[i] != b[i]) {
                diff++;
                if (a[i] == 1) {
                    cnt++;
                }
            }
        }
 
        if (diff == 0) {
            cout << 0 << endl;
        }
        else if (cnt % 2 == 1) {
            cout << 1 << endl;
        }
        else if (onesA == 0 || onesB == n) {
            cout << -1 << endl;
        }
        else {
            cout << 2 << endl;
        }
    }
 
    return 0;
}