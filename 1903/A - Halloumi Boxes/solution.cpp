#include <bits/stdc++.h>
 
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        vector < long long > a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        vector < long long > c = a;
        sort(c.begin(), c.end());
        if (c == a||k>1)
            cout << "Yes" << endl;
        else
            cout << "No" << endl;
    }
 
}