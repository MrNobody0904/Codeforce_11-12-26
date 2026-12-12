#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int x, y, z;
        scanf("%d %d %d", &x, &y, &z);
        char c;
        if (x <= z) c = 'S';
        else if (z <= y) c = 'R';
        else c = 'P';
        printf("%s
", string(x + y + z, c).c_str());
    }
}