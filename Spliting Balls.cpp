#include <bits/stdc++.h>
using namespace std;

const int MAXA = 1000005;
const long long MOD = 1e9 + 7;

long long fact[MAXA];

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    fact[0] = 1;
    for (int i = 1; i < MAXA; i++) {
        fact[i] = (fact[i - 1] * i) % MOD;
    }

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        long long ans = 0;
        for (int i = 0; i < n; i++) {
            int a;
            cin >> a;
            ans = (ans + fact[a]) % MOD;
        }
        cout << ans << "\n";
    }

    return 0;
}
