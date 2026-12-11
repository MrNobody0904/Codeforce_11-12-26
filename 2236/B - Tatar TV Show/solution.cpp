#include <iostream>
#include <vector>
#include <string>
 
using namespace std;
 
void solve() {
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;
 
    
    vector<int> count_ones(k, 0);
    for (int i = 0; i < n; i++) {
        if (s[i] == '1') {
            count_ones[i % k]++;
        }
    }
 
   
    bool pos = true;
    for (int i = 0; i < k; i++) {
        if (count_ones[i] % 2 != 0) {
            pos = false;
            break;
        }
    }
 
    if (pos) {
        cout << "YES
";
    } else {
        cout << "NO
";
    }
}
 
int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
 
    return 0;
}