#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int a, b;
    cin >> a >> b;
    int h = a;
    int ud = a;
 
    while (ud >= b) {
        int new_candles = ud / b;
        h += new_candles;
        ud = ud % b + new_candles;
    }
 
    cout << h << "
";
    return 0;
}