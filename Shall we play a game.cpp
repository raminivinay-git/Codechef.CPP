#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    long long mod = 998244353;
    while (t--) {
        int n;
        cin >> n;
        long long ans = 1;
        if (n % 2 == 1) {
            for (int i = 0; i < n - 1; i++) {
                ans = (ans * 2) % mod;
            }
        } else {
            ans = 3;
            for (int i = 0; i < n - 2; i++) {
                ans = (ans * 2) % mod;
            }
        }
        cout << ans << "\n";
    }
    return 0;
}
