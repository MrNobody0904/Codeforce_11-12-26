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
 
        string a, b;
        cin >> a >> b;
 
        int oddA = 0, evenA = 0;
        int oddB = 0, evenB = 0;
 
        for (int i = 0; i < n; i++) {
            if ((i + 1) & 1) {  
                if (a[i] == '1') oddA++;
                if (b[i] == '1') oddB++;
            } else {             
                if (a[i] == '1') evenA++;
                if (b[i] == '1') evenB++;
            }
        }
 
        if (oddA == oddB && evenA == evenB)
            cout << "YES
";
        else
            cout << "NO
";
    }
 
    return 0;
}