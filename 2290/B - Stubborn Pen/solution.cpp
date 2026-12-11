#include <iostream>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        string s;
        cin >> n >> s;
 
        char cur = 'R'; 
        int ans = 0;
 
        for (char ch : s) {
            if (cur != ch) {
                ans++;
                cur = ch;
            }
 
           
            cur = (cur == 'R' ? 'B' : 'R');
        }
 
        cout << ans << '
';
    }
 
    return 0;
}