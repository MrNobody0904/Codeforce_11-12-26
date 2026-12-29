#include <iostream>
#include <algorithm>
using namespace std;
 
int main() {
    int n, x;
    cin >> n;
 
    int a = 0, b = 0, c = 0;
 
    for (int i = 0; i < n; i++) {
        cin >> x;
 
        if (x == 1)
            a++;
        else if (x == 2)
            b++;
        else
            c++;
    }
 
    cout << n - max({a, b, c});
 
    return 0;
}