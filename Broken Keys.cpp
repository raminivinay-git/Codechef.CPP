#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;
        
        bool canBeBroken[26];
        for (int i = 0; i < 26; i++) {
            canBeBroken[i] = true;
        }
        
        int i = 0;
        while (i < n) {
            int j = i;
            while (j < n && s[j] == s[i]) {
                j++;
            }
            if ((j - i) % 2 != 0) {
                canBeBroken[s[i] - 'a'] = false;
            }
            i = j;
        }
        
        for (int c = 0; c < 26; c++) {
            if (canBeBroken[c]) {
                cout << (char)('a' + c);
            }
        }
        cout << "\n";
    }
    return 0;
}
