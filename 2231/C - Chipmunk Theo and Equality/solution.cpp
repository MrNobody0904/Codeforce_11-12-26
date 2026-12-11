#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
 
// Function to generate the deterministic path of an element until it cycles at 1 and 2
void get_path(int x, vector<int>& path) {
    path.clear();
    int curr = x;
    while (curr != 1) {
        path.push_back(curr);
        if (curr % 2 == 0) {
            curr /= 2;
        } else {
            curr += 1;
        }
    }
    path.push_back(1);
    // If the starting number is 1, it takes 1 operation to reach 2.
    if (x == 1) {
        path.push_back(2);
    }
}
 
void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
 
    vector<int> cands;
    get_path(a[0], cands);
    int k = cands.size();
    
    
    vector<pair<int, int>> sorted_cands(k);
    for (int j = 0; j < k; ++j) {
        sorted_cands[j] = {cands[j], j};
    }
    sort(sorted_cands.begin(), sorted_cands.end());
 
    vector<int> count(k, 0);
    vector<long long> dist(k, 0);
 
    vector<int> path;
    path.reserve(100);
 
    for (int i = 0; i < n; ++i) {
        get_path(a[i], path);
        for (int d = 0; d < path.size(); ++d) {
            int val = path[d];
           
            auto it = lower_bound(sorted_cands.begin(), sorted_cands.end(), make_pair(val, -1));
            if (it != sorted_cands.end() && it->first == val) {
                int idx = it->second;
                count[idx]++;
                dist[idx] += d;
            }
        }
    }
 
    long long min_dist = -1;
    
    for (int j = 0; j < k; ++j) {
        if (count[j] == n) {
            if (min_dist == -1 || dist[j] < min_dist) {
                min_dist = dist[j];
            }
        }
    }
 
    cout << min_dist << "
";
}
 
int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}