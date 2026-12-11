#include <bits/stdc++.h>
using namespace std;
 
long long arrayValue(const vector<int>& arr) {
    long long total = 0;
    int max_so_far = 0;
    for (int x : arr) {
        max_so_far = max(max_so_far, x);
        total += max_so_far;
    }
    return total;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> arr(n);
        for (int i = 0; i < n; i++) cin >> arr[i];
 
        long long original = arrayValue(arr);
        int max_elem = *max_element(arr.begin(), arr.end());
        int idx = find(arr.begin(), arr.end(), max_elem) - arr.begin();
 
        
        vector<int> arr1 = arr;
        swap(arr1[0], arr1[idx]);
        long long val1 = arrayValue(arr1);
 
        
        vector<int> arr2 = arr;
        swap(arr2[n-1], arr2[idx]);
        long long val2 = arrayValue(arr2);
 
        cout << max({original, val1, val2}) << "
";
    }
    return 0;
}