#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        bool valid = true;
        int i = 0;

        // check if the string starts with "m" or "M"
        if (s[i] != 'm' && s[i] != 'M') {
            valid = false;
        } else {
            i++;
        }

        // check if the next characters are "e" or "E"
        while (i < n && (s[i] == 'e' || s[i] == 'E')) {
            i++;
        }
        if (i == 1) { // if there were no "e" or "E" characters, the string is not valid
            valid = false;
        }

        // check if the next characters are "o" or "O"
        while (i < n && (s[i] == 'o' || s[i] == 'O')) {
            i++;
        }
        if (i == 2) { // if there were no "o" or "O" characters, the string is not valid
            valid = false;
        }

        // check if the next characters are "w" or "W"
        while (i < n && (s[i] == 'w' || s[i] == 'W')) {
            i++;
        }
        if (i != n) { // if there were any other characters after "w" or "W", the string is not valid
            valid = false;
        }

        // output the result
        if (valid) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
    return 0;
}
