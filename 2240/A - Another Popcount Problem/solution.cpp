#include <bits/stdc++.h>
using namespace std;
 
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n, k;
        cin>>n>>k;
        
        long long best = 0;
        long long S = n + k; 
        
        for(int q = 0; q <= 22; q++){
            long long pow2q = 1LL << q;
            
            long long rmax = S / pow2q - k;
            if(rmax < 0) break; 
            long long r = min(rmax, k - 1);
            long long B = k * (long long)q + r;
            if(B > best) best = B;
        }
        
        cout<<best<<endl;
    }
    return 0;
}