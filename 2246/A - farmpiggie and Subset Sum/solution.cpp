#include <bits/stdc++.h>
 
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector < int > evens, odds;
        for (int x = 1; x <= n; ++x) {
            if (x % 2 == 0) evens.push_back(x);
            else odds.push_back(x);
        }
        vector < int > p(n + 1);
        int ei = 0, oi = 0;
        for (int i = 1; i <= n; ++i) {
            if (i % 2 == 1) {
                
                p[i] = evens[ei++];
            } else {
 
                p[i] = odds[oi++];
            }
        }
 
        for (int i = 1; i <= n; ++i) {
            cout << p[i] << (i == n ? '
' : ' ');
        }
    }
return 0;
 
}