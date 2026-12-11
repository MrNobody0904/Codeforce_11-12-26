#include <iostream>
using namespace std;
 
int main() {
    int t;
    cin>>t;
       while(t--){
           int n;
           cin>>n;
           
           int r=n%3;
           if(r==0)
           cout<<0<<"
";
           else
        cout<<3-r<<"
";
       }
	
return 0;
}