#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int cnt[10] = {0};
        for (int i = 0; i < s.size(); i++) {
            cnt[s[i] - '0']++;
        }
        for (int code = 65; code <= 90; code++) {
            int d1 = code / 10;
            int d2 = code % 10;
            if (d1 == d2) {
                if (cnt[d1] >= 2) {
                    cout << (char)code;
                }
            } else {
                if (cnt[d1] >= 1 && cnt[d2] >= 1) {
                    cout << (char)code;
                }
            }
        }
        cout << "\n";
    }
    return 0;
}
