#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n, x;
        cin >> n >> x;
        long long min_cap = 1e18;
        for (int i = 0; i < n; i++) {
            long long a;
            cin >> a;
            if (a < min_cap) {
                min_cap = a;
            }
        }
        long long shop_limit = (x + min_cap - 1) / min_cap;
        cout << max(n, shop_limit) << "\n";
    }
    return 0;
}
