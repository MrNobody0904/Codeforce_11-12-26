#include <bits/stdc++.h>
using namespace std;
 
bool canMakeRegular(const string &s) {
    int open = count(s.begin(), s.end(), '(');
    int close = s.size() - open;
 
    return (open == close);
}
 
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
 
        cout << (canMakeRegular(s) ? "YES" : "NO") << '
';
    }
 
    return 0;
}