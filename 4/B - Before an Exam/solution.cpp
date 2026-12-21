#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int d, sumTime;
    cin >> d >> sumTime;
 
    int a[30], b[30];
    int minSum = 0, maxSum = 0;
 
    for (int i = 0; i < d; i++) {
        cin >> a[i] >> b[i];
        minSum += a[i];
        maxSum += b[i];
    }
 
    if (sumTime < minSum || sumTime > maxSum) {
        cout << "NO";
        return 0;
    }
 
    cout << "YES" << endl;
 
    int remaining = sumTime - minSum;
 
    for (int i = 0; i < d; i++) {
        int extra = min(remaining, b[i] - a[i]);
 
        a[i] += extra;
        remaining -= extra;
 
        cout << a[i] << " ";
    }
 
    return 0;
}