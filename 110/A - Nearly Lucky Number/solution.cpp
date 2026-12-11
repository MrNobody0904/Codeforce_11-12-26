#include <iostream>
#include <string>
using namespace std;
 
int main() {
    string n;
    cin >> n;
 
    int cnt = 0;
 
   
    for (char c : n) {
        if (c == '4' || c == '7')
            cnt++;
    }
 
    if (cnt == 0) {
        cout << "NO";
        return 0;
    }
 
    bool lucky = true;
 
    while (cnt > 0) {
        int digit = cnt % 10;
        if (digit != 4 && digit != 7) {
            lucky = false;
            break;
        }
        cnt /= 10;
    }
 
    if (lucky)
        cout << "YES";
    else
        cout << "NO";
 
    return 0;
}