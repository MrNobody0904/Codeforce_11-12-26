#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin>>n;
        char s[105];
        cin>>s;
        int cnt =0;
        for(int i=0;i+1<n;i++){
            if(s[i] != s[i+1])
            cnt++;
        }
        if(cnt <=1){
            cout<<(cnt == 0 ? 1:2 )<<endl;
        }else{
            cout<<1<<endl;
 
        }
    }
    return 0;
}