#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int m = 0;
        for (int i = 1; i <= n; i++) {
            int x;
            cin >> x;
            if (x != i) {
                m = max(m, x);
            }
        }
        if (m == 0) {
            cout << 0 << "\n";
        } else {
            cout << m + 1 << "\n";
        }
    }
    return 0;
}
