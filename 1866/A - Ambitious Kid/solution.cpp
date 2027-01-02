#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n;
    cin >> n;
 
    int x;
    int m = INT_MAX;
 
    for (int i = 0; i < n; i++) {
        cin >> x;
 
        m = min(m, abs(x));
    }
 
    cout << m << endl;
 
    return 0;
}