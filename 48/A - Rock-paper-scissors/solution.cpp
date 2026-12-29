#include <iostream>
using namespace std;
 
int main() {
    string f, m, s;
    cin >> f >> m >> s;
 
    if (m == s && ((f == "rock" && m == "scissors") ||
                   (f == "scissors" && m == "paper") ||
                   (f == "paper" && m == "rock"))) {
        cout << "F";
    }
    else if (f == s && ((m == "rock" && f == "scissors") ||
                        (m == "scissors" && f == "paper") ||
                        (m == "paper" && f == "rock"))) {
        cout << "M";
    }
    else if (f == m && ((s == "rock" && f == "scissors") ||
                        (s == "scissors" && f == "paper") ||
                        (s == "paper" && f == "rock"))) {
        cout << "S";
    }
    else {
        cout << "?";
    }
 
    return 0;
}