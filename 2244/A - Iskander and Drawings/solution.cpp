#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;
 
        int m = 0;
        for (int i = 0; i < n; ) {
            if (s[i] == '#') {
                int j = i;
                while (j < n && s[j] == '#') j++;
                int L = j - i;
                int te;
                if (L == 1 || L == 2) te = 1;
                else te = (L + 1) / 2;  
                m = max(m, te);
                i = j;
            } else {
                i++;
            }
        }
        cout << m << "
";
    }
    return 0;
}