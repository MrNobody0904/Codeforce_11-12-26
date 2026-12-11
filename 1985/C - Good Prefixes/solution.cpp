#include <bits/stdc++.h>
 
using namespace std;
 
int main() {
   int t;
   cin>>t;
   while(t--){
       int n;
       cin>>n;
       vector<long long>a(n);
       for(auto &x: a)cin>>x;
       long long s =0,m =0;
       int ans = 0;
       for(int i = 0;i<n;i++){
           s+=a[i];
           m = max(m,a[i]);
           if(s == 2*m )ans++;
       }
       cout<<ans<<endl;
       
   }
   return 0;
}