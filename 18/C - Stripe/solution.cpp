#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n;
    cin >> n;
 
    int a[100005];
    long long sum = 0;
 
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        sum += a[i];
    }
 
    long long leftSum = 0;
    int count = 0;
 
    for (int i = 0; i < n - 1; i++) {
        leftSum += a[i];
 
        if (2 * leftSum == sum) {
            count++;
        }
    }
 
    cout << count << endl;
 
    return 0;
}