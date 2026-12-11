#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int g, c, l;
    cin >> g >> c >> l;
    vector<int> scores = {g, c, l};
    
    int mx = *max_element(scores.begin(), scores.end());
    int mn = *min_element(scores.begin(), scores.end());
    
    if (mx - mn >= 10) {
        cout << "check again
";
    } else {
        sort(scores.begin(), scores.end());
        cout << "final " << scores[1] << "
";
    }
    return 0;
}