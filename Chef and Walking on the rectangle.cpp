#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, m, k;
    cin >> n >> m >> k;

    if (n + m <= 3) {
        cout << 0 << "\n";
    } else if (n == 1 || m == 1) {
        cout << k << "\n";
    } else {
        cout << (k + 1) / 2 << "\n";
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
