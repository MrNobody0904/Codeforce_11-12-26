#include<bits/stdc++.h>
using namespace std;
int main(){
   int t;
   cin>>t;
   while(t--){
      int n;
      cin>>n;
      vector<long long>a(n);
      for(int i=0;i<n;i++){
         cin>>a[i];
      }
      int an= INT_MAX;
      for(int i=0;i<n-1;i++){
         int d =a[i+1]-a[i];
         if(d<0){
            an=0;
            break;
         }
         an=min(an,d/2+1);
      }
      cout<<an<<endl;
   }
}