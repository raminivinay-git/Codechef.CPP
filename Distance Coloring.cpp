#include <bits/stdc++.h>
using namespace std;

int main() {
    const long long MOD = 1000000007;
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        long long ans = 1;
        int limit = min(n, k);
        for (int i = 0; i < limit; i++) {
            ans = (ans * (k - i)) % MOD;
        }
        cout << ans << "\n";
    }
    return 0;
}
