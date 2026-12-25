#include <bits/stdc++.h>
using namespace std;

void solve() {
    int d;
    cin >> d;
    string s;
    cin >> s;

    int present = 0;
    for (char c : s) {
        if (c == 'P') present++;
    }

    int needed = (3 * d + 3) / 4;
    if (present >= needed) {
        cout << 0 << "\n";
        return;
    }

    int proxies = 0;
    for (int i = 2; i < d - 2; i++) {
        if (s[i] == 'A') {
            if ((s[i - 1] == 'P' || s[i - 2] == 'P') && (s[i + 1] == 'P' || s[i + 2] == 'P')) {
                proxies++;
            }
        }
    }

    if (present + proxies >= needed) {
        cout << needed - present << "\n";
    } else {
        cout << -1 << "\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
