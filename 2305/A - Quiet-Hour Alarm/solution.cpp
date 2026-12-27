#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int a, d, l, r, k;
        cin >> a >> d >> l >> r >> k;
 
        for (int i = 1; i <= k; i++) {
            if (a >= l && a <= r) {
                a = r + 1;
            }
 
            if (i < k) {
                a += d;
            }
        }
 
        cout << a << endl;
    }
 
    return 0;
}