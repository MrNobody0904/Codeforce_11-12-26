#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
 
 
void solve() {
    int n;
    if (!(cin >> n)) return;
    
    long long current_prefix_sum = 0;
    long long max_leveled_h = -1; 
    
    for (int i = 1; i <= n; ++i) {
        long long a_i;
        cin >> a_i;
        current_prefix_sum += a_i;
        
        
        long long current_prefix_avg = current_prefix_sum / i;
        
        if (i == 1) {
 
            max_leveled_h = current_prefix_avg;
        } else {
            
            if (current_prefix_avg < max_leveled_h) {
                max_leveled_h = current_prefix_avg;
            }
        }
        
        
        cout << max_leveled_h << (i == n ? "" : " ");
    }
    cout << "
";
}
 
int main() {
   
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}