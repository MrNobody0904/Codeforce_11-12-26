#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t;
    while(t--){
        string s; cin>>s;
        int fours=0;
        const int INF=1e9;
        int dp0=0, dp1=INF; 
        for(char c:s){
            if(c=='4'){fours++;continue;}
            int o0=dp0,o1=dp1;
            if(c=='2'){
                dp0=o0;
                dp1=(o1==INF)?INF:o1+1;
            } else {
            
                dp0=o0+1; 
                dp1=min({o1+1, o1, o0});
            }
        }
        cout<<fours+min(dp0,dp1)<<"
";
    }
}