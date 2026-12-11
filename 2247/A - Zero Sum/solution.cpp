#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        int cnt1 = 0;
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            if (x == 1) cnt1++;
        }
 
        if (n % 2 == 1) {
            cout << "NO
";
        } else {
            if ((cnt1 % 2) == ((n / 2) % 2))
                cout << "YES
";
            else
                cout << "NO
";
        }
    }
    return 0;
}