#include <bits/stdc++.h>
using namespace std;
 
int main() {
	int t;
	cin>>t;
	while(t--){
	        int n;
	        cin>>n;
	        bool f =0;
	        vector<int>a(n);
	        for(int i =0;i<n;i++){
	                int x;
	                cin>>x;
	                
	                if(x == 67) 
	                f = true;
	                
	        }
	        cout<<(f ? "Yes":"No")<<endl;
	}
 
}