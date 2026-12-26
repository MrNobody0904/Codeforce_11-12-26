#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n;
    cin >> n;
 
    int freq[1001] = {0};
    int maxHeight = 0, towers = 0;
 
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        freq[x]++;
    }
 
    for (int i = 1; i <= 1000; i++) {
        if (freq[i] > 0) {
            towers++;
            maxHeight = max(maxHeight, freq[i]);
        }
    }
 
    cout << maxHeight << " " << towers;
 
    return 0;
}