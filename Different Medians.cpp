#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    int l = 1, r = n;
    for (int i = 0; i < n; i++) {
        if (i % 2 == 0) {
            cout << r-- << (i + 1 == n ? "\n" : " ");
        } else {
            cout << l++ << (i + 1 == n ? "\n" : " ");
        }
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
