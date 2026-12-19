#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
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
 
        vector<int> left, right, extra;
 
        for (int i = 0; i < n; ) {
            int j = i;
 
            while (j < n && a[j] == a[i]) {
                j++;
            }
 
            left.push_back(a[i]);
 
            if (j - i >= 2) {
                right.push_back(a[i]);
            }
 
            for (int k = i + 2; k < j; k++) {
                extra.push_back(a[i]);
            }
 
            i = j;
        }
 
        vector<int> ans;
 
        for (int x : left) {
            ans.push_back(x);
        }
 
        for (int x : extra) {
            ans.push_back(x);
        }
 
        reverse(right.begin(), right.end());
 
        for (int x : right) {
            ans.push_back(x);
        }
 
        cout << left.size() + right.size() << "
";
 
        for (int x : ans) {
            cout << x << " ";
        }
 
        cout << "
";
    }
 
    return 0;
}