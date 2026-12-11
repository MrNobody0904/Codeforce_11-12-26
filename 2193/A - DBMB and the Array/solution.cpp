#include <bits/stdc++.h>
 
using namespace std;
 
int main() {
        int T;
        cin >> T;
        while (T--) {
                int n, s, x;
                cin >> n >> s >> x;
                vector < int > a(n);
                int sum = 0;
                for (int i = 0; i < n; i++) {
                        cin >> a[i];
                        sum += a[i];
 
                }
                int diff = s - sum;
                if (diff >= 0 && diff % x == 0) cout << "YES
";
                else cout << "NO
";
 
 
        }
        return 0;
}