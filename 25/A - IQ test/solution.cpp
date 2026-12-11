#include <bits/stdc++.h>
using namespace std;
 
int main() {
	int n;
	cin>>n;
	vector<int>a(n);
	for(int i =0;i<n;i++){
	    cin>>a[i];
	}
	 int oddCount = 0, evenCount = 0;
    int oddIndex = -1, evenIndex = -1;
 
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            evenCount++;
            evenIndex = i + 1; 
        } else {
            oddCount++;
            oddIndex = i + 1;
        }
    }
 
    if (oddCount == 1) cout << oddIndex << "
";
    else cout << evenIndex << "
";
 
    return 0;
}