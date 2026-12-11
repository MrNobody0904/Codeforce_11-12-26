#include <bits/stdc++.h>
 
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;
        int sum = 0;
        int flag = 0 ; 
        for (int i = 1; i < n ; i++) sum += (s[i] != s[i - 1]);
        for (int i = 1; i < n - 1; i++)
            flag = max(flag, (s[i - 1] != s[i]) + (s[i] != s[i + 1]) - (s[i + 1] != s[i - 1]));
        cout << sum - flag + 1 << endl;
    }
    return 0;
}