#include <iostream>
#include <algorithm>
#include <numeric>
using namespace std;
 
int main() {
    int Y, W;
    cin >> Y >> W;
 
    int a = 7 - max(Y, W);
    int b = 6;
 
    int g = gcd(a, b);
 
    cout << a / g << "/" << b / g;
 
    return 0;
}