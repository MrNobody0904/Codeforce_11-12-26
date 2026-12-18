#include<bits/stdc++.h>
using namespace std;
int main(){
   int t;
   cin>>t;
   while(t--){
      int n;
      string s;
 
      cin>>n>>s;
     bool c =false;
     int total = 0;
     for(int i =0;i<n;i++){
    if(s[i]=='.' && i+1<n && s[i+1]=='.'&& i+2<n && s[i+2]=='.'){
      c =true;
      break;
            
    }
    if(s[i]=='.')
    total++;
     }
     if(c)
     cout<<2<<endl;
     else
     cout<<total<<endl;
   }
}