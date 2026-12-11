#include <bits/stdc++.h>
using namespace std;
using int64 = long long;
using i128 = __int128_t;
 
// GCD AND LCM KA CONCERPT
int64 gcd64(int64 a, int64 b) {
    return b == 0 ? a : gcd64(b, a % b);
}
int64 lcm64(int64 a, int64 b) {
    return (i128)a / gcd64(a, b) * b;
}
int64 lcm64(int64 a, int64 b, int64 c) {
    return lcm64(lcm64(a, b), c);
}
 
// cSTRING KO CONVERT KAERGA
i128 to128(const string &s) {
    i128 x = 0;
    for (char ch : s) {
        x = x * 10 + (ch - '0');
    }
    return x;
}
 
// print __int128
string toString(i128 x) {
    if (x == 0) return "0";
    string s;
    while (x > 0) {
        int digit = x % 10;
        s.push_back('0' + digit);
        x /= 10;
    }
    reverse(s.begin(), s.end());
    return s;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        int64 a, b, c;
        string ms;
        cin >> a >> b >> c >> ms;
        i128 m = to128(ms);
 
        i128 A = m / a;
        i128 B = m / b;
        i128 C = m / c;
 
        i128 AB = m / lcm64(a, b);
        i128 AC = m / lcm64(a, c);
        i128 BC = m / lcm64(b, c);
        i128 ABC = m / lcm64(a, b, c);
 
        i128 alice = 6 * (A - AB - AC + ABC)
                   + 3 * ((AB - ABC) + (AC - ABC))
                   + 2 * ABC;
 
        i128 bob = 6 * (B - AB - BC + ABC)
                 + 3 * ((AB - ABC) + (BC - ABC))
                 + 2 * ABC;
 
        i128 carol = 6 * (C - AC - BC + ABC)
                   + 3 * ((AC - ABC) + (BC - ABC))
                   + 2 * ABC;
 
        cout << toString(alice) << " "
             << toString(bob) << " "
             << toString(carol) << "
";
    }
    return 0;
}