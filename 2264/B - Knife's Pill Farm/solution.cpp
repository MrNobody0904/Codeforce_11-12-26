#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
 
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int n, m;
        cin >> n >> m;
        vector<long long> a(n);
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }
 
        if (m <= 1) {
            cout << (m == 1 ? *max_element(a.begin(), a.end()) : 0) << "
";
            continue;
        }
 
        priority_queue<long long> pq;
        long long prefix_sum = 0;
 
        for (int i = 0; i < m - 1; ++i) {
            pq.push(a[i]);
            prefix_sum += a[i];
        }
 
        long long max_score = -4000000000000000000LL;
 
        for (int j = m - 1; j < n; ++j) {
            long long current_score = 1LL * m * a[j] - prefix_sum;
            if (current_score > max_score) {
                max_score = current_score;
            }
 
            if (a[j] < pq.top()) {
                prefix_sum -= pq.top();
                pq.pop();
                pq.push(a[j]);
                prefix_sum += a[j];
            }
        }
 
        cout << max_score << "
";
    }
 
    return 0;
}