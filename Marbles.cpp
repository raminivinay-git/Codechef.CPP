#include <bits/stdc++.h>
using namespace std;

void solve() {
    int a, b;
    cin >> a >> b;
    int s = a + b;
    int ans = INT_MAX;
    for (int i = 1; i < s; i++) {
        if (s % i == 0) {
            ans = min(ans, abs(b - i));
        }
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
