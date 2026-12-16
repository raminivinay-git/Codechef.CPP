#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int freq[26] = {0};
        bool found = false;
        for (int i = 0; i < s.length(); i++) {
            freq[s[i] - 'a']++;
            if (freq[s[i] - 'a'] >= 2) {
                found = true;
                break;
            }
        }
        if (found) {
            cout << "yes\n";
        } else {
            cout << "no\n";
        }
    }
    return 0;
}
