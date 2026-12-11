#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    // generate enough primes
    vector<int> primes;
    vector<bool> isPrime(200000, true);
 
    for (int i = 2; i < 200000; i++) {
        if (isPrime[i]) {
            primes.push_back(i);
            for (long long j = 1LL * i * i; j < 200000; j += i) {
                isPrime[j] = false;
            }
        }
    }
 
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        vector<long long> a(n);
 
        if (n == 2) {
            cout << 2 << " " << 3 << '
';
            continue;
        }
 
        a[0] = primes[0];
 
        for (int i = 1; i < n - 1; i++) {
            a[i] = 1LL * primes[i - 1] * primes[i];
        }
 
        a[n - 1] = primes[n - 2];
 
        for (int i = 0; i < n; i++) {
            cout << a[i] << " ";
        }
        cout << '
';
    }
 
    return 0;
}