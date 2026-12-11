#include <bits/stdc++.h>
using namespace std;
 
int main() {
	int t;
	cin>>t;
	while(t--){
	        int n;
	        cin>>n;
	        map<int,int>freq;
	        for(int i = 0 ; i<n ; i++){
	                for(int j = 0 ;j<n;j++){
	                        int x ;
	                        cin>>x;
	                        freq[x]++;
	                }
	        }
	        int maxq = 0 ;
	        for(auto &p : freq) maxq= max(maxq, p.second);
	        
	        if(maxq > n * (n-1)) cout <<"No
";
	        else cout<<"Yes
";
	}
	
	
return 0 ;
 
}