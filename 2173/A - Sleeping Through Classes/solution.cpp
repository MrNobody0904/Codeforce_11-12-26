#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int T;
    cin >> T;
    while (T--) {
        int n, k;
        cin >> n >> k;
        string s;
        cin >> s;
 
        vector<int> awake(n, 0);
 
        for (int i = 0; i < n; i++) {
            if (s[i] == '1') {
                // mark current and next k classes
                for (int j = i; j <= min(n-1, i+k); j++) {
                    awake[j] = 1;
                }
            }
        }
 
        int awakeCount = accumulate(awake.begin(), awake.end(), 0);
        cout << (n - awakeCount) << "
";
    }
    return 0;
}