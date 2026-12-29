#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    string s;
    cin >> n >> s;

    string perms[6] = {"RGB", "RBG", "GRB", "GBR", "BRG", "BGR"};
    int ans = n;

    for (const string& p : perms) {
        int diff = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] != p[i % 3]) {
                diff++;
            }
        }
        ans = min(ans, diff);
    }

    cout << ans << "\n";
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
