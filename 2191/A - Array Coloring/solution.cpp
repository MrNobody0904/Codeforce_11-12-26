#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
 
        vector<int> a(n), pos(n + 1);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            pos[a[i]] = i + 1; // index se intialize karenge 
            
        }
 
        bool ok = true;
        for (int i = 1; i < n; i++) {
            if ((abs(pos[i] - pos[i + 1]) % 2) == 0) {
                ok = false;
                break;
            }
        }
 
        cout << (ok ? "YES
" : "NO
");
    }
    return 0;
}