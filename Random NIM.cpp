#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    bool all_ones = true;
    for (int i = 0; i < n; i++) {
        int a;
        cin >> a;
        if (a > 1) {
            all_ones = false;
        }
    }

    if (all_ones) {
        cout << (n % 2) << "\n";
    } else {
        cout << 499122177 << "\n";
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
