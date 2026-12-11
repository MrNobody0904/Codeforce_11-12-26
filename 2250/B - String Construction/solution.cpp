#include <bits/stdc++.h>
using namespace std;
 
int main(){
    int t;
   cin>>t;
   
    while (t--) {
        long long n, k;
       cin>>n>>k;
       
        long long m = n - k;
 
        if (m == 1) {
            cout<<"-1"<<endl;
            continue;
        }
 
        long long A = (m + 1) / 2; 
        long long B = m / 2;       
 
        long long target = n / 2;
        long long sumA = max(A, min(n - B, target));
        long long sumB = n - sumA;
 
        vector<long long> szA(A, 1), szB(B, 1);
        szA[0] += sumA - A;
        szB[0] += sumB - B;
 
        string res;
        res.reserve(n);
        long long maxLen = max(A, B);
        for (long long i = 0; i < maxLen; i++) {
            if (i < A) res.append(szA[i], '0');
            if (i < B) res.append(szB[i], '1');
        }
 
        printf("%s
", res.c_str());
    }
    return 0;
}