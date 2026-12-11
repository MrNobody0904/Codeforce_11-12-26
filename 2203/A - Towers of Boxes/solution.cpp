#include <bits/stdc++.h>
using namespace std;
 
int main() {
	int t;
	cin>>t;
	while(t--){
	        int n,m,d;
	        cin>>n>>m>>d;
	        int h = d/m+1;
	        int s = (n+h-1)/h;
	        cout<<s<<endl;
	}
return 0;
}