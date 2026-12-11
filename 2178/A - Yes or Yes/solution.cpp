#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
 
        int ct = 0;
        for (char c : s) {
            if (c == 'Y') ct++;
        }
 
        cout << (ct <= 1 ? "YES
" : "NO
");
    }
    return 0;
}