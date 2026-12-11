#include <bits/stdc++.h>
using namespace std;
 
int main() {
	int t;
	cin>>t;
	while(t--){
	        int n;
	        cin>>n;
	        vector<int>a(n);
	        for(int i =0;i<n;i++){
	                cin>>a[i];
	        }
	        int cnt =0;
	        int cur = -1;
	        for(int x:a){
	                if(x>=cur){
	                        cur=x;
	                        cnt++;
	                }
	        }
	        cout<<cnt<<endl;
	        
	}
return 0;
 
}