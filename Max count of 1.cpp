#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    int cur = 0, cnt = 0;
    for (int i = 0; i < n - 1; i++) {
        cur ^= (s[i] - '0');
        cnt += cur;
    }

    cout << max(cnt, n - cnt) << "\n";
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
