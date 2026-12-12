#include <bits/stdc++.h>
using namespace std;
 
int main() {
	  int t;
	  cin>>t;
	  while(t--){
	      int n;
	      string s;
	      cin>>n>>s;
	      int k =0;
	      while(k<n && s[k]==s[0])k++;
	      if(k == n)
	      cout<<n<<endl;
	      else
	      cout<<k<<endl;
	      
	  }
	  
 
}