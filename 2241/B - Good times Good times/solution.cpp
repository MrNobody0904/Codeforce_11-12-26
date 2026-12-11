#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin>>t;
    
    while (t--) {
        char buf[20];
        cin>>buf;
        int k = strlen(buf);
        long long y = 1;
        for (int i = 0; i < k; i++) y *= 10;
        y += 1;
        cout<<y<<endl;
    }
    return 0;
}