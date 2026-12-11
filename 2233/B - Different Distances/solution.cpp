#include <bits/stdc++.h>
using namespace std;
 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
 
        vector<int> b1(n), b2(n), b3(n), b4(n);
                        for(int i = 0; i < n; i++) b1[i] = i+1;
           for(int i = 0; i < n; i++) b2[i] = n-i;
          for(int i = 0; i < n; i++) b3[i] = n-i;
            for(int i = 0; i < n; i++) b4[i] = i+1;
 
        if(n % 2 == 1){
            int m = (n+1)/2;
            int idx = n - m; 
                 swap(b2[idx], b2[idx-1]);
                swap(b3[idx], b3[idx-1]);
        }
 
        bool first = true;
        
        
        for(auto& block : {b1, b2, b3, b4}){
            for(int v : block){
                 if(!first) cout << ' ';
                cout << v;
                first = false;
            }
        }
        cout << '
';
    }
    return 0;
}