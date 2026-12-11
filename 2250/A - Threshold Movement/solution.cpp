#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        vector<long long> w(n);
        for (auto &x : w)
            cin >> x;
 
        if (n % 2 == 1) {
            cout << "NO" << endl;
            continue;
        }
 
        long long maxEven = LLONG_MIN;
        long long minOdd = LLONG_MAX;
 
        for (int i = 0; i < n; i++) {
            if (i % 2 == 0)
                minOdd = min(minOdd, w[i]);   
            else
                maxEven = max(maxEven, w[i]); 
        }
 
        if (minOdd - maxEven >= 2)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
 
    return 0;
}