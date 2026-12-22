#include <bits/stdc++.h>
using namespace std;
 
int main() {
    string months[12] = {
        "January", "February", "March", "April",
        "May", "June", "July", "August",
        "September", "October", "November", "December"
    };
 
    string s;
    int k;
    cin >> s >> k;
 
    for (int i = 0; i < 12; i++) {
        if (months[i] == s) {
            cout << months[(i + k) % 12];
            break;
        }
    }
 
    return 0;
}