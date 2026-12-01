#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long l, r;
        cin >> l >> r;
        if (l % 2 == 0) {
            cout << l << " " << l + 1 << " " << l + 2 << " " << l + 3 << "\n";
        } else if (l + 4 <= r) {
            cout << l + 1 << " " << l + 2 << " " << l + 3 << " " << l + 4 << "\n";
        } else {
            cout << -1 << "\n";
        }
    }
    return 0;
}
