#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        vector<int> a(n);
 
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
 
        sort(a.begin(), a.end());
 
        int c1 = count(a.begin(), a.end(), a[0]);
        int c2 = n - c1;
 
        if (c1 == n) {
            cout << "Yes" << endl;
        }
        else if (a[c1] == a[n-1] && abs(c1-c2) <= 1) {
            cout << "Yes" << endl;
        }
        else {
            cout << "No" << endl;
        }
    }
 
    return 0;
}