#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int y, w;
    cin >> y >> w;
 
    int mx = max(y, w);
 
    int numerator = 7 - mx;
    int denominator = 6;
 
    int g = gcd(numerator, denominator);
 
    cout << numerator / g << "/" << denominator / g << '
';
 
    return 0;
}