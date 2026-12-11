#include <bits/stdc++.h>
 
using namespace std;
 
int main() {
        int t;
        cin >> t;
        while (t--) {
                int n;
                cin >> n;
                vector < int > p(n);
                for (int i = 0; i < n; i++) {
                        cin >> p[i];
 
                }
                int l = -1, r = -1;
                for (int i = 0; i < n; i++) {
                        if (p[i] != n - i) {
                                l = i;
                                break;
                        }
                }
                if (l == -1) {
 
                        for (int i = 0; i < n; i++) {
                                cout << p[i];
                                if (i < n - 1) cout << " ";
                        }
                        cout << "
";
                        continue;
                }
 
 
                int target = n - l;
                for (int i = l; i < n; i++) {
                        if (p[i] == target) {
                                r = i;
                                break;
                        }
                }
 
                reverse(p.begin() + l, p.begin() + r + 1);
 
                for (int i = 0; i < n; i++) {
                        cout << p[i];
                        if (i < n - 1) cout << " ";
                }
                cout << "
";
        }
 
 
        return 0;
}