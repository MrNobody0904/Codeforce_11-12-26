#include <bits/stdc++.h>
using namespace std;
 
int main() {
	int t;
	cin>>t;
	while(t--){
	        int a,b,c;
	        cin>>a>>b>>c;
	        if(a == b || b == c || a == c){
	                cout<<"0"<<endl;
	                continue;
	                
	        }
	        vector<int> v ={a,b,c};
	        sort(v.begin(),v.end());
	       int r = min(v[1] - v[0], v[2] - v[1]);
	        cout<<r<<endl;
	}
 
}