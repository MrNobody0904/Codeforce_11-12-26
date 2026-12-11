#include <bits/stdc++.h>
using namespace std;
 
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n;
        scanf("%d",&n);
        vector<long long>a(n),b(n);
        for(auto &x:a) scanf("%lld",&x);
        for(auto &x:b) scanf("%lld",&x);
        
        long long greedy_sum = 0, best_min = 0;
        for(int i=0;i<n;i++){
            greedy_sum += max(a[i],b[i]);
            best_min = max(best_min, min(a[i],b[i]));
        }
        printf("%lld
", greedy_sum + best_min);
    }
}