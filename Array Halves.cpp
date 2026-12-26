#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    long long ans = 0, big = 0;
    for (int i = 0; i < 2 * n; i++) {
        int x;
        cin >> x;
        if (x > n) {
            big++;
        } else {
            ans += big;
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
