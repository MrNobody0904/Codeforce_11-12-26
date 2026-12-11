#include <bits/stdc++.h>
using namespace std;
 
class solve {
public:
    void run() {
        int t;
        cin >> t;
        while (t--) {
            int n;
            cin >> n;
            vector<int> a(n);
            for (int i = 0; i < n; i++) {
                cin >> a[i];  
            }
 
            for (int i = 0; i < n; i++) {
                int less = 0, greater = 0;
                for (int j = i + 1; j < n; j++) {
                    if (a[j] < a[i]) less++;
                    else if (a[j] > a[i]) greater++;
                }
                cout << max(less, greater);
                if (i < n - 1) cout << ' ';
            }
            cout << '
';
        }
    }
};
 
int main() {
    solve s;
    s.run();
    return 0;
}