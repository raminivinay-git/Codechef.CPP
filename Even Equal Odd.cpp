#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int odd = 0, even = 0;
        int ops[200005];

        for (int i = 0; i < 2 * n; i++) {
            int x;
            cin >> x;
            if (x % 2 != 0) {
                odd++;
            } else {
                int c = 0;
                while (x % 2 == 0) {
                    x /= 2;
                    c++;
                }
                ops[even++] = c;
            }
        }

        if (odd >= n) {
            cout << odd - n << "\n";
        } else {
            sort(ops, ops + even);
            long long ans = 0;
            for (int i = 0; i < even - n; i++) {
                ans += ops[i];
            }
            cout << ans << "\n";
        }
    }
    return 0;
}
