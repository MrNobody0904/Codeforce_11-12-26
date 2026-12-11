#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
int main() {
    
 
    int t;
    if (!(cin >> t)) return 0;
 
    while (t--) {
        int n;
        if (!(cin >> n)) break;
 
        vector<int> a(n);
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }
        int sixseven = 2147483647;
 
        for (int i = 0; i < n; ++i) {
            int target_pos = a[i];
            int left_count = 0;
            int right_count = 0;
 
            for (int j = 0; j < n; ++j) {
                
                if (a[j] < target_pos) {
                    left_count++;
                } else if (a[j] > target_pos) {
                    right_count++;
                }
            }
 
            int required_calls = (left_count > right_count) ? left_count : right_count;
 
            sixseven = (required_calls < sixseven) ? required_calls : sixseven;
        }
 
        cout << sixseven << "
";
    }
 
    return 0;
}